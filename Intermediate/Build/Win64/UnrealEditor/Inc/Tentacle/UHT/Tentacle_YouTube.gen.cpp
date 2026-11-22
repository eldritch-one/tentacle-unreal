// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_YouTube.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_YouTube() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_GiftMembershipReceived_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperChat_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_TextMessage_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature();
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Delegate FOnChatEnded **********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnChatEnded_Parms
	{
		const UTclStreamEvent_YouTube_ChatEnded* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "// One per event kind, named after its message type in YouTube's reference.\n// Events that identify a viewer pass that viewer alongside the event; events\n// about the chat itself pass the event only.\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "One per event kind, named after its message type in YouTube's reference.\nEvents that identify a viewer pass that viewer alongside the event; events\nabout the chat itself pass the event only." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatEnded constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatEnded constinit property declarations ****************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatEnded Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnChatEnded_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnChatEnded Property Definitions ***************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnChatEnded__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnChatEnded_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnChatEnded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnChatEnded_DelegateWrapper(const FMulticastScriptDelegate& OnChatEnded, const UTclStreamEvent_YouTube_ChatEnded* Event)
{
	struct Tentacle_YouTube_eventOnChatEnded_Parms
	{
		const UTclStreamEvent_YouTube_ChatEnded* Event;
	};
	Tentacle_YouTube_eventOnChatEnded_Parms Parms;
	Parms.Event=Event;
	OnChatEnded.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnChatEnded ************************************************************

// ********** Begin Delegate FOnGiftMembershipReceived *********************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnGiftMembershipReceived_Parms
	{
		const UTclStreamEvent_YouTube_GiftMembershipReceived* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnGiftMembershipReceived constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnGiftMembershipReceived constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnGiftMembershipReceived Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnGiftMembershipReceived_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_GiftMembershipReceived_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnGiftMembershipReceived_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnGiftMembershipReceived Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnGiftMembershipReceived__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Tentacle_YouTube_eventOnGiftMembershipReceived_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Tentacle_YouTube_eventOnGiftMembershipReceived_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnGiftMembershipReceived_DelegateWrapper(const FMulticastScriptDelegate& OnGiftMembershipReceived, const UTclStreamEvent_YouTube_GiftMembershipReceived* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnGiftMembershipReceived_Parms
	{
		const UTclStreamEvent_YouTube_GiftMembershipReceived* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnGiftMembershipReceived_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnGiftMembershipReceived.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnGiftMembershipReceived ***********************************************

// ********** Begin Delegate FOnMemberMilestoneChat ************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnMemberMilestoneChat_Parms
	{
		const UTclStreamEvent_YouTube_MemberMilestoneChat* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMemberMilestoneChat constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnMemberMilestoneChat constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnMemberMilestoneChat Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMemberMilestoneChat_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMemberMilestoneChat_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnMemberMilestoneChat Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMemberMilestoneChat__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnMemberMilestoneChat_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnMemberMilestoneChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnMemberMilestoneChat_DelegateWrapper(const FMulticastScriptDelegate& OnMemberMilestoneChat, const UTclStreamEvent_YouTube_MemberMilestoneChat* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnMemberMilestoneChat_Parms
	{
		const UTclStreamEvent_YouTube_MemberMilestoneChat* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnMemberMilestoneChat_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnMemberMilestoneChat.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnMemberMilestoneChat **************************************************

// ********** Begin Delegate FOnMembershipGifting **************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnMembershipGifting_Parms
	{
		const UTclStreamEvent_YouTube_MembershipGifting* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMembershipGifting constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnMembershipGifting constinit property declarations ********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnMembershipGifting Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMembershipGifting_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMembershipGifting_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnMembershipGifting Property Definitions *******************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMembershipGifting__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Tentacle_YouTube_eventOnMembershipGifting_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Tentacle_YouTube_eventOnMembershipGifting_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnMembershipGifting_DelegateWrapper(const FMulticastScriptDelegate& OnMembershipGifting, const UTclStreamEvent_YouTube_MembershipGifting* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnMembershipGifting_Parms
	{
		const UTclStreamEvent_YouTube_MembershipGifting* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnMembershipGifting_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnMembershipGifting.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnMembershipGifting ****************************************************

// ********** Begin Delegate FOnMessageDeleted *****************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnMessageDeleted_Parms
	{
		const UTclStreamEvent_YouTube_MessageDeleted* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnMessageDeleted constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnMessageDeleted constinit property declarations ***********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnMessageDeleted Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMessageDeleted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnMessageDeleted Property Definitions **********************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMessageDeleted__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Tentacle_YouTube_eventOnMessageDeleted_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Tentacle_YouTube_eventOnMessageDeleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnMessageDeleted_DelegateWrapper(const FMulticastScriptDelegate& OnMessageDeleted, const UTclStreamEvent_YouTube_MessageDeleted* Event)
{
	struct Tentacle_YouTube_eventOnMessageDeleted_Parms
	{
		const UTclStreamEvent_YouTube_MessageDeleted* Event;
	};
	Tentacle_YouTube_eventOnMessageDeleted_Parms Parms;
	Parms.Event=Event;
	OnMessageDeleted.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnMessageDeleted *******************************************************

// ********** Begin Delegate FOnNewSponsor *********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnNewSponsor_Parms
	{
		const UTclStreamEvent_YouTube_NewSponsor* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnNewSponsor constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnNewSponsor constinit property declarations ***************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnNewSponsor Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnNewSponsor_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnNewSponsor_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnNewSponsor Property Definitions **************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnNewSponsor__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Tentacle_YouTube_eventOnNewSponsor_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Tentacle_YouTube_eventOnNewSponsor_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnNewSponsor_DelegateWrapper(const FMulticastScriptDelegate& OnNewSponsor, const UTclStreamEvent_YouTube_NewSponsor* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnNewSponsor_Parms
	{
		const UTclStreamEvent_YouTube_NewSponsor* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnNewSponsor_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnNewSponsor.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnNewSponsor ***********************************************************

// ********** Begin Delegate FOnSponsorOnlyModeEnded ***********************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms
	{
		const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSponsorOnlyModeEnded constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSponsorOnlyModeEnded constinit property declarations *****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSponsorOnlyModeEnded Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnSponsorOnlyModeEnded Property Definitions ****************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSponsorOnlyModeEnded__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnSponsorOnlyModeEnded_DelegateWrapper(const FMulticastScriptDelegate& OnSponsorOnlyModeEnded, const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event)
{
	struct Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms
	{
		const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event;
	};
	Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms Parms;
	Parms.Event=Event;
	OnSponsorOnlyModeEnded.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnSponsorOnlyModeEnded *************************************************

// ********** Begin Delegate FOnSponsorOnlyModeStarted *********************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms
	{
		const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSponsorOnlyModeStarted constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSponsorOnlyModeStarted constinit property declarations ***************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSponsorOnlyModeStarted Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnSponsorOnlyModeStarted Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSponsorOnlyModeStarted__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnSponsorOnlyModeStarted_DelegateWrapper(const FMulticastScriptDelegate& OnSponsorOnlyModeStarted, const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event)
{
	struct Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms
	{
		const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event;
	};
	Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms Parms;
	Parms.Event=Event;
	OnSponsorOnlyModeStarted.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnSponsorOnlyModeStarted ***********************************************

// ********** Begin Delegate FOnSuperChat **********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnSuperChat_Parms
	{
		const UTclStreamEvent_YouTube_SuperChat* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSuperChat constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSuperChat constinit property declarations ****************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSuperChat Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperChat_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperChat_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperChat_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnSuperChat Property Definitions ***************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSuperChat__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperChat_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnSuperChat_DelegateWrapper(const FMulticastScriptDelegate& OnSuperChat, const UTclStreamEvent_YouTube_SuperChat* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnSuperChat_Parms
	{
		const UTclStreamEvent_YouTube_SuperChat* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnSuperChat_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnSuperChat.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnSuperChat ************************************************************

// ********** Begin Delegate FOnSuperSticker *******************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnSuperSticker_Parms
	{
		const UTclStreamEvent_YouTube_SuperSticker* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSuperSticker constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSuperSticker constinit property declarations *************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSuperSticker Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperSticker_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperSticker_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnSuperSticker Property Definitions ************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSuperSticker__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperSticker_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperSticker_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnSuperSticker_DelegateWrapper(const FMulticastScriptDelegate& OnSuperSticker, const UTclStreamEvent_YouTube_SuperSticker* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnSuperSticker_Parms
	{
		const UTclStreamEvent_YouTube_SuperSticker* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnSuperSticker_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnSuperSticker.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnSuperSticker *********************************************************

// ********** Begin Delegate FOnTextMessage ********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnTextMessage_Parms
	{
		const UTclStreamEvent_YouTube_TextMessage* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnTextMessage constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnTextMessage constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnTextMessage Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnTextMessage_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_TextMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnTextMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnTextMessage Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnTextMessage__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Tentacle_YouTube_eventOnTextMessage_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Tentacle_YouTube_eventOnTextMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnTextMessage_DelegateWrapper(const FMulticastScriptDelegate& OnTextMessage, const UTclStreamEvent_YouTube_TextMessage* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnTextMessage_Parms
	{
		const UTclStreamEvent_YouTube_TextMessage* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnTextMessage_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnTextMessage.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnTextMessage **********************************************************

// ********** Begin Delegate FOnUserBanned *********************************************************
struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics
{
	struct Tentacle_YouTube_eventOnUserBanned_Parms
	{
		const UTclStreamEvent_YouTube_UserBanned* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnUserBanned constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnUserBanned constinit property declarations ***************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnUserBanned Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnUserBanned_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnUserBanned_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnUserBanned Property Definitions **************************************
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnUserBanned__DelegateSignature", 	Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Tentacle_YouTube_eventOnUserBanned_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Tentacle_YouTube_eventOnUserBanned_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UTentacle_YouTube::FOnUserBanned_DelegateWrapper(const FMulticastScriptDelegate& OnUserBanned, const UTclStreamEvent_YouTube_UserBanned* Event, UTclViewer* Viewer)
{
	struct Tentacle_YouTube_eventOnUserBanned_Parms
	{
		const UTclStreamEvent_YouTube_UserBanned* Event;
		UTclViewer* Viewer;
	};
	Tentacle_YouTube_eventOnUserBanned_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnUserBanned.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnUserBanned ***********************************************************

// ********** Begin Class UTentacle_YouTube Function SendChatMessage *******************************
struct Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics
{
	struct Tentacle_YouTube_eventSendChatMessage_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "Comment", "/**\n\x09 * Send a message to the live stream's YouTube chat. It goes out as the\n\x09 * streamer, since YouTube has no bot identity, and only while a stream with\n\x09 * a chat is live. To send on every connected platform at once, use the\n\x09 * Tentacle actor's Send Chat Message instead.\n\x09 *\n\x09 * Fire-and-forget: nothing is reported back, so a message YouTube refuses\n\x09 * surfaces in Tentacle's log rather than in the game.\n\x09 *\n\x09 * @param Message The chat text. 1-200 characters; anything else is refused\n\x09 *                with a warning in the log instead of being sent.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "Send a message to the live stream's YouTube chat. It goes out as the\nstreamer, since YouTube has no bot identity, and only while a stream with\na chat is live. To send on every connected platform at once, use the\nTentacle actor's Send Chat Message instead.\n\nFire-and-forget: nothing is reported back, so a message YouTube refuses\nsurfaces in Tentacle's log rather than in the game.\n\n@param Message The chat text. 1-200 characters; anything else is refused\n               with a warning in the log instead of being sent." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SendChatMessage constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SendChatMessage constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SendChatMessage Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventSendChatMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers) < 2048);
// ********** End Function SendChatMessage Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "SendChatMessage", 	Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Tentacle_YouTube_eventSendChatMessage_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Tentacle_YouTube_eventSendChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacle_YouTube::execSendChatMessage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendChatMessage(Z_Param_Message);
	P_NATIVE_END;
}
// ********** End Class UTentacle_YouTube Function SendChatMessage *********************************

// ********** Begin Class UTentacle_YouTube ********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_YouTube;
UClass* UTentacle_YouTube::GetPrivateStaticClass()
{
	using TClass = UTentacle_YouTube;
	if (!Z_Registration_Info_UClass_UTentacle_YouTube.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_YouTube"),
			Z_Registration_Info_UClass_UTentacle_YouTube.InnerSingleton,
			StaticRegisterNativesUTentacle_YouTube,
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
	return Z_Registration_Info_UClass_UTentacle_YouTube.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister()
{
	return UTentacle_YouTube::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_YouTube_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * YouTube on its own: every message in a live stream's chat, one delegate per\n * kind, and the call that addresses YouTube alone, each named as YouTube's own\n * documentation names it (a textMessageEvent is On Text Message here). Reached\n * as the Tentacle actor's YouTube component.\n *\n * The Tentacle actor itself carries the cross-platform side, in Tentacle's own\n * words - On Donation for a Super Chat or a cheer, the chat command split, the\n * catch-all, Send Chat Message to every connected platform - and those fire\n * around the YouTube delegates here. Listen here for what only YouTube has, or\n * to react to YouTube alone.\n */" },
		{ "IncludePath", "Base/Tentacle_YouTube.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "YouTube on its own: every message in a live stream's chat, one delegate per\nkind, and the call that addresses YouTube alone, each named as YouTube's own\ndocumentation names it (a textMessageEvent is On Text Message here). Reached\nas the Tentacle actor's YouTube component.\n\nThe Tentacle actor itself carries the cross-platform side, in Tentacle's own\nwords - On Donation for a Super Chat or a cheer, the chat command split, the\ncatch-all, Send Chat Message to every connected platform - and those fire\naround the YouTube delegates here. Listen here for what only YouTube has, or\nto react to YouTube alone." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatEnded_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "Comment", "// One per event kind\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "One per event kind" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnGiftMembershipReceived_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnMemberMilestoneChat_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnMembershipGifting_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnMessageDeleted_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnNewSponsor_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSponsorOnlyModeEnded_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSponsorOnlyModeStarted_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSuperChat_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSuperSticker_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnTextMessage_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "Comment", "/**\n\x09 * Every YouTube chat message, commands included, as YouTube sends it. The\n\x09 * Tentacle actor splits chat into On Chat Message and On Chat Command, and\n\x09 * fires those right after this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "Every YouTube chat message, commands included, as YouTube sends it. The\nTentacle actor splits chat into On Chat Message and On Chat Command, and\nfires those right after this." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnUserBanned_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_YouTube constinit property declarations ************************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatEnded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnGiftMembershipReceived;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMemberMilestoneChat;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMembershipGifting;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMessageDeleted;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnNewSponsor;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSponsorOnlyModeEnded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSponsorOnlyModeStarted;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuperChat;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuperSticker;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTextMessage;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnUserBanned;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_YouTube constinit property declarations **************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("SendChatMessage"), .Pointer = &UTentacle_YouTube::execSendChatMessage },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature, "OnChatEnded__DelegateSignature" }, // 3586897704
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature, "OnGiftMembershipReceived__DelegateSignature" }, // 3995841587
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature, "OnMemberMilestoneChat__DelegateSignature" }, // 2757619276
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature, "OnMembershipGifting__DelegateSignature" }, // 3423365664
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature, "OnMessageDeleted__DelegateSignature" }, // 2383532348
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature, "OnNewSponsor__DelegateSignature" }, // 1028092713
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature, "OnSponsorOnlyModeEnded__DelegateSignature" }, // 2589482444
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature, "OnSponsorOnlyModeStarted__DelegateSignature" }, // 3325216365
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature, "OnSuperChat__DelegateSignature" }, // 2870230205
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature, "OnSuperSticker__DelegateSignature" }, // 3613157853
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature, "OnTextMessage__DelegateSignature" }, // 2566235249
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature, "OnUserBanned__DelegateSignature" }, // 2589852776
		{ &Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage, "SendChatMessage" }, // 1550250894
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_YouTube>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_YouTube_Statics

// ********** Begin Class UTentacle_YouTube Property Definitions ***********************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnChatEnded = { "OnChatEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnChatEnded), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatEnded_MetaData), NewProp_OnChatEnded_MetaData) }; // 3586897704
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnGiftMembershipReceived = { "OnGiftMembershipReceived", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnGiftMembershipReceived), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnGiftMembershipReceived_MetaData), NewProp_OnGiftMembershipReceived_MetaData) }; // 3995841587
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMemberMilestoneChat = { "OnMemberMilestoneChat", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMemberMilestoneChat), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMemberMilestoneChat_MetaData), NewProp_OnMemberMilestoneChat_MetaData) }; // 2757619276
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMembershipGifting = { "OnMembershipGifting", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMembershipGifting), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMembershipGifting_MetaData), NewProp_OnMembershipGifting_MetaData) }; // 3423365664
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMessageDeleted = { "OnMessageDeleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMessageDeleted), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMessageDeleted_MetaData), NewProp_OnMessageDeleted_MetaData) }; // 2383532348
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnNewSponsor = { "OnNewSponsor", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnNewSponsor), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnNewSponsor_MetaData), NewProp_OnNewSponsor_MetaData) }; // 1028092713
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeEnded = { "OnSponsorOnlyModeEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSponsorOnlyModeEnded), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSponsorOnlyModeEnded_MetaData), NewProp_OnSponsorOnlyModeEnded_MetaData) }; // 2589482444
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeStarted = { "OnSponsorOnlyModeStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSponsorOnlyModeStarted), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSponsorOnlyModeStarted_MetaData), NewProp_OnSponsorOnlyModeStarted_MetaData) }; // 3325216365
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperChat = { "OnSuperChat", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSuperChat), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuperChat_MetaData), NewProp_OnSuperChat_MetaData) }; // 2870230205
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperSticker = { "OnSuperSticker", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSuperSticker), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuperSticker_MetaData), NewProp_OnSuperSticker_MetaData) }; // 3613157853
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnTextMessage = { "OnTextMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnTextMessage), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnTextMessage_MetaData), NewProp_OnTextMessage_MetaData) }; // 2566235249
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnUserBanned = { "OnUserBanned", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnUserBanned), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnUserBanned_MetaData), NewProp_OnUserBanned_MetaData) }; // 2589852776
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_YouTube_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnChatEnded,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnGiftMembershipReceived,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMemberMilestoneChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMembershipGifting,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMessageDeleted,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnNewSponsor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeEnded,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeStarted,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperSticker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnTextMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnUserBanned,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::PropPointers) < 2048);
// ********** End Class UTentacle_YouTube Property Definitions *************************************
UObject* (*const Z_Construct_UClass_UTentacle_YouTube_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_YouTube_Statics::ClassParams = {
	&UTentacle_YouTube::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacle_YouTube_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_YouTube_Statics::Class_MetaDataParams)
};
void UTentacle_YouTube::StaticRegisterNativesUTentacle_YouTube()
{
	UClass* Class = UTentacle_YouTube::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_YouTube_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_YouTube()
{
	if (!Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton, Z_Construct_UClass_UTentacle_YouTube_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton;
}
UTentacle_YouTube::UTentacle_YouTube(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_YouTube);
UTentacle_YouTube::~UTentacle_YouTube() {}
// ********** End Class UTentacle_YouTube **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_YouTube, UTentacle_YouTube::StaticClass, TEXT("UTentacle_YouTube"), &Z_Registration_Info_UClass_UTentacle_YouTube, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_YouTube), 1310906043U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_3994551203{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
