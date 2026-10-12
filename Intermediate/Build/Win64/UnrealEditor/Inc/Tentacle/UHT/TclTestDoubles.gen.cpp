// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tests/TclTestDoubles.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTestDoubles() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Color();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Int();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Number();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Select();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Slider();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Text();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEvent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Follow_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Color();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Color_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Int();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Int_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Number();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Number_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Select();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Select_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Slider();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Slider_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Switch();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Switch_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Text();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Text_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector2();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector2_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector3();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector3_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector4();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestControl_Vector4_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestRecorder();
TENTACLE_API UClass* Z_Construct_UClass_UTclTestRecorder_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTestRecorder Function OnChannelFollowed_Kick *************************
struct Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics
{
	struct TclTestRecorder_eventOnChannelFollowed_Kick_Parms
	{
		const UTclStreamEvent_Kick_ChannelFollowed* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChannelFollowed_Kick_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChannelFollowed_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers) < 2048);
// ********** End Function OnChannelFollowed_Kick Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChannelFollowed_Kick", 	Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::TclTestRecorder_eventOnChannelFollowed_Kick_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::TclTestRecorder_eventOnChannelFollowed_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics
{
	struct TclTestRecorder_eventOnChatJoin_Anywhere_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers) < 2048);
// ********** End Function OnChatJoin_Anywhere Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Anywhere", 	Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::TclTestRecorder_eventOnChatJoin_Anywhere_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::TclTestRecorder_eventOnChatJoin_Anywhere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics
{
	struct TclTestRecorder_eventOnChatJoin_Kick_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers) < 2048);
// ********** End Function OnChatJoin_Kick Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Kick", 	Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::TclTestRecorder_eventOnChatJoin_Kick_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::TclTestRecorder_eventOnChatJoin_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics
{
	struct TclTestRecorder_eventOnChatJoin_Twitch_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers) < 2048);
// ********** End Function OnChatJoin_Twitch Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Twitch", 	Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::TclTestRecorder_eventOnChatJoin_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::TclTestRecorder_eventOnChatJoin_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnCommandsChanged constinit property declarations *********************
// ********** End Function OnCommandsChanged constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnCommandsChanged", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclTestRecorder::execOnCommandsChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnCommandsChanged();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnCommandsChanged ********************************

// ********** Begin Class UTclTestRecorder Function OnCustomEvent **********************************
struct Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics
{
	struct TclTestRecorder_eventOnCustomEvent_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnCustomEvent_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnCustomEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers) < 2048);
// ********** End Function OnCustomEvent Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnCustomEvent", 	Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::TclTestRecorder_eventOnCustomEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::TclTestRecorder_eventOnCustomEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnDefinitionsChanged constinit property declarations ******************
// ********** End Function OnDefinitionsChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnDefinitionsChanged", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclTestRecorder::execOnDefinitionsChanged)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnDefinitionsChanged();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnDefinitionsChanged *****************************

// ********** Begin Class UTclTestRecorder Function OnEvent_Anywhere *******************************
struct Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics
{
	struct TclTestRecorder_eventOnEvent_Anywhere_Parms
	{
		const UTclStreamEventBase* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Anywhere_Parms, Event), Z_Construct_UClass_UTclStreamEventBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers) < 2048);
// ********** End Function OnEvent_Anywhere Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Anywhere", 	Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::TclTestRecorder_eventOnEvent_Anywhere_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::TclTestRecorder_eventOnEvent_Anywhere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics
{
	struct TclTestRecorder_eventOnEvent_Kick_Parms
	{
		const UTclStreamEvent_Kick_Base* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Kick_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_Base_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers) < 2048);
// ********** End Function OnEvent_Kick Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Kick", 	Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::TclTestRecorder_eventOnEvent_Kick_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::TclTestRecorder_eventOnEvent_Kick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics
{
	struct TclTestRecorder_eventOnEvent_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_Base* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Twitch_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Base_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers) < 2048);
