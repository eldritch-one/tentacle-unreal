// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../../Private/Tests/TclTestDoubles.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTestDoubles() {}
// Cross Module References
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
// End Cross Module References
	DEFINE_FUNCTION(UTclTestRecorder::execOnIntValueCommittedFromApp)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_NewValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnIntValueCommittedFromApp(Z_Param_NewValue);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTclTestRecorder::execOnDefinitionsChanged)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnDefinitionsChanged();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnCommandsChanged)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnCommandsChanged();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnInitialize)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnInitialize();
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTclTestRecorder::execOnSubscribedOther)
	{
		P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnSubscribedOther(Z_Param_Event,Z_Param_Viewer);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTclTestRecorder::execOnCustomEvent)
	{
		P_GET_OBJECT(UTclCustomEvent,Z_Param_Event);
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnCustomEvent(Z_Param_Event,Z_Param_Viewer);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnViewerAdded_Viewers)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnViewerAdded_Viewers(Z_Param_Viewer);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnViewerAdded_Actor)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnViewerAdded_Actor(Z_Param_Viewer);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnChatJoin_Anywhere)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnChatJoin_Anywhere(Z_Param_Viewer);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnChatJoin_Kick)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnChatJoin_Kick(Z_Param_Viewer);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclTestRecorder::execOnChatJoin_Twitch)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnChatJoin_Twitch(Z_Param_Viewer);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTclTestRecorder::execOnChannelFollowed_Kick)
	{
		P_GET_OBJECT(UTclStreamEvent_Kick_ChannelFollowed,Z_Param_Event);
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnChannelFollowed_Kick(Z_Param_Event,Z_Param_Viewer);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTclTestRecorder::execOnEvent_Kick)
	{
		P_GET_OBJECT(UTclStreamEvent_Kick_Base,Z_Param_Event);
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnEvent_Kick(Z_Param_Event,Z_Param_Viewer);
		P_NATIVE_END;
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
	DEFINE_FUNCTION(UTclTestRecorder::execOnEvent_Anywhere)
	{
		P_GET_OBJECT(UTclStreamEventBase,Z_Param_Event);
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnEvent_Anywhere(Z_Param_Event,Z_Param_Viewer);
		P_NATIVE_END;
	}
	void UTclTestRecorder::StaticRegisterNativesUTclTestRecorder()
	{
		UClass* Class = UTclTestRecorder::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnChannelFollowed_Kick", &UTclTestRecorder::execOnChannelFollowed_Kick },
			{ "OnChatJoin_Anywhere", &UTclTestRecorder::execOnChatJoin_Anywhere },
			{ "OnChatJoin_Kick", &UTclTestRecorder::execOnChatJoin_Kick },
			{ "OnChatJoin_Twitch", &UTclTestRecorder::execOnChatJoin_Twitch },
			{ "OnCommandsChanged", &UTclTestRecorder::execOnCommandsChanged },
			{ "OnCustomEvent", &UTclTestRecorder::execOnCustomEvent },
			{ "OnDefinitionsChanged", &UTclTestRecorder::execOnDefinitionsChanged },
			{ "OnEvent_Anywhere", &UTclTestRecorder::execOnEvent_Anywhere },
			{ "OnEvent_Kick", &UTclTestRecorder::execOnEvent_Kick },
			{ "OnEvent_Twitch", &UTclTestRecorder::execOnEvent_Twitch },
			{ "OnFollow_Anywhere", &UTclTestRecorder::execOnFollow_Anywhere },
			{ "OnFollow_Twitch", &UTclTestRecorder::execOnFollow_Twitch },
			{ "OnInitialize", &UTclTestRecorder::execOnInitialize },
			{ "OnIntValueChangedFromApp", &UTclTestRecorder::execOnIntValueChangedFromApp },
			{ "OnIntValueCommittedFromApp", &UTclTestRecorder::execOnIntValueCommittedFromApp },
			{ "OnSubscribed", &UTclTestRecorder::execOnSubscribed },
			{ "OnSubscribedOther", &UTclTestRecorder::execOnSubscribedOther },
			{ "OnTriggered", &UTclTestRecorder::execOnTriggered },
			{ "OnViewerAdded_Actor", &UTclTestRecorder::execOnViewerAdded_Actor },
			{ "OnViewerAdded_Viewers", &UTclTestRecorder::execOnViewerAdded_Viewers },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics
	{
		struct TclTestRecorder_eventOnChannelFollowed_Kick_Parms
		{
			const UTclStreamEvent_Kick_ChannelFollowed* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChannelFollowed_Kick_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChannelFollowed_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChannelFollowed_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::TclTestRecorder_eventOnChannelFollowed_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics
	{
		struct TclTestRecorder_eventOnChatJoin_Anywhere_Parms
		{
			UTclViewer* Viewer;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Anywhere", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::TclTestRecorder_eventOnChatJoin_Anywhere_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics
	{
		struct TclTestRecorder_eventOnChatJoin_Kick_Parms
		{
			UTclViewer* Viewer;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::TclTestRecorder_eventOnChatJoin_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics
	{
		struct TclTestRecorder_eventOnChatJoin_Twitch_Parms
		{
			UTclViewer* Viewer;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnChatJoin_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnChatJoin_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::TclTestRecorder_eventOnChatJoin_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnCommandsChanged", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics
	{
		struct TclTestRecorder_eventOnCustomEvent_Parms
		{
			const UTclCustomEvent* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnCustomEvent_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnCustomEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnCustomEvent", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::TclTestRecorder_eventOnCustomEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnDefinitionsChanged", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics
	{
		struct TclTestRecorder_eventOnEvent_Anywhere_Parms
		{
			const UTclStreamEventBase* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Anywhere_Parms, Event), Z_Construct_UClass_UTclStreamEventBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Anywhere", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::TclTestRecorder_eventOnEvent_Anywhere_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics
	{
		struct TclTestRecorder_eventOnEvent_Kick_Parms
		{
			const UTclStreamEvent_Kick_Base* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Kick_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_Base_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Kick_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Kick", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::TclTestRecorder_eventOnEvent_Kick_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics
	{
		struct TclTestRecorder_eventOnEvent_Twitch_Parms
		{
			const UTclStreamEvent_Twitch_Base* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Twitch_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Base_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnEvent_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnEvent_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::TclTestRecorder_eventOnEvent_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics
	{
		struct TclTestRecorder_eventOnFollow_Anywhere_Parms
		{
			const UTclStreamEvent_Anywhere_Follow* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Anywhere_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Anywhere_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnFollow_Anywhere", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::TclTestRecorder_eventOnFollow_Anywhere_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics
	{
		struct TclTestRecorder_eventOnFollow_Twitch_Parms
		{
			const UTclStreamEvent_Twitch_Follow* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Twitch_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Follow_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnFollow_Twitch_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnFollow_Twitch", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::TclTestRecorder_eventOnFollow_Twitch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnInitialize", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclTestRecorder_OnInitialize()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTestRecorder_OnInitialize_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics
	{
		struct TclTestRecorder_eventOnIntValueChangedFromApp_Parms
		{
			int32 NewValue;
			int32 OldValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
		static const UECodeGen_Private::FIntPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnIntValueChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::TclTestRecorder_eventOnIntValueChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics
	{
		struct TclTestRecorder_eventOnIntValueCommittedFromApp_Parms
		{
			int32 NewValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_NewValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnIntValueCommittedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::NewProp_NewValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnIntValueCommittedFromApp", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::TclTestRecorder_eventOnIntValueCommittedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics
	{
		struct TclTestRecorder_eventOnSubscribed_Parms
		{
			const UTclCustomEvent* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribed_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribed_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSubscribed", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::TclTestRecorder_eventOnSubscribed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribed_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics
	{
		struct TclTestRecorder_eventOnSubscribedOther_Parms
		{
			const UTclCustomEvent* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribedOther_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSubscribedOther_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSubscribedOther", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::TclTestRecorder_eventOnSubscribedOther_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics
	{
		struct TclTestRecorder_eventOnTriggered_Parms
		{
			const UTclCustomEvent* Event;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTriggered_Parms, Event), Z_Construct_UClass_UTclCustomEvent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTriggered_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTriggered", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::TclTestRecorder_eventOnTriggered_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnTriggered_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics
	{
		struct TclTestRecorder_eventOnViewerAdded_Actor_Parms
		{
			const UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnViewerAdded_Actor_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnViewerAdded_Actor", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::TclTestRecorder_eventOnViewerAdded_Actor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics
	{
		struct TclTestRecorder_eventOnViewerAdded_Viewers_Parms
		{
			const UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnViewerAdded_Viewers_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer_MetaData), Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTestRecorder, nullptr, "OnViewerAdded_Viewers", nullptr, nullptr, Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::TclTestRecorder_eventOnViewerAdded_Viewers_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers_Statics::PropPointers) < 2048);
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
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestRecorder);
	UClass* Z_Construct_UClass_UTclTestRecorder_NoRegister()
	{
		return UTclTestRecorder::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestRecorder_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestRecorder_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestRecorder_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclTestRecorder_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick, "OnChannelFollowed_Kick" }, // 592278716
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere, "OnChatJoin_Anywhere" }, // 1040140408
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick, "OnChatJoin_Kick" }, // 917504669
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch, "OnChatJoin_Twitch" }, // 140028660
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged, "OnCommandsChanged" }, // 2813542180
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent, "OnCustomEvent" }, // 1723090807
		{ &Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged, "OnDefinitionsChanged" }, // 973380694
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere, "OnEvent_Anywhere" }, // 482519273
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick, "OnEvent_Kick" }, // 1471337309
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch, "OnEvent_Twitch" }, // 2637285974
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere, "OnFollow_Anywhere" }, // 1816364171
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch, "OnFollow_Twitch" }, // 138757869
		{ &Z_Construct_UFunction_UTclTestRecorder_OnInitialize, "OnInitialize" }, // 2092982105
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp, "OnIntValueChangedFromApp" }, // 78183224
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp, "OnIntValueCommittedFromApp" }, // 1408686585
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribed, "OnSubscribed" }, // 4128838909
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther, "OnSubscribedOther" }, // 2733325386
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTriggered, "OnTriggered" }, // 2018677921
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor, "OnViewerAdded_Actor" }, // 3453549228
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers, "OnViewerAdded_Viewers" }, // 1874603770
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestRecorder_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestRecorder_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Records every delegate it is bound to, in the order they fire.\n */" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "NotBlueprintType", "true" },
		{ "ToolTip", "Records every delegate it is bound to, in the order they fire." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestRecorder_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestRecorder>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestRecorder()
	{
		if (!Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton, Z_Construct_UClass_UTclTestRecorder_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestRecorder.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestRecorder>()
	{
		return UTclTestRecorder::StaticClass();
	}
	UTclTestRecorder::UTclTestRecorder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestRecorder);
	UTclTestRecorder::~UTclTestRecorder() {}
	void UTclTestControl_Color::StaticRegisterNativesUTclTestControl_Color()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Color);
	UClass* Z_Construct_UClass_UTclTestControl_Color_NoRegister()
	{
		return UTclTestControl_Color::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Color_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Color_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Color,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Color_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Color_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Color control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Color control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Color_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Color>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Color()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton, Z_Construct_UClass_UTclTestControl_Color_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Color.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Color>()
	{
		return UTclTestControl_Color::StaticClass();
	}
	UTclTestControl_Color::UTclTestControl_Color() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Color);
	UTclTestControl_Color::~UTclTestControl_Color() {}
	void UTclTestControl_Int::StaticRegisterNativesUTclTestControl_Int()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Int);
	UClass* Z_Construct_UClass_UTclTestControl_Int_NoRegister()
	{
		return UTclTestControl_Int::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Int_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Int_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Int,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Int_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Int_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** An Int control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "An Int control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Int_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Int>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Int()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton, Z_Construct_UClass_UTclTestControl_Int_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Int.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Int>()
	{
		return UTclTestControl_Int::StaticClass();
	}
	UTclTestControl_Int::UTclTestControl_Int() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Int);
	UTclTestControl_Int::~UTclTestControl_Int() {}
	void UTclTestControl_Number::StaticRegisterNativesUTclTestControl_Number()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Number);
	UClass* Z_Construct_UClass_UTclTestControl_Number_NoRegister()
	{
		return UTclTestControl_Number::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Number_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Number_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Number,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Number_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Number_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Number control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Number control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Number_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Number>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Number()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton, Z_Construct_UClass_UTclTestControl_Number_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Number.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Number>()
	{
		return UTclTestControl_Number::StaticClass();
	}
	UTclTestControl_Number::UTclTestControl_Number() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Number);
	UTclTestControl_Number::~UTclTestControl_Number() {}
	void UTclTestControl_Select::StaticRegisterNativesUTclTestControl_Select()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Select);
	UClass* Z_Construct_UClass_UTclTestControl_Select_NoRegister()
	{
		return UTclTestControl_Select::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Select_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Select_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Select,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Select_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Select_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Select control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Select control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Select_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Select>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Select()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton, Z_Construct_UClass_UTclTestControl_Select_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Select.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Select>()
	{
		return UTclTestControl_Select::StaticClass();
	}
	UTclTestControl_Select::UTclTestControl_Select() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Select);
	UTclTestControl_Select::~UTclTestControl_Select() {}
	void UTclTestControl_Slider::StaticRegisterNativesUTclTestControl_Slider()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Slider);
	UClass* Z_Construct_UClass_UTclTestControl_Slider_NoRegister()
	{
		return UTclTestControl_Slider::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Slider_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Slider_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Slider,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Slider_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Slider_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Slider control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Slider control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Slider_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Slider>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Slider()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton, Z_Construct_UClass_UTclTestControl_Slider_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Slider.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Slider>()
	{
		return UTclTestControl_Slider::StaticClass();
	}
	UTclTestControl_Slider::UTclTestControl_Slider() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Slider);
	UTclTestControl_Slider::~UTclTestControl_Slider() {}
	void UTclTestControl_Switch::StaticRegisterNativesUTclTestControl_Switch()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Switch);
	UClass* Z_Construct_UClass_UTclTestControl_Switch_NoRegister()
	{
		return UTclTestControl_Switch::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Switch_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Switch_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Switch,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Switch_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Switch_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Switch control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Switch control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Switch_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Switch>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Switch()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton, Z_Construct_UClass_UTclTestControl_Switch_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Switch.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Switch>()
	{
		return UTclTestControl_Switch::StaticClass();
	}
	UTclTestControl_Switch::UTclTestControl_Switch() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Switch);
	UTclTestControl_Switch::~UTclTestControl_Switch() {}
	void UTclTestControl_Text::StaticRegisterNativesUTclTestControl_Text()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Text);
	UClass* Z_Construct_UClass_UTclTestControl_Text_NoRegister()
	{
		return UTclTestControl_Text::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Text_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Text_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Text,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Text_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Text_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Text control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Text control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Text_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Text>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Text()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton, Z_Construct_UClass_UTclTestControl_Text_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Text.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Text>()
	{
		return UTclTestControl_Text::StaticClass();
	}
	UTclTestControl_Text::UTclTestControl_Text() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Text);
	UTclTestControl_Text::~UTclTestControl_Text() {}
	void UTclTestControl_Vector2::StaticRegisterNativesUTclTestControl_Vector2()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Vector2);
	UClass* Z_Construct_UClass_UTclTestControl_Vector2_NoRegister()
	{
		return UTclTestControl_Vector2::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Vector2_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Vector2_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Vector2,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector2_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Vector2_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Vector2 control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Vector2 control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Vector2_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector2>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Vector2()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton, Z_Construct_UClass_UTclTestControl_Vector2_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Vector2.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Vector2>()
	{
		return UTclTestControl_Vector2::StaticClass();
	}
	UTclTestControl_Vector2::UTclTestControl_Vector2() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Vector2);
	UTclTestControl_Vector2::~UTclTestControl_Vector2() {}
	void UTclTestControl_Vector3::StaticRegisterNativesUTclTestControl_Vector3()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Vector3);
	UClass* Z_Construct_UClass_UTclTestControl_Vector3_NoRegister()
	{
		return UTclTestControl_Vector3::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Vector3_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Vector3_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Vector3,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector3_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Vector3_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Vector3 control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Vector3 control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Vector3_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector3>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Vector3()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton, Z_Construct_UClass_UTclTestControl_Vector3_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Vector3.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Vector3>()
	{
		return UTclTestControl_Vector3::StaticClass();
	}
	UTclTestControl_Vector3::UTclTestControl_Vector3() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Vector3);
	UTclTestControl_Vector3::~UTclTestControl_Vector3() {}
	void UTclTestControl_Vector4::StaticRegisterNativesUTclTestControl_Vector4()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTestControl_Vector4);
	UClass* Z_Construct_UClass_UTclTestControl_Vector4_NoRegister()
	{
		return UTclTestControl_Vector4::StaticClass();
	}
	struct Z_Construct_UClass_UTclTestControl_Vector4_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTestControl_Vector4_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlComponent_Vector4,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTestControl_Vector4_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTestControl_Vector4_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/** A Vector4 control whose value checks are scripted by its probe. */" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A Vector4 control whose value checks are scripted by its probe." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTestControl_Vector4_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTestControl_Vector4>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclTestControl_Vector4()
	{
		if (!Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton, Z_Construct_UClass_UTclTestControl_Vector4_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTestControl_Vector4.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTestControl_Vector4>()
	{
		return UTclTestControl_Vector4::StaticClass();
	}
	UTclTestControl_Vector4::UTclTestControl_Vector4() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTestControl_Vector4);
	UTclTestControl_Vector4::~UTclTestControl_Vector4() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTestRecorder, UTclTestRecorder::StaticClass, TEXT("UTclTestRecorder"), &Z_Registration_Info_UClass_UTclTestRecorder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestRecorder), 711907133U) },
		{ Z_Construct_UClass_UTclTestControl_Color, UTclTestControl_Color::StaticClass, TEXT("UTclTestControl_Color"), &Z_Registration_Info_UClass_UTclTestControl_Color, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Color), 2563099500U) },
		{ Z_Construct_UClass_UTclTestControl_Int, UTclTestControl_Int::StaticClass, TEXT("UTclTestControl_Int"), &Z_Registration_Info_UClass_UTclTestControl_Int, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Int), 3041285392U) },
		{ Z_Construct_UClass_UTclTestControl_Number, UTclTestControl_Number::StaticClass, TEXT("UTclTestControl_Number"), &Z_Registration_Info_UClass_UTclTestControl_Number, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Number), 209913865U) },
		{ Z_Construct_UClass_UTclTestControl_Select, UTclTestControl_Select::StaticClass, TEXT("UTclTestControl_Select"), &Z_Registration_Info_UClass_UTclTestControl_Select, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Select), 3671016810U) },
		{ Z_Construct_UClass_UTclTestControl_Slider, UTclTestControl_Slider::StaticClass, TEXT("UTclTestControl_Slider"), &Z_Registration_Info_UClass_UTclTestControl_Slider, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Slider), 2924580941U) },
		{ Z_Construct_UClass_UTclTestControl_Switch, UTclTestControl_Switch::StaticClass, TEXT("UTclTestControl_Switch"), &Z_Registration_Info_UClass_UTclTestControl_Switch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Switch), 9449927U) },
		{ Z_Construct_UClass_UTclTestControl_Text, UTclTestControl_Text::StaticClass, TEXT("UTclTestControl_Text"), &Z_Registration_Info_UClass_UTclTestControl_Text, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Text), 4150427506U) },
		{ Z_Construct_UClass_UTclTestControl_Vector2, UTclTestControl_Vector2::StaticClass, TEXT("UTclTestControl_Vector2"), &Z_Registration_Info_UClass_UTclTestControl_Vector2, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector2), 4245269737U) },
		{ Z_Construct_UClass_UTclTestControl_Vector3, UTclTestControl_Vector3::StaticClass, TEXT("UTclTestControl_Vector3"), &Z_Registration_Info_UClass_UTclTestControl_Vector3, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector3), 295098119U) },
		{ Z_Construct_UClass_UTclTestControl_Vector4, UTclTestControl_Vector4::StaticClass, TEXT("UTclTestControl_Vector4"), &Z_Registration_Info_UClass_UTclTestControl_Vector4, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestControl_Vector4), 3673774957U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_3697039952(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
