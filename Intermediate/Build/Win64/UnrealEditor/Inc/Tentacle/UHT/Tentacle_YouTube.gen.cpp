// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_YouTube.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_YouTube() {}
// Cross Module References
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
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnChatEnded_Parms
		{
			const UTclStreamEvent_YouTube_ChatEnded* Event;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnChatEnded_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "Comment", "// One per event kind, named after its message type in YouTube's reference.\n// Events that identify a viewer pass that viewer alongside the event; events\n// about the chat itself pass the event only.\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "One per event kind, named after its message type in YouTube's reference.\nEvents that identify a viewer pass that viewer alongside the event; events\nabout the chat itself pass the event only." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnChatEnded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnChatEnded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnChatEnded_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnGiftMembershipReceived_Parms
		{
			const UTclStreamEvent_YouTube_GiftMembershipReceived* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnGiftMembershipReceived_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_GiftMembershipReceived_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnGiftMembershipReceived_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnGiftMembershipReceived__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Tentacle_YouTube_eventOnGiftMembershipReceived_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::Tentacle_YouTube_eventOnGiftMembershipReceived_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnMemberMilestoneChat_Parms
		{
			const UTclStreamEvent_YouTube_MemberMilestoneChat* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMemberMilestoneChat_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMemberMilestoneChat_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMemberMilestoneChat__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnMemberMilestoneChat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnMemberMilestoneChat_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnMembershipGifting_Parms
		{
			const UTclStreamEvent_YouTube_MembershipGifting* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMembershipGifting_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMembershipGifting_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMembershipGifting__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Tentacle_YouTube_eventOnMembershipGifting_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::Tentacle_YouTube_eventOnMembershipGifting_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnMessageDeleted_Parms
		{
			const UTclStreamEvent_YouTube_MessageDeleted* Event;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMessageDeleted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMessageDeleted__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Tentacle_YouTube_eventOnMessageDeleted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::Tentacle_YouTube_eventOnMessageDeleted_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnNewSponsor_Parms
		{
			const UTclStreamEvent_YouTube_NewSponsor* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnNewSponsor_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnNewSponsor_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnNewSponsor__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Tentacle_YouTube_eventOnNewSponsor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::Tentacle_YouTube_eventOnNewSponsor_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms
		{
			const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSponsorOnlyModeEnded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms
		{
			const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSponsorOnlyModeStarted__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnSuperChat_Parms
		{
			const UTclStreamEvent_YouTube_SuperChat* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperChat_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperChat_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperChat_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSuperChat__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperChat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperChat_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnSuperSticker_Parms
		{
			const UTclStreamEvent_YouTube_SuperSticker* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperSticker_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperSticker_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSuperSticker__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperSticker_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::Tentacle_YouTube_eventOnSuperSticker_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnTextMessage_Parms
		{
			const UTclStreamEvent_YouTube_TextMessage* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnTextMessage_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_TextMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnTextMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnTextMessage__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Tentacle_YouTube_eventOnTextMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::Tentacle_YouTube_eventOnTextMessage_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics::FuncParams);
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
	struct Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics
	{
		struct Tentacle_YouTube_eventOnUserBanned_Parms
		{
			const UTclStreamEvent_YouTube_UserBanned* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnUserBanned_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnUserBanned_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnUserBanned__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Tentacle_YouTube_eventOnUserBanned_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::Tentacle_YouTube_eventOnUserBanned_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics::FuncParams);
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
	DEFINE_FUNCTION(UTentacle_YouTube::execSendChatMessage)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Message);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SendChatMessage(Z_Param_Message);
		P_NATIVE_END;
	}
	void UTentacle_YouTube::StaticRegisterNativesUTentacle_YouTube()
	{
		UClass* Class = UTentacle_YouTube::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SendChatMessage", &UTentacle_YouTube::execSendChatMessage },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics
	{
		struct Tentacle_YouTube_eventSendChatMessage_Parms
		{
			FString Message;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventSendChatMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message_MetaData), Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::NewProp_Message,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "Comment", "/**\n\x09 * Send a message to the live stream's YouTube chat. It goes out as the\n\x09 * streamer, since YouTube has no bot identity, and only while a stream with\n\x09 * a chat is live. To send on every connected platform at once, use the\n\x09 * Tentacle actor's Send Chat Message instead.\n\x09 *\n\x09 * Fire-and-forget: nothing is reported back, so a message YouTube refuses\n\x09 * surfaces in Tentacle's log rather than in the game.\n\x09 *\n\x09 * @param Message The chat text. 1-200 characters; anything else is refused\n\x09 *                with a warning in the log instead of being sent.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "Send a message to the live stream's YouTube chat. It goes out as the\nstreamer, since YouTube has no bot identity, and only while a stream with\na chat is live. To send on every connected platform at once, use the\nTentacle actor's Send Chat Message instead.\n\nFire-and-forget: nothing is reported back, so a message YouTube refuses\nsurfaces in Tentacle's log rather than in the game.\n\n@param Message The chat text. 1-200 characters; anything else is refused\n               with a warning in the log instead of being sent." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_YouTube, nullptr, "SendChatMessage", nullptr, nullptr, Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Tentacle_YouTube_eventSendChatMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics::PropPointers) < 2048);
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
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_YouTube);
	UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister()
	{
		return UTentacle_YouTube::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_YouTube_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatEnded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatEnded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnGiftMembershipReceived_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnGiftMembershipReceived;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnMemberMilestoneChat_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMemberMilestoneChat;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnMembershipGifting_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMembershipGifting;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnMessageDeleted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnMessageDeleted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnNewSponsor_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnNewSponsor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSponsorOnlyModeEnded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSponsorOnlyModeEnded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSponsorOnlyModeStarted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSponsorOnlyModeStarted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSuperChat_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuperChat;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSuperSticker_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSuperSticker;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnTextMessage_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTextMessage;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnUserBanned_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnUserBanned;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_YouTube_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_YouTube_Statics::FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature, "OnChatEnded__DelegateSignature" }, // 1004368228
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature, "OnGiftMembershipReceived__DelegateSignature" }, // 3153462577
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature, "OnMemberMilestoneChat__DelegateSignature" }, // 4131615471
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature, "OnMembershipGifting__DelegateSignature" }, // 3721620525
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature, "OnMessageDeleted__DelegateSignature" }, // 1319217982
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature, "OnNewSponsor__DelegateSignature" }, // 530857531
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature, "OnSponsorOnlyModeEnded__DelegateSignature" }, // 804251100
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature, "OnSponsorOnlyModeStarted__DelegateSignature" }, // 2219644295
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature, "OnSuperChat__DelegateSignature" }, // 3265841916
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature, "OnSuperSticker__DelegateSignature" }, // 2334274434
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature, "OnTextMessage__DelegateSignature" }, // 1211979361
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature, "OnUserBanned__DelegateSignature" }, // 1519566071
		{ &Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage, "SendChatMessage" }, // 2237004164
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * YouTube on its own: every message in a live stream's chat, one delegate per\n * kind, and the call that addresses YouTube alone, each named as YouTube's own\n * documentation names it (a textMessageEvent is On Text Message here). Reached\n * as the Tentacle actor's YouTube component.\n *\n * The Tentacle actor itself carries the cross-platform side, in Tentacle's own\n * words - On Donation for a Super Chat or a cheer, the chat command split, the\n * catch-all, Send Chat Message to every connected platform - and those fire\n * around the YouTube delegates here. Listen here for what only YouTube has, or\n * to react to YouTube alone.\n */" },
		{ "IncludePath", "Base/Tentacle_YouTube.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "YouTube on its own: every message in a live stream's chat, one delegate per\nkind, and the call that addresses YouTube alone, each named as YouTube's own\ndocumentation names it (a textMessageEvent is On Text Message here). Reached\nas the Tentacle actor's YouTube component.\n\nThe Tentacle actor itself carries the cross-platform side, in Tentacle's own\nwords - On Donation for a Super Chat or a cheer, the chat command split, the\ncatch-all, Send Chat Message to every connected platform - and those fire\naround the YouTube delegates here. Listen here for what only YouTube has, or\nto react to YouTube alone." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnChatEnded_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "Comment", "// One per event kind\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "One per event kind" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnChatEnded = { "OnChatEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnChatEnded), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnChatEnded_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnChatEnded_MetaData) }; // 1004368228
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnGiftMembershipReceived_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnGiftMembershipReceived = { "OnGiftMembershipReceived", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnGiftMembershipReceived), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnGiftMembershipReceived_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnGiftMembershipReceived_MetaData) }; // 3153462577
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMemberMilestoneChat_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMemberMilestoneChat = { "OnMemberMilestoneChat", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMemberMilestoneChat), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMemberMilestoneChat_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMemberMilestoneChat_MetaData) }; // 4131615471
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMembershipGifting_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMembershipGifting = { "OnMembershipGifting", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMembershipGifting), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMembershipGifting_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMembershipGifting_MetaData) }; // 3721620525
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMessageDeleted_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMessageDeleted = { "OnMessageDeleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMessageDeleted), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMessageDeleted_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnMessageDeleted_MetaData) }; // 1319217982
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnNewSponsor_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnNewSponsor = { "OnNewSponsor", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnNewSponsor), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnNewSponsor_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnNewSponsor_MetaData) }; // 530857531
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeEnded_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeEnded = { "OnSponsorOnlyModeEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSponsorOnlyModeEnded), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeEnded_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeEnded_MetaData) }; // 804251100
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeStarted_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeStarted = { "OnSponsorOnlyModeStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSponsorOnlyModeStarted), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeStarted_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSponsorOnlyModeStarted_MetaData) }; // 2219644295
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperChat_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperChat = { "OnSuperChat", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSuperChat), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperChat_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperChat_MetaData) }; // 3265841916
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperSticker_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperSticker = { "OnSuperSticker", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSuperSticker), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperSticker_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnSuperSticker_MetaData) }; // 2334274434
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnTextMessage_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "Comment", "/**\n\x09 * Every YouTube chat message, commands included, as YouTube sends it. The\n\x09 * Tentacle actor splits chat into On Chat Message and On Chat Command, and\n\x09 * fires those right after this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
		{ "ToolTip", "Every YouTube chat message, commands included, as YouTube sends it. The\nTentacle actor splits chat into On Chat Message and On Chat Command, and\nfires those right after this." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnTextMessage = { "OnTextMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnTextMessage), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnTextMessage_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnTextMessage_MetaData) }; // 1211979361
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnUserBanned_MetaData[] = {
		{ "Category", "Tentacle|YouTube" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_YouTube.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnUserBanned = { "OnUserBanned", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnUserBanned), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnUserBanned_MetaData), Z_Construct_UClass_UTentacle_YouTube_Statics::NewProp_OnUserBanned_MetaData) }; // 1519566071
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
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_YouTube_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_YouTube>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_YouTube_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacle_YouTube()
	{
		if (!Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton, Z_Construct_UClass_UTentacle_YouTube_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_YouTube>()
	{
		return UTentacle_YouTube::StaticClass();
	}
	UTentacle_YouTube::UTentacle_YouTube(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_YouTube);
	UTentacle_YouTube::~UTentacle_YouTube() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_YouTube, UTentacle_YouTube::StaticClass, TEXT("UTentacle_YouTube"), &Z_Registration_Info_UClass_UTentacle_YouTube, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_YouTube), 2219857250U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_2241090901(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