// ********** End Function OnEvent_Twitch Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Twitch", 	Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::TclTestRecorder_eventOnEvent_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::TclTestRecorder_eventOnEvent_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics
{
	struct TclTestRecorder_eventOnFollow_Anywhere_Parms
	{
		const UTclStreamEvent_Anywhere_Follow* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Anywhere_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers) < 2048);
// ********** End Function OnFollow_Anywhere Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnFollow_Anywhere", 	Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::TclTestRecorder_eventOnFollow_Anywhere_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::TclTestRecorder_eventOnFollow_Anywhere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics
{
	struct TclTestRecorder_eventOnFollow_Twitch_Parms
	{
		const UTclStreamEvent_Twitch_Follow* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Twitch_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Follow_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers) < 2048);
// ********** End Function OnFollow_Twitch Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnFollow_Twitch", 	Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::TclTestRecorder_eventOnFollow_Twitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::TclTestRecorder_eventOnFollow_Twitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnInitialize constinit property declarations **************************
// ********** End Function OnInitialize constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnInitialize", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnInitialize()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclTestRecorder::execOnInitialize)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnInitialize();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnInitialize *************************************

// ********** Begin Class UTclTestRecorder Function OnIntValueChangedFromApp ***********************
struct Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics
{
	struct TclTestRecorder_eventOnIntValueChangedFromApp_Parms
	{
		int32 NewValue;
		int32 OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers) < 2048);
// ********** End Function OnIntValueChangedFromApp Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnIntValueChangedFromApp", 	Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::TclTestRecorder_eventOnIntValueChangedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::TclTestRecorder_eventOnIntValueChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics
{
	struct TclTestRecorder_eventOnIntValueCommittedFromApp_Parms
	{
		int32 NewValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::NewProp_NewValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers) < 2048);
// ********** End Function OnIntValueCommittedFromApp Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnIntValueCommittedFromApp", 	Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::TclTestRecorder_eventOnIntValueCommittedFromApp_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::TclTestRecorder_eventOnIntValueCommittedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics
{
	struct TclTestRecorder_eventOnSubscribed_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribed_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribed_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers) < 2048);
// ********** End Function OnSubscribed Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSubscribed", 	Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::TclTestRecorder_eventOnSubscribed_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::TclTestRecorder_eventOnSubscribed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnSubscribed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics
{
	struct TclTestRecorder_eventOnSubscribedOther_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribedOther_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribedOther_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers) < 2048);
// ********** End Function OnSubscribedOther Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSubscribedOther", 	Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::TclTestRecorder_eventOnSubscribedOther_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::TclTestRecorder_eventOnSubscribedOther_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics
{
	struct TclTestRecorder_eventOnTriggered_Parms
	{
		const UTclCustomEvent* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTriggered_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTriggered_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers) < 2048);
// ********** End Function OnTriggered Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTriggered", 	Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::TclTestRecorder_eventOnTriggered_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::TclTestRecorder_eventOnTriggered_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnTriggered()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics
{
	struct TclTestRecorder_eventOnViewerAdded_Actor_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnViewerAdded_Actor_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers) < 2048);
// ********** End Function OnViewerAdded_Actor Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnViewerAdded_Actor", 	Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::TclTestRecorder_eventOnViewerAdded_Actor_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::TclTestRecorder_eventOnViewerAdded_Actor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics
{
	struct TclTestRecorder_eventOnViewerAdded_Viewers_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnViewerAdded_Viewers_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers) < 2048);
