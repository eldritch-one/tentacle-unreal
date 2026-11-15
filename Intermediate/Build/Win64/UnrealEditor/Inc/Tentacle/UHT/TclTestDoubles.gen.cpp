// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tests/TclTestDoubles.h"
#include "PlatformApi/TclTwitchApiTypes.h"
#include "UI/TclSignInState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTestDoubles() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclDefinitionResult(ETypeConstructPhase);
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
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState(ETypeConstructPhase);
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
TENTACLE_API UClass* Z_Construct_UClass_ATclTestTentacle(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchApiGetStreamsOutput(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Raid(ETypeConstructPhase);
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
TENTACLE_API UClass* Z_Construct_UClass_ATclTestTentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTimerEvent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ATclTestTentacle *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATclTestTentacle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * A Tentacle actor whose play a test can end. A test world never initializes\n * its actors for play, so RouteEndPlay passes them by; this calls EndPlay as\n * leaving play does.\n */" },
		{ "IncludePath", "Tests/TclTestDoubles.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "NotBlueprintType", "true" },
		{ "ToolTip", "A Tentacle actor whose play a test can end. A test world never initializes\nits actors for play, so RouteEndPlay passes them by; this calls EndPlay as\nleaving play does." },
	};
#endif // WITH_METADATA

// ********** Begin Class ATclTestTentacle constinit property declarations *************************
// ********** End Class ATclTestTentacle constinit property declarations ***************************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATclTestTentacle>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_ATentacle,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATclTestTentacle,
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
	0x048002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_ATclTestTentacle;
UClass* Z_Construct_UClass_ATclTestTentacle(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATclTestTentacle;
		if (!Z_Registration_Info_UClass_ATclTestTentacle.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTestTentacle"),
				Z_Registration_Info_UClass_ATclTestTentacle.InnerSingleton,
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
		return Z_Registration_Info_UClass_ATclTestTentacle.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATclTestTentacle.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATclTestTentacle.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATclTestTentacle.OuterSingleton;
}
#undef UHT_STATICS
ATclTestTentacle::ATclTestTentacle() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATclTestTentacle);
ATclTestTentacle::~ATclTestTentacle() {}
// ********** End Class ATclTestTentacle ***********************************************************

// ********** Begin Class UTclTestRecorder Function Kick_OnChannelFollow ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Kick_OnChannelFollow_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventKick_OnChannelFollow_Parms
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

// ********** Begin Function Kick_OnChannelFollow constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Kick_OnChannelFollow constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Kick_OnChannelFollow Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventKick_OnChannelFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventKick_OnChannelFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Kick_OnChannelFollow Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Kick_OnChannelFollow", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventKick_OnChannelFollow_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventKick_OnChannelFollow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Kick_OnChannelFollow(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execKick_OnChannelFollow)
{
	P_GET_OBJECT(UTclStreamEvent_Kick_ChannelFollowed,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Kick_OnChannelFollow(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Kick_OnChannelFollow *****************************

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

// ********** Begin Class UTclTestRecorder Function OnConnectionChanged ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnConnectionChanged_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnConnectionChanged_Parms
	{
		const UTclPlatformConnection* Connection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// A platform's connection changing, recorded as \"platform|status\".\n" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A platform's connection changing, recorded as \"platform|status\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnConnectionChanged constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connection;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnConnectionChanged constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnConnectionChanged Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Connection = { "Connection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnConnectionChanged_Parms, Connection), Z_Construct_UClass_UTclPlatformConnection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connection_MetaData), NewProp_Connection_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Connection,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnConnectionChanged Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnConnectionChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnConnectionChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnConnectionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnConnectionChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnConnectionChanged)
{
	P_GET_OBJECT(UTclPlatformConnection,Z_Param_Connection);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnConnectionChanged(Z_Param_Connection);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnConnectionChanged ******************************

// ********** Begin Class UTclTestRecorder Function OnConnectionStatusChanged **********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnConnectionStatusChanged_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnConnectionStatusChanged_Parms
	{
		ETclConnectionStatus ConnectionStatus;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnConnectionStatusChanged constinit property declarations *************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnConnectionStatusChanged constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnConnectionStatusChanged Property Definitions ************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnConnectionStatusChanged_Parms, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(0, nullptr) }; // d3d731bcd7d05321fb88c4d50460488ade438021
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionStatus_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionStatus,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnConnectionStatusChanged Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnConnectionStatusChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnConnectionStatusChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnConnectionStatusChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnConnectionStatusChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnConnectionStatusChanged)
{
	P_GET_ENUM(ETclConnectionStatus,Z_Param_ConnectionStatus);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnConnectionStatusChanged(ETclConnectionStatus(Z_Param_ConnectionStatus));
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnConnectionStatusChanged ************************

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

// ********** Begin Class UTclTestRecorder Function OnDefinitionComplete ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnDefinitionComplete_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnDefinitionComplete_Parms
	{
		ETclDefinitionResult Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnDefinitionComplete constinit property declarations ******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Result_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnDefinitionComplete constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnDefinitionComplete Property Definitions *****************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Result_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnDefinitionComplete_Parms, Result), Z_Construct_UEnum_Tentacle_ETclDefinitionResult, METADATA_PARAMS(0, nullptr) }; // 8bce649b009b00f2e0f5cbc773d2b10529e57a3f
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnDefinitionComplete Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnDefinitionComplete", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnDefinitionComplete_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnDefinitionComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnDefinitionComplete(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnDefinitionComplete)
{
	P_GET_ENUM(ETclDefinitionResult,Z_Param_Result);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnDefinitionComplete(ETclDefinitionResult(Z_Param_Result));
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnDefinitionComplete *****************************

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

// ********** Begin Class UTclTestRecorder Function OnGetStreams ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnGetStreams_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnGetStreams_Parms
	{
		FTclTwitchApiGetStreamsOutput Response;
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// The Twitch and Kick API request nodes' pins. Get Streams records how many\n// streams it read, the first one's login, the next page's cursor, and the\n// status and message; the plain success records the status and message.\n" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "The Twitch and Kick API request nodes' pins. Get Streams records how many\nstreams it read, the first one's login, the next page's cursor, and the\nstatus and message; the plain success records the status and message." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Response_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnGetStreams constinit property declarations **************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Response;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StatusCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnGetStreams constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnGetStreams Property Definitions *************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_Response = { "Response", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnGetStreams_Parms, Response), Z_Construct_UScriptStruct_FTclTwitchApiGetStreamsOutput, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Response_MetaData), NewProp_Response_MetaData) }; // 1516c02b31c94c9ef798e726b99504bec75011d0
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnGetStreams_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnGetStreams_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Response,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnGetStreams Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnGetStreams", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnGetStreams_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnGetStreams_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnGetStreams(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnGetStreams)
{
	P_GET_STRUCT_REF(FTclTwitchApiGetStreamsOutput,Z_Param_Out_Response);
	P_GET_PROPERTY(FIntProperty,Z_Param_StatusCode);
	P_GET_PROPERTY(FStrProperty,Z_Param_ErrorMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnGetStreams(Z_Param_Out_Response,Z_Param_StatusCode,Z_Param_ErrorMessage);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnGetStreams *************************************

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

// ********** Begin Class UTclTestRecorder Function OnPermissionNeeded *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnPermissionNeeded_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnPermissionNeeded_Parms
	{
		const UTclPlatformPermissionNeeded* PermissionNeeded;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// A request refused for a permission, recorded as \"Request|platform|first permission\".\n" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A request refused for a permission, recorded as \"Request|platform|first permission\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PermissionNeeded_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnPermissionNeeded constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PermissionNeeded;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnPermissionNeeded constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnPermissionNeeded Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_PermissionNeeded = { "PermissionNeeded", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnPermissionNeeded_Parms, PermissionNeeded), Z_Construct_UClass_UTclPlatformPermissionNeeded, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PermissionNeeded_MetaData), NewProp_PermissionNeeded_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PermissionNeeded,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnPermissionNeeded Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnPermissionNeeded", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnPermissionNeeded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnPermissionNeeded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnPermissionNeeded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnPermissionNeeded)
{
	P_GET_OBJECT(UTclPlatformPermissionNeeded,Z_Param_PermissionNeeded);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnPermissionNeeded(Z_Param_PermissionNeeded);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnPermissionNeeded *******************************

// ********** Begin Class UTclTestRecorder Function OnPlatformRequestFailed ************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnPlatformRequestFailed_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnPlatformRequestFailed_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnPlatformRequestFailed constinit property declarations ***************
	static const UECodeGen_Private::FIntPropertyParams NewProp_StatusCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnPlatformRequestFailed constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnPlatformRequestFailed Property Definitions **************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnPlatformRequestFailed_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnPlatformRequestFailed_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnPlatformRequestFailed Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnPlatformRequestFailed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnPlatformRequestFailed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnPlatformRequestFailed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnPlatformRequestFailed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnPlatformRequestFailed)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_StatusCode);
	P_GET_PROPERTY(FStrProperty,Z_Param_ErrorMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnPlatformRequestFailed(Z_Param_StatusCode,Z_Param_ErrorMessage);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnPlatformRequestFailed **************************

// ********** Begin Class UTclTestRecorder Function OnPlatformRequestSucceeded *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnPlatformRequestSucceeded_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnPlatformRequestSucceeded_Parms
	{
		int32 StatusCode;
		FString ErrorMessage;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ErrorMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnPlatformRequestSucceeded constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_StatusCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ErrorMessage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnPlatformRequestSucceeded constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnPlatformRequestSucceeded Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_StatusCode = { "StatusCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnPlatformRequestSucceeded_Parms, StatusCode), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ErrorMessage = { "ErrorMessage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnPlatformRequestSucceeded_Parms, ErrorMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ErrorMessage_MetaData), NewProp_ErrorMessage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StatusCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ErrorMessage,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnPlatformRequestSucceeded Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnPlatformRequestSucceeded", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnPlatformRequestSucceeded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnPlatformRequestSucceeded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnPlatformRequestSucceeded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnPlatformRequestSucceeded)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_StatusCode);
	P_GET_PROPERTY(FStrProperty,Z_Param_ErrorMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnPlatformRequestSucceeded(Z_Param_StatusCode,Z_Param_ErrorMessage);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnPlatformRequestSucceeded ***********************

// ********** Begin Class UTclTestRecorder Function OnRaidEnded_Twitch *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnRaidEnded_Twitch_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnRaidEnded_Twitch constinit property declarations ********************
// ********** End Function OnRaidEnded_Twitch constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnRaidEnded_Twitch", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnRaidEnded_Twitch(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnRaidEnded_Twitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRaidEnded_Twitch();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnRaidEnded_Twitch *******************************

// ********** Begin Class UTclTestRecorder Function OnSignInStateChanged ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnSignInStateChanged_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnSignInStateChanged_Parms
	{
		FTclSignInState State;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// A sign-in controller's or Sign In Button's state, recorded as \"Stage|Label\".\n" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "A sign-in controller's or Sign In Button's state, recorded as \"Stage|Label\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnSignInStateChanged constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnSignInStateChanged constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnSignInStateChanged Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnSignInStateChanged_Parms, State), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // bbf09196d2b9e2a27fb57ca4d3971c8da94dd69c
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnSignInStateChanged Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnSignInStateChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnSignInStateChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnSignInStateChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnSignInStateChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnSignInStateChanged)
{
	P_GET_STRUCT_REF(FTclSignInState,Z_Param_Out_State);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnSignInStateChanged(Z_Param_Out_State);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnSignInStateChanged *****************************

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

// ********** Begin Class UTclTestRecorder Function OnTimerFired ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnTimerFired_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnTimerFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTimerFired constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTimerFired constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTimerFired Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTimerFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnTimerFired Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTimerFired", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnTimerFired_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnTimerFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnTimerFired(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnTimerFired)
{
	P_GET_OBJECT(UTclTimerEvent,Z_Param_Event);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTimerFired(Z_Param_Event);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnTimerFired *************************************

// ********** Begin Class UTclTestRecorder Function OnTimerListenerFired ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnTimerListenerFired_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnTimerListenerFired_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTimerListenerFired constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTimerListenerFired constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTimerListenerFired Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTimerListenerFired_Parms, Event), Z_Construct_UClass_UTclTimerEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnTimerListenerFired Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTimerListenerFired", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnTimerListenerFired_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnTimerListenerFired_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnTimerListenerFired(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnTimerListenerFired)
{
	P_GET_OBJECT(UTclTimerEvent,Z_Param_Event);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTimerListenerFired(Z_Param_Event);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnTimerListenerFired *****************************

// ********** Begin Class UTclTestRecorder Function OnTimerSubscribed ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnTimerSubscribed_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnTimerSubscribed_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTimerSubscribed constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTimerSubscribed constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTimerSubscribed Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTimerSubscribed_Parms, Event), Z_Construct_UClass_UTclTimerEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnTimerSubscribed Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTimerSubscribed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnTimerSubscribed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnTimerSubscribed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnTimerSubscribed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnTimerSubscribed)
{
	P_GET_OBJECT(UTclTimerEvent,Z_Param_Event);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTimerSubscribed(Z_Param_Event);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnTimerSubscribed ********************************

// ********** Begin Class UTclTestRecorder Function OnTimerSubscribedOther *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_OnTimerSubscribedOther_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventOnTimerSubscribedOther_Parms
	{
		const UTclTimerEvent* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTimerSubscribedOther constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTimerSubscribedOther constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTimerSubscribedOther Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventOnTimerSubscribedOther_Parms, Event), Z_Construct_UClass_UTclTimerEvent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function OnTimerSubscribedOther Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "OnTimerSubscribedOther", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventOnTimerSubscribedOther_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventOnTimerSubscribedOther_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_OnTimerSubscribedOther(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execOnTimerSubscribedOther)
{
	P_GET_OBJECT(UTclTimerEvent,Z_Param_Event);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTimerSubscribedOther(Z_Param_Event);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function OnTimerSubscribedOther ***************************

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

// ********** Begin Class UTclTestRecorder Function Root_OnChatCommand *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Root_OnChatCommand_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventRoot_OnChatCommand_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Root_OnChatCommand constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Root_OnChatCommand constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Root_OnChatCommand Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnChatCommand_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatMessage_MetaData), NewProp_ChatMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnChatCommand_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Root_OnChatCommand Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Root_OnChatCommand", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventRoot_OnChatCommand_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventRoot_OnChatCommand_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Root_OnChatCommand(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execRoot_OnChatCommand)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_ChatMessage);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Root_OnChatCommand(Z_Param_ChatMessage,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Root_OnChatCommand *******************************

// ********** Begin Class UTclTestRecorder Function Root_OnChatJoin ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Root_OnChatJoin_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventRoot_OnChatJoin_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Root_OnChatJoin constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Root_OnChatJoin constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Root_OnChatJoin Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnChatJoin_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Root_OnChatJoin Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Root_OnChatJoin", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventRoot_OnChatJoin_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventRoot_OnChatJoin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Root_OnChatJoin(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execRoot_OnChatJoin)
{
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Root_OnChatJoin(Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Root_OnChatJoin **********************************

// ********** Begin Class UTclTestRecorder Function Root_OnChatMessage *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Root_OnChatMessage_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventRoot_OnChatMessage_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Root_OnChatMessage constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Root_OnChatMessage constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Root_OnChatMessage Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnChatMessage_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatMessage_MetaData), NewProp_ChatMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnChatMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Root_OnChatMessage Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Root_OnChatMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventRoot_OnChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventRoot_OnChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Root_OnChatMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execRoot_OnChatMessage)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_ChatMessage,Z_Param_ChatMessage);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Root_OnChatMessage(Z_Param_ChatMessage,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Root_OnChatMessage *******************************

// ********** Begin Class UTclTestRecorder Function Root_OnFollow **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Root_OnFollow_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventRoot_OnFollow_Parms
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

// ********** Begin Function Root_OnFollow constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Root_OnFollow constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Root_OnFollow Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Root_OnFollow Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Root_OnFollow", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventRoot_OnFollow_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventRoot_OnFollow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Root_OnFollow(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execRoot_OnFollow)
{
	P_GET_OBJECT(UTclStreamEvent_Anywhere_Follow,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Root_OnFollow(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Root_OnFollow ************************************

// ********** Begin Class UTclTestRecorder Function Root_OnStreamEvent *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Root_OnStreamEvent_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventRoot_OnStreamEvent_Parms
	{
		const UTclStreamEventBase* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// The entry point's and the platform components' stream members. Each handler\n// is named after its surface as well as its delegate, because the surfaces\n// can share delegate names (Tentacle's On Chat Message and Kick's).\n" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "The entry point's and the platform components' stream members. Each handler\nis named after its surface as well as its delegate, because the surfaces\ncan share delegate names (Tentacle's On Chat Message and Kick's)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Root_OnStreamEvent constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Root_OnStreamEvent constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Root_OnStreamEvent Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnStreamEvent_Parms, Event), Z_Construct_UClass_UTclStreamEventBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventRoot_OnStreamEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Root_OnStreamEvent Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Root_OnStreamEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventRoot_OnStreamEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventRoot_OnStreamEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Root_OnStreamEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execRoot_OnStreamEvent)
{
	P_GET_OBJECT(UTclStreamEventBase,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Root_OnStreamEvent(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Root_OnStreamEvent *******************************

// ********** Begin Class UTclTestRecorder Function SignIn_OnConnected *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_SignIn_OnConnected_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventSignIn_OnConnected_Parms
	{
		FString Url;
		FString UserCode;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserCode_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SignIn_OnConnected constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SignIn_OnConnected constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SignIn_OnConnected Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnConnected_Parms, Url), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url_MetaData), NewProp_Url_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserCode = { "UserCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnConnected_Parms, UserCode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserCode_MetaData), NewProp_UserCode_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnConnected_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Url,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SignIn_OnConnected Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "SignIn_OnConnected", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventSignIn_OnConnected_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventSignIn_OnConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_SignIn_OnConnected(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execSignIn_OnConnected)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Url);
	P_GET_PROPERTY(FStrProperty,Z_Param_UserCode);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SignIn_OnConnected(Z_Param_Url,Z_Param_UserCode,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function SignIn_OnConnected *******************************

// ********** Begin Class UTclTestRecorder Function SignIn_OnFailed ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_SignIn_OnFailed_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventSignIn_OnFailed_Parms
	{
		FString Url;
		FString UserCode;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserCode_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SignIn_OnFailed constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SignIn_OnFailed constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SignIn_OnFailed Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnFailed_Parms, Url), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url_MetaData), NewProp_Url_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserCode = { "UserCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnFailed_Parms, UserCode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserCode_MetaData), NewProp_UserCode_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnFailed_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Url,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SignIn_OnFailed Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "SignIn_OnFailed", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventSignIn_OnFailed_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventSignIn_OnFailed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_SignIn_OnFailed(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execSignIn_OnFailed)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Url);
	P_GET_PROPERTY(FStrProperty,Z_Param_UserCode);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SignIn_OnFailed(Z_Param_Url,Z_Param_UserCode,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function SignIn_OnFailed **********************************

// ********** Begin Class UTclTestRecorder Function SignIn_OnPrompt ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_SignIn_OnPrompt_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventSignIn_OnPrompt_Parms
	{
		FString Url;
		FString UserCode;
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// The Sign In node's pins. Each records its pins as \"url|code|message\".\n" },
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
		{ "ToolTip", "The Sign In node's pins. Each records its pins as \"url|code|message\"." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserCode_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SignIn_OnPrompt constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserCode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SignIn_OnPrompt constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SignIn_OnPrompt Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnPrompt_Parms, Url), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url_MetaData), NewProp_Url_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserCode = { "UserCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnPrompt_Parms, UserCode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserCode_MetaData), NewProp_UserCode_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventSignIn_OnPrompt_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Url,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SignIn_OnPrompt Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "SignIn_OnPrompt", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventSignIn_OnPrompt_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventSignIn_OnPrompt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_SignIn_OnPrompt(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execSignIn_OnPrompt)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Url);
	P_GET_PROPERTY(FStrProperty,Z_Param_UserCode);
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SignIn_OnPrompt(Z_Param_Url,Z_Param_UserCode,Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function SignIn_OnPrompt **********************************

// ********** Begin Class UTclTestRecorder Function Twitch_OnChannelChatMessage ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelChatMessage_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventTwitch_OnChannelChatMessage_Parms
	{
		const UTclStreamEvent_Twitch_ChatMessage* Event;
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

// ********** Begin Function Twitch_OnChannelChatMessage constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Twitch_OnChannelChatMessage constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Twitch_OnChannelChatMessage Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventTwitch_OnChannelChatMessage_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventTwitch_OnChannelChatMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Twitch_OnChannelChatMessage Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Twitch_OnChannelChatMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventTwitch_OnChannelChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventTwitch_OnChannelChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelChatMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execTwitch_OnChannelChatMessage)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_ChatMessage,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Twitch_OnChannelChatMessage(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Twitch_OnChannelChatMessage **********************

// ********** Begin Class UTclTestRecorder Function Twitch_OnChannelFollow *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelFollow_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventTwitch_OnChannelFollow_Parms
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

// ********** Begin Function Twitch_OnChannelFollow constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Twitch_OnChannelFollow constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Twitch_OnChannelFollow Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventTwitch_OnChannelFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Follow, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventTwitch_OnChannelFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Twitch_OnChannelFollow Property Definitions *****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Twitch_OnChannelFollow", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventTwitch_OnChannelFollow_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventTwitch_OnChannelFollow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelFollow(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execTwitch_OnChannelFollow)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_Follow,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Twitch_OnChannelFollow(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Twitch_OnChannelFollow ***************************

// ********** Begin Class UTclTestRecorder Function Twitch_OnChannelRaid ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelRaid_Statics
struct UHT_STATICS
{
	struct TclTestRecorder_eventTwitch_OnChannelRaid_Parms
	{
		const UTclStreamEvent_Twitch_Raid* Event;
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

// ********** Begin Function Twitch_OnChannelRaid constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Twitch_OnChannelRaid constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Twitch_OnChannelRaid Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventTwitch_OnChannelRaid_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Twitch_Raid, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclTestRecorder_eventTwitch_OnChannelRaid_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Twitch_OnChannelRaid Property Definitions *******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "Twitch_OnChannelRaid", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTestRecorder_eventTwitch_OnChannelRaid_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTestRecorder_eventTwitch_OnChannelRaid_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelRaid(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execTwitch_OnChannelRaid)
{
	P_GET_OBJECT(UTclStreamEvent_Twitch_Raid,Z_Param_Event);
	P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Twitch_OnChannelRaid(Z_Param_Event,Z_Param_Viewer);
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function Twitch_OnChannelRaid *****************************

// ********** Begin Class UTclTestRecorder Function TwitchExtras_OnIncomingRaidEnded ***************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTestRecorder_TwitchExtras_OnIncomingRaidEnded_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Private/Tests/TclTestDoubles.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function TwitchExtras_OnIncomingRaidEnded constinit property declarations ******
// ********** End Function TwitchExtras_OnIncomingRaidEnded constinit property declarations ********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTestRecorder, nullptr, "TwitchExtras_OnIncomingRaidEnded", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTclTestRecorder_TwitchExtras_OnIncomingRaidEnded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTestRecorder::execTwitchExtras_OnIncomingRaidEnded)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TwitchExtras_OnIncomingRaidEnded();
	P_NATIVE_END;
}
// ********** End Class UTclTestRecorder Function TwitchExtras_OnIncomingRaidEnded *****************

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
		{ .NameUTF8 = UTF8TEXT("Kick_OnChannelFollow"), .Pointer = &UTclTestRecorder::execKick_OnChannelFollow },
		{ .NameUTF8 = UTF8TEXT("OnChannelFollowed_Kick"), .Pointer = &UTclTestRecorder::execOnChannelFollowed_Kick },
		{ .NameUTF8 = UTF8TEXT("OnChatJoin_Anywhere"), .Pointer = &UTclTestRecorder::execOnChatJoin_Anywhere },
		{ .NameUTF8 = UTF8TEXT("OnChatJoin_Kick"), .Pointer = &UTclTestRecorder::execOnChatJoin_Kick },
		{ .NameUTF8 = UTF8TEXT("OnChatJoin_Twitch"), .Pointer = &UTclTestRecorder::execOnChatJoin_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnCommandsChanged"), .Pointer = &UTclTestRecorder::execOnCommandsChanged },
		{ .NameUTF8 = UTF8TEXT("OnConnectionChanged"), .Pointer = &UTclTestRecorder::execOnConnectionChanged },
		{ .NameUTF8 = UTF8TEXT("OnConnectionStatusChanged"), .Pointer = &UTclTestRecorder::execOnConnectionStatusChanged },
		{ .NameUTF8 = UTF8TEXT("OnCustomEvent"), .Pointer = &UTclTestRecorder::execOnCustomEvent },
		{ .NameUTF8 = UTF8TEXT("OnDefinitionComplete"), .Pointer = &UTclTestRecorder::execOnDefinitionComplete },
		{ .NameUTF8 = UTF8TEXT("OnDefinitionsChanged"), .Pointer = &UTclTestRecorder::execOnDefinitionsChanged },
		{ .NameUTF8 = UTF8TEXT("OnEvent_Anywhere"), .Pointer = &UTclTestRecorder::execOnEvent_Anywhere },
		{ .NameUTF8 = UTF8TEXT("OnEvent_Kick"), .Pointer = &UTclTestRecorder::execOnEvent_Kick },
		{ .NameUTF8 = UTF8TEXT("OnEvent_Twitch"), .Pointer = &UTclTestRecorder::execOnEvent_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnFollow_Anywhere"), .Pointer = &UTclTestRecorder::execOnFollow_Anywhere },
		{ .NameUTF8 = UTF8TEXT("OnFollow_Twitch"), .Pointer = &UTclTestRecorder::execOnFollow_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnGetStreams"), .Pointer = &UTclTestRecorder::execOnGetStreams },
		{ .NameUTF8 = UTF8TEXT("OnInitialize"), .Pointer = &UTclTestRecorder::execOnInitialize },
		{ .NameUTF8 = UTF8TEXT("OnIntValueChangedFromApp"), .Pointer = &UTclTestRecorder::execOnIntValueChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("OnIntValueCommittedFromApp"), .Pointer = &UTclTestRecorder::execOnIntValueCommittedFromApp },
		{ .NameUTF8 = UTF8TEXT("OnPermissionNeeded"), .Pointer = &UTclTestRecorder::execOnPermissionNeeded },
		{ .NameUTF8 = UTF8TEXT("OnPlatformRequestFailed"), .Pointer = &UTclTestRecorder::execOnPlatformRequestFailed },
		{ .NameUTF8 = UTF8TEXT("OnPlatformRequestSucceeded"), .Pointer = &UTclTestRecorder::execOnPlatformRequestSucceeded },
		{ .NameUTF8 = UTF8TEXT("OnRaidEnded_Twitch"), .Pointer = &UTclTestRecorder::execOnRaidEnded_Twitch },
		{ .NameUTF8 = UTF8TEXT("OnSignInStateChanged"), .Pointer = &UTclTestRecorder::execOnSignInStateChanged },
		{ .NameUTF8 = UTF8TEXT("OnSubscribed"), .Pointer = &UTclTestRecorder::execOnSubscribed },
		{ .NameUTF8 = UTF8TEXT("OnSubscribedOther"), .Pointer = &UTclTestRecorder::execOnSubscribedOther },
		{ .NameUTF8 = UTF8TEXT("OnTimerFired"), .Pointer = &UTclTestRecorder::execOnTimerFired },
		{ .NameUTF8 = UTF8TEXT("OnTimerListenerFired"), .Pointer = &UTclTestRecorder::execOnTimerListenerFired },
		{ .NameUTF8 = UTF8TEXT("OnTimerSubscribed"), .Pointer = &UTclTestRecorder::execOnTimerSubscribed },
		{ .NameUTF8 = UTF8TEXT("OnTimerSubscribedOther"), .Pointer = &UTclTestRecorder::execOnTimerSubscribedOther },
		{ .NameUTF8 = UTF8TEXT("OnTriggered"), .Pointer = &UTclTestRecorder::execOnTriggered },
		{ .NameUTF8 = UTF8TEXT("OnViewerAdded_Actor"), .Pointer = &UTclTestRecorder::execOnViewerAdded_Actor },
		{ .NameUTF8 = UTF8TEXT("OnViewerAdded_Viewers"), .Pointer = &UTclTestRecorder::execOnViewerAdded_Viewers },
		{ .NameUTF8 = UTF8TEXT("Root_OnChatCommand"), .Pointer = &UTclTestRecorder::execRoot_OnChatCommand },
		{ .NameUTF8 = UTF8TEXT("Root_OnChatJoin"), .Pointer = &UTclTestRecorder::execRoot_OnChatJoin },
		{ .NameUTF8 = UTF8TEXT("Root_OnChatMessage"), .Pointer = &UTclTestRecorder::execRoot_OnChatMessage },
		{ .NameUTF8 = UTF8TEXT("Root_OnFollow"), .Pointer = &UTclTestRecorder::execRoot_OnFollow },
		{ .NameUTF8 = UTF8TEXT("Root_OnStreamEvent"), .Pointer = &UTclTestRecorder::execRoot_OnStreamEvent },
		{ .NameUTF8 = UTF8TEXT("SignIn_OnConnected"), .Pointer = &UTclTestRecorder::execSignIn_OnConnected },
		{ .NameUTF8 = UTF8TEXT("SignIn_OnFailed"), .Pointer = &UTclTestRecorder::execSignIn_OnFailed },
		{ .NameUTF8 = UTF8TEXT("SignIn_OnPrompt"), .Pointer = &UTclTestRecorder::execSignIn_OnPrompt },
		{ .NameUTF8 = UTF8TEXT("Twitch_OnChannelChatMessage"), .Pointer = &UTclTestRecorder::execTwitch_OnChannelChatMessage },
		{ .NameUTF8 = UTF8TEXT("Twitch_OnChannelFollow"), .Pointer = &UTclTestRecorder::execTwitch_OnChannelFollow },
		{ .NameUTF8 = UTF8TEXT("Twitch_OnChannelRaid"), .Pointer = &UTclTestRecorder::execTwitch_OnChannelRaid },
		{ .NameUTF8 = UTF8TEXT("TwitchExtras_OnIncomingRaidEnded"), .Pointer = &UTclTestRecorder::execTwitchExtras_OnIncomingRaidEnded },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTestRecorder_Kick_OnChannelFollow, "Kick_OnChannelFollow" }, // fd305235727d0250e579f08e5df385882a0dc177
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChannelFollowed_Kick, "OnChannelFollowed_Kick" }, // 0c903fbc187cc055487d8ddf6348f82a2ca971ff
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Anywhere, "OnChatJoin_Anywhere" }, // 924e30cda3fa350ff85a53629cabdf69f6790b5b
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Kick, "OnChatJoin_Kick" }, // fda1a45f7fc8073bab6f1544764e0f6408b7e5ee
		{ &Z_Construct_UFunction_UTclTestRecorder_OnChatJoin_Twitch, "OnChatJoin_Twitch" }, // e9a413f98f408a88a6e1490d4160b718f87355e1
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCommandsChanged, "OnCommandsChanged" }, // 7700c7df1f4eafd816a83845ab788f9014db21d8
		{ &Z_Construct_UFunction_UTclTestRecorder_OnConnectionChanged, "OnConnectionChanged" }, // d941175b6153699f044904f2328f3bc2e3417043
		{ &Z_Construct_UFunction_UTclTestRecorder_OnConnectionStatusChanged, "OnConnectionStatusChanged" }, // d293996752d03c7567c74ac5d8ecfc7903fb6da6
		{ &Z_Construct_UFunction_UTclTestRecorder_OnCustomEvent, "OnCustomEvent" }, // e6566118ca02414d41d8da0d9f33bf0055850880
		{ &Z_Construct_UFunction_UTclTestRecorder_OnDefinitionComplete, "OnDefinitionComplete" }, // 1d08d5d071aea7f8cf7450ea39c2be7352af8e46
		{ &Z_Construct_UFunction_UTclTestRecorder_OnDefinitionsChanged, "OnDefinitionsChanged" }, // e1c148403cab3b1e1719217e46ced4cc7e29ca12
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Anywhere, "OnEvent_Anywhere" }, // 7a5ee1d919ad6fdd37ec36e3e0f9666b6a7cf786
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Kick, "OnEvent_Kick" }, // fa82e9a9469840a4f8f034ea6981bd59fdb03434
		{ &Z_Construct_UFunction_UTclTestRecorder_OnEvent_Twitch, "OnEvent_Twitch" }, // 23c9ec09b3f63c1192adee479299a7011c95eb72
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Anywhere, "OnFollow_Anywhere" }, // cb5510bef7e65b0fe9e622cdd428fbbed6b7489d
		{ &Z_Construct_UFunction_UTclTestRecorder_OnFollow_Twitch, "OnFollow_Twitch" }, // 42e59ff6182cbebf67ad796e0a0aac6488cd04f7
		{ &Z_Construct_UFunction_UTclTestRecorder_OnGetStreams, "OnGetStreams" }, // e9f812d8486055b34ad827e7096777dcb2704ac2
		{ &Z_Construct_UFunction_UTclTestRecorder_OnInitialize, "OnInitialize" }, // 3e07074f591879b4f43ad492c95a0184272c950b
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueChangedFromApp, "OnIntValueChangedFromApp" }, // ff24023cb8e538cdc173a6b945672b065eab86f7
		{ &Z_Construct_UFunction_UTclTestRecorder_OnIntValueCommittedFromApp, "OnIntValueCommittedFromApp" }, // ce2af8411dcdb427c01022440bdc9b40be62703c
		{ &Z_Construct_UFunction_UTclTestRecorder_OnPermissionNeeded, "OnPermissionNeeded" }, // 87f19845e6dac17b1634d86ddbb9bef23b37c86b
		{ &Z_Construct_UFunction_UTclTestRecorder_OnPlatformRequestFailed, "OnPlatformRequestFailed" }, // c73a96677a7f9c63a23beaf33d66d9a03ef64447
		{ &Z_Construct_UFunction_UTclTestRecorder_OnPlatformRequestSucceeded, "OnPlatformRequestSucceeded" }, // 2476c5635e5bdf403b9e478c53eda29438e0e742
		{ &Z_Construct_UFunction_UTclTestRecorder_OnRaidEnded_Twitch, "OnRaidEnded_Twitch" }, // 93c32b50c16574475599936a46a388ba47a7ce82
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSignInStateChanged, "OnSignInStateChanged" }, // 300adec5023c5030599591b05322629c348ca15e
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribed, "OnSubscribed" }, // f4863aa84fdcd15b7bade3d0d66065ff07e7a440
		{ &Z_Construct_UFunction_UTclTestRecorder_OnSubscribedOther, "OnSubscribedOther" }, // 60f6d0a81829dfacea406fa25b7aa7058e8e399e
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTimerFired, "OnTimerFired" }, // e99e98ae2d5c67fdfb85379ab011c5588cde129f
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTimerListenerFired, "OnTimerListenerFired" }, // d1d4c14cab11bafebdd9a7b317664641a641b224
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTimerSubscribed, "OnTimerSubscribed" }, // f90ddc15242890a99baa6cf37f1030c3cfe1c051
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTimerSubscribedOther, "OnTimerSubscribedOther" }, // 82832fee4001585b25eb711846194aadb2f660ad
		{ &Z_Construct_UFunction_UTclTestRecorder_OnTriggered, "OnTriggered" }, // 3ab425b960140f4eb4c6c7185c2653a97422c5d0
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Actor, "OnViewerAdded_Actor" }, // f91c538c220f8e01abb09492acd799a1d56b3191
		{ &Z_Construct_UFunction_UTclTestRecorder_OnViewerAdded_Viewers, "OnViewerAdded_Viewers" }, // b71d3f63efeff968fcbf522624d4cc00d727242c
		{ &Z_Construct_UFunction_UTclTestRecorder_Root_OnChatCommand, "Root_OnChatCommand" }, // 55ba42ba5b47f9bb73487600d0a548c65f9b3c26
		{ &Z_Construct_UFunction_UTclTestRecorder_Root_OnChatJoin, "Root_OnChatJoin" }, // 046a8dc0f9b2f182515673237d8dc4b39662c2be
		{ &Z_Construct_UFunction_UTclTestRecorder_Root_OnChatMessage, "Root_OnChatMessage" }, // 54538dab3346e381c220d1f6a1ab6bc0c12c3420
		{ &Z_Construct_UFunction_UTclTestRecorder_Root_OnFollow, "Root_OnFollow" }, // ae3f2ae7aba41eedcf3ed29a6e1514c0bec1567c
		{ &Z_Construct_UFunction_UTclTestRecorder_Root_OnStreamEvent, "Root_OnStreamEvent" }, // efa6efe9121be20682ca40f09df3f509d411f3ad
		{ &Z_Construct_UFunction_UTclTestRecorder_SignIn_OnConnected, "SignIn_OnConnected" }, // da7e45eb3dec9602f02c150a4d163478dc98b38c
		{ &Z_Construct_UFunction_UTclTestRecorder_SignIn_OnFailed, "SignIn_OnFailed" }, // fe6c065c8783815a6e92aaed1d69fe9c1bd84ca6
		{ &Z_Construct_UFunction_UTclTestRecorder_SignIn_OnPrompt, "SignIn_OnPrompt" }, // 32b0c68976134c633d2e498e1aa42f6fec052c95
		{ &Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelChatMessage, "Twitch_OnChannelChatMessage" }, // b4e6ec3110a4a95646dae9f8f3325f076a744b9c
		{ &Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelFollow, "Twitch_OnChannelFollow" }, // 1f5ddf7a285e4485f40edc856bc608011f3a0e82
		{ &Z_Construct_UFunction_UTclTestRecorder_Twitch_OnChannelRaid, "Twitch_OnChannelRaid" }, // 5ae3b7b8d3eed43811d9f0f8ea493eae66881d74
		{ &Z_Construct_UFunction_UTclTestRecorder_TwitchExtras_OnIncomingRaidEnded, "TwitchExtras_OnIncomingRaidEnded" }, // 3e09c799cbdc8dae21500da3e49bb0b5c11cc105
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
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATclTestTentacle, TEXT("ATclTestTentacle"), &Z_Registration_Info_UClass_ATclTestTentacle, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATclTestTentacle), 1202715357U) },
		{ Z_Construct_UClass_UTclTestRecorder, TEXT("UTclTestRecorder"), &Z_Registration_Info_UClass_UTclTestRecorder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTestRecorder), 400831736U) },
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
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_Tests_TclTestDoubles_h__Script_Tentacle_927b497b19cc18274758de73ef0e2e00a5388039{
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