// ********** End Function OnViewerAdded_Viewers Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnViewerAdded_Viewers", 	Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::TclTestRecorder_eventOnViewerAdded_Viewers_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::TclTestRecorder_eventOnViewerAdded_Viewers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestRecorder;
UClass* UTclTestRecorder::GetPrivateStaticClass()
{
	using TClass = UTclTestRecorder;
	if (!Z_Registration_Info_UClass_UTclTestRecorder.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestRecorder"),
			Z_Registration_Info_UClass_UTclTestRecorder.InnerSingleton,
			StaticRegisterNativesUTclTestRecorder,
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
	return Z_Registration_Info_UClass_UTclTestRecorder.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestRecorder_NoRegister()
{
	return UTclTestRecorder::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestRecorder_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick, "OnChannelFollowed_Kick" }, // 3077225469
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere, "OnChatJoin_Anywhere" }, // 804717981
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick, "OnChatJoin_Kick" }, // 117126539
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch, "OnChatJoin_Twitch" }, // 702238500
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged, "OnCommandsChanged" }, // 3120765363
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent, "OnCustomEvent" }, // 112917473
		{ &Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged, "OnDefinitionsChanged" }, // 2525969180
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere, "OnEvent_Anywhere" }, // 255908351
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick, "OnEvent_Kick" }, // 87809436
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch, "OnEvent_Twitch" }, // 3613495515
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere, "OnFollow_Anywhere" }, // 3140409008
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch, "OnFollow_Twitch" }, // 2942826262
		{ &Z_Construct_UFunction_UTclTestRecorder_OnInitialize, "OnInitialize" }, // 3206930652
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp, "OnIntValueChangedFromApp" }, // 522356660
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp, "OnIntValueCommittedFromApp" }, // 881453102
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribed, "OnSubscribed" }, // 331950799
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther, "OnSubscribedOther" }, // 1376145581
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTriggered, "OnTriggered" }, // 1042030362
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor, "OnViewerAdded_Actor" }, // 3765375741
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers, "OnViewerAdded_Viewers" }, // 2775653054
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestRecorder>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestRecorder_Statics
UObject* (*const Z_Construct_UClass_UTclTestRecorder_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestRecorder_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestRecorder_Statics::ClassParams = {
	&UTclTestRecorder::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestRecorder_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestRecorder_Statics::Class_MetaDataParams)
};
void UTclTestRecorder::StaticRegisterNativesUTclTestRecorder()
{
	UClass* Class = UTclTestRecorder::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclTestRecorder_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclTestRecorder()
{
	if (!Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton, Z_Construct_UClass_UTclTestRecorder_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton;
}
UTclTestRecorder::UTclTestRecorder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestRecorder);
UTclTestRecorder::~UTclTestRecorder() {}
// ********** End Class UTclTestRecorder ***********************************************************

// ********** Begin Class UTclTestControl_Color ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Color;
UClass* UTclTestControl_Color::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Color;
	if (!Z_Registration_Info_UClass_UTclTestControl_Color.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Color"),
			Z_Registration_Info_UClass_UTclTestControl_Color.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Color,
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
	return Z_Registration_Info_UClass_UTclTestControl_Color.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Color_NoRegister()
{
	return UTclTestControl_Color::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Color_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Color>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Color_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Color_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Color,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Color_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Color_Statics::ClassParams = {
	&UTclTestControl_Color::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Color_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Color_Statics::Class_MetaDataParams)
};
void UTclTestControl_Color::StaticRegisterNativesUTclTestControl_Color()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Color()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton, Z_Construct_UClass_UTclTestControl_Color_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton;
}
UTclTestControl_Color::UTclTestControl_Color() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Color);
UTclTestControl_Color::~UTclTestControl_Color() {}
// ********** End Class UTclTestControl_Color ******************************************************

// ********** Begin Class UTclTestControl_Int ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Int;
UClass* UTclTestControl_Int::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Int;
	if (!Z_Registration_Info_UClass_UTclTestControl_Int.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Int"),
			Z_Registration_Info_UClass_UTclTestControl_Int.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Int,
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
	return Z_Registration_Info_UClass_UTclTestControl_Int.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Int_NoRegister()
{
	return UTclTestControl_Int::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Int_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Int>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Int_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Int_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Int,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Int_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Int_Statics::ClassParams = {
	&UTclTestControl_Int::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Int_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Int_Statics::Class_MetaDataParams)
};
void UTclTestControl_Int::StaticRegisterNativesUTclTestControl_Int()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Int()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton, Z_Construct_UClass_UTclTestControl_Int_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton;
}
UTclTestControl_Int::UTclTestControl_Int() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Int);
UTclTestControl_Int::~UTclTestControl_Int() {}
// ********** End Class UTclTestControl_Int ********************************************************

// ********** Begin Class UTclTestControl_Number ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Number;
UClass* UTclTestControl_Number::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Number;
	if (!Z_Registration_Info_UClass_UTclTestControl_Number.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Number"),
			Z_Registration_Info_UClass_UTclTestControl_Number.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Number,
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
	return Z_Registration_Info_UClass_UTclTestControl_Number.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Number_NoRegister()
{
	return UTclTestControl_Number::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Number_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Number>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Number_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Number_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Number,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Number_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Number_Statics::ClassParams = {
	&UTclTestControl_Number::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Number_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Number_Statics::Class_MetaDataParams)
};
void UTclTestControl_Number::StaticRegisterNativesUTclTestControl_Number()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Number()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton, Z_Construct_UClass_UTclTestControl_Number_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton;
}
UTclTestControl_Number::UTclTestControl_Number() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Number);
UTclTestControl_Number::~UTclTestControl_Number() {}
// ********** End Class UTclTestControl_Number *****************************************************

// ********** Begin Class UTclTestControl_Select ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Select;
UClass* UTclTestControl_Select::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Select;
	if (!Z_Registration_Info_UClass_UTclTestControl_Select.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Select"),
			Z_Registration_Info_UClass_UTclTestControl_Select.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Select,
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
	return Z_Registration_Info_UClass_UTclTestControl_Select.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Select_NoRegister()
{
	return UTclTestControl_Select::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Select_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Select>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Select_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Select_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Select,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Select_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Select_Statics::ClassParams = {
	&UTclTestControl_Select::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Select_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Select_Statics::Class_MetaDataParams)
};
void UTclTestControl_Select::StaticRegisterNativesUTclTestControl_Select()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Select()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton, Z_Construct_UClass_UTclTestControl_Select_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton;
}
UTclTestControl_Select::UTclTestControl_Select() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Select);
UTclTestControl_Select::~UTclTestControl_Select() {}
// ********** End Class UTclTestControl_Select *****************************************************

// ********** Begin Class UTclTestControl_Slider ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Slider;
UClass* UTclTestControl_Slider::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Slider;
	if (!Z_Registration_Info_UClass_UTclTestControl_Slider.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Slider"),
			Z_Registration_Info_UClass_UTclTestControl_Slider.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Slider,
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
	return Z_Registration_Info_UClass_UTclTestControl_Slider.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Slider_NoRegister()
{
	return UTclTestControl_Slider::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Slider_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Slider>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Slider_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Slider_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Slider,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Slider_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Slider_Statics::ClassParams = {
	&UTclTestControl_Slider::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Slider_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Slider_Statics::Class_MetaDataParams)
};
void UTclTestControl_Slider::StaticRegisterNativesUTclTestControl_Slider()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Slider()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton, Z_Construct_UClass_UTclTestControl_Slider_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton;
}
UTclTestControl_Slider::UTclTestControl_Slider() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Slider);
UTclTestControl_Slider::~UTclTestControl_Slider() {}
// ********** End Class UTclTestControl_Slider *****************************************************

// ********** Begin Class UTclTestControl_Switch ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Switch;
UClass* UTclTestControl_Switch::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Switch;
	if (!Z_Registration_Info_UClass_UTclTestControl_Switch.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Switch"),
			Z_Registration_Info_UClass_UTclTestControl_Switch.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Switch,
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
	return Z_Registration_Info_UClass_UTclTestControl_Switch.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Switch_NoRegister()
{
	return UTclTestControl_Switch::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Switch_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Switch>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Switch_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Switch_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Switch,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Switch_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Switch_Statics::ClassParams = {
	&UTclTestControl_Switch::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Switch_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Switch_Statics::Class_MetaDataParams)
};
void UTclTestControl_Switch::StaticRegisterNativesUTclTestControl_Switch()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Switch()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton, Z_Construct_UClass_UTclTestControl_Switch_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton;
}
UTclTestControl_Switch::UTclTestControl_Switch() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Switch);
UTclTestControl_Switch::~UTclTestControl_Switch() {}
// ********** End Class UTclTestControl_Switch *****************************************************

// ********** Begin Class UTclTestControl_Text *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Text;
UClass* UTclTestControl_Text::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Text;
	if (!Z_Registration_Info_UClass_UTclTestControl_Text.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Text"),
			Z_Registration_Info_UClass_UTclTestControl_Text.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Text,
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
	return Z_Registration_Info_UClass_UTclTestControl_Text.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Text_NoRegister()
{
	return UTclTestControl_Text::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Text_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Text>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Text_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Text_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Text,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Text_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Text_Statics::ClassParams = {
	&UTclTestControl_Text::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Text_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Text_Statics::Class_MetaDataParams)
};
void UTclTestControl_Text::StaticRegisterNativesUTclTestControl_Text()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Text()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton, Z_Construct_UClass_UTclTestControl_Text_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton;
}
UTclTestControl_Text::UTclTestControl_Text() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Text);
UTclTestControl_Text::~UTclTestControl_Text() {}
// ********** End Class UTclTestControl_Text *******************************************************

// ********** Begin Class UTclTestControl_Vector2 **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Vector2;
UClass* UTclTestControl_Vector2::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Vector2;
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector2.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Vector2"),
			Z_Registration_Info_UClass_UTclTestControl_Vector2.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Vector2,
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
	return Z_Registration_Info_UClass_UTclTestControl_Vector2.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Vector2_NoRegister()
{
	return UTclTestControl_Vector2::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Vector2_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector2>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Vector2_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Vector2_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Vector2,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector2_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Vector2_Statics::ClassParams = {
	&UTclTestControl_Vector2::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector2_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Vector2_Statics::Class_MetaDataParams)
};
void UTclTestControl_Vector2::StaticRegisterNativesUTclTestControl_Vector2()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Vector2()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton, Z_Construct_UClass_UTclTestControl_Vector2_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton;
}
UTclTestControl_Vector2::UTclTestControl_Vector2() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Vector2);
UTclTestControl_Vector2::~UTclTestControl_Vector2() {}
// ********** End Class UTclTestControl_Vector2 ****************************************************

// ********** Begin Class UTclTestControl_Vector3 **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Vector3;
UClass* UTclTestControl_Vector3::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Vector3;
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector3.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Vector3"),
			Z_Registration_Info_UClass_UTclTestControl_Vector3.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Vector3,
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
	return Z_Registration_Info_UClass_UTclTestControl_Vector3.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Vector3_NoRegister()
{
	return UTclTestControl_Vector3::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Vector3_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector3>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Vector3_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Vector3_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Vector3,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector3_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Vector3_Statics::ClassParams = {
	&UTclTestControl_Vector3::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector3_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Vector3_Statics::Class_MetaDataParams)
};
void UTclTestControl_Vector3::StaticRegisterNativesUTclTestControl_Vector3()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Vector3()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton, Z_Construct_UClass_UTclTestControl_Vector3_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton;
}
UTclTestControl_Vector3::UTclTestControl_Vector3() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Vector3);
UTclTestControl_Vector3::~UTclTestControl_Vector3() {}
// ********** End Class UTclTestControl_Vector3 ****************************************************

// ********** Begin Class UTclTestControl_Vector4 **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTestControl_Vector4;
UClass* UTclTestControl_Vector4::GetPrivateStaticClass()
{
	using TClass = UTclTestControl_Vector4;
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector4.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTestControl_Vector4"),
			Z_Registration_Info_UClass_UTclTestControl_Vector4.InnerSingleton,
			StaticRegisterNativesUTclTestControl_Vector4,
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
	return Z_Registration_Info_UClass_UTclTestControl_Vector4.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTestControl_Vector4_NoRegister()
{
	return UTclTestControl_Vector4::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTestControl_Vector4_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector4>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTestControl_Vector4_Statics
UObject* (*const Z_Construct_UClass_UTclTestControl_Vector4_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Vector4,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector4_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTestControl_Vector4_Statics::ClassParams = {
	&UTclTestControl_Vector4::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector4_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTestControl_Vector4_Statics::Class_MetaDataParams)
};
void UTclTestControl_Vector4::StaticRegisterNativesUTclTestControl_Vector4()
{
}
UClass* Z_Construct_UClass_UTclTestControl_Vector4()
{
	if (!Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton, Z_Construct_UClass_UTclTestControl_Vector4_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton;
}
UTclTestControl_Vector4::UTclTestControl_Vector4() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTestControl_Vector4);
UTclTestControl_Vector4::~UTclTestControl_Vector4() {}
// ********** End Class UTclTestControl_Vector4 ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTestRecorder, UTclTestRecorder::StaticClass, TEXT("UTclTestRecorder"), &Z_Registration_Info_UClass_UTclTestRecorder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestRecorder), 206476784U) },
		{ Z_Construct_UClass_UTclTestControl_Color, UTclTestControl_Color::StaticClass, TEXT("UTclTestControl_Color"), &Z_Registration_Info_UClass_UTclTestControl_Color, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Color), 1840383574U) },
		{ Z_Construct_UClass_UTclTestControl_Int, UTclTestControl_Int::StaticClass, TEXT("UTclTestControl_Int"), &Z_Registration_Info_UClass_UTclTestControl_Int, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Int), 1400416162U) },
		{ Z_Construct_UClass_UTclTestControl_Number, UTclTestControl_Number::StaticClass, TEXT("UTclTestControl_Number"), &Z_Registration_Info_UClass_UTclTestControl_Number, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Number), 965125262U) },
		{ Z_Construct_UClass_UTclTestControl_Select, UTclTestControl_Select::StaticClass, TEXT("UTclTestControl_Select"), &Z_Registration_Info_UClass_UTclTestControl_Select, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Select), 3249632943U) },
		{ Z_Construct_UClass_UTclTestControl_Slider, UTclTestControl_Slider::StaticClass, TEXT("UTclTestControl_Slider"), &Z_Registration_Info_UClass_UTclTestControl_Slider, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Slider), 1572804001U) },
		{ Z_Construct_UClass_UTclTestControl_Switch, UTclTestControl_Switch::StaticClass, TEXT("UTclTestControl_Switch"), &Z_Registration_Info_UClass_UTclTestControl_Switch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Switch), 4103758282U) },
		{ Z_Construct_UClass_UTclTestControl_Text, UTclTestControl_Text::StaticClass, TEXT("UTclTestControl_Text"), &Z_Registration_Info_UClass_UTclTestControl_Text, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Text), 3265077990U) },
		{ Z_Construct_UClass_UTclTestControl_Vector2, UTclTestControl_Vector2::StaticClass, TEXT("UTclTestControl_Vector2"), &Z_Registration_Info_UClass_UTclTestControl_Vector2, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector2), 1350000560U) },
		{ Z_Construct_UClass_UTclTestControl_Vector3, UTclTestControl_Vector3::StaticClass, TEXT("UTclTestControl_Vector3"), &Z_Registration_Info_UClass_UTclTestControl_Vector3, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector3), 2450805071U) },
		{ Z_Construct_UClass_UTclTestControl_Vector4, UTclTestControl_Vector4::StaticClass, TEXT("UTclTestControl_Vector4"), &Z_Registration_Info_UClass_UTclTestControl_Vector4, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector4), 2919117096U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_1837466212{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
