// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_Kick.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_Kick() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionNew_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnChannelFollow_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "Comment", "// One per event kind, named after its webhook's title in Kick's reference.\n// Events that identify a viewer pass that viewer alongside the event; events\n// about the channel pass the event only.\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "One per event kind, named after its webhook's title in Kick's reference.\nEvents that identify a viewer pass that viewer alongside the event; events\nabout the channel pass the event only." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelFollow__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelFollow_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelFollow_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnChannelFollow_DelegateWrapper(const FMulticastScriptDelegate& OnChannelFollow, const UTclStreamEvent_Kick_ChannelFollowed* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnChannelFollow_Parms
	{
		const UTclStreamEvent_Kick_ChannelFollowed* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnChannelFollow_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnChannelFollow.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms
		{
			const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelRewardRedemptionUpdated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnChannelRewardRedemptionUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnChannelRewardRedemptionUpdated, const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms
	{
		const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnChannelRewardRedemptionUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms
		{
			const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionNew_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelSubscriptionCreated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnChannelSubscriptionCreated_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionCreated, const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms
	{
		const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnChannelSubscriptionCreated.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms
		{
			const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelSubscriptionGifts__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnChannelSubscriptionGifts_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionGifts, const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms
	{
		const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnChannelSubscriptionGifts.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms
		{
			const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelSubscriptionRenewal__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnChannelSubscriptionRenewal_DelegateWrapper(const FMulticastScriptDelegate& OnChannelSubscriptionRenewal, const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms
	{
		const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnChannelSubscriptionRenewal.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnChatMessage_Parms
		{
			const UTclStreamEvent_Kick_ChatMessage* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChatMessage_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChatMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChatMessage__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::Tentacle_Kick_eventOnChatMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::Tentacle_Kick_eventOnChatMessage_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage, const UTclStreamEvent_Kick_ChatMessage* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnChatMessage_Parms
	{
		const UTclStreamEvent_Kick_ChatMessage* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnChatMessage_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnChatMessage.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnKicksGifted_Parms
		{
			const UTclStreamEvent_Kick_KicksGifted* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnKicksGifted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnKicksGifted_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnKicksGifted__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::Tentacle_Kick_eventOnKicksGifted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::Tentacle_Kick_eventOnKicksGifted_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnKicksGifted_DelegateWrapper(const FMulticastScriptDelegate& OnKicksGifted, const UTclStreamEvent_Kick_KicksGifted* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnKicksGifted_Parms
	{
		const UTclStreamEvent_Kick_KicksGifted* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnKicksGifted_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnKicksGifted.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms
		{
			const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnLivestreamMetadataUpdated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnLivestreamMetadataUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamMetadataUpdated, const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event)
{
	struct Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms
	{
		const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event;
	};
	Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms Parms;
	Parms.Event=Event;
	OnLivestreamMetadataUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms
		{
			const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnLivestreamStatusUpdated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnLivestreamStatusUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnLivestreamStatusUpdated, const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event)
{
	struct Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms
	{
		const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event;
	};
	Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms Parms;
	Parms.Event=Event;
	OnLivestreamStatusUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics
	{
		struct Tentacle_Kick_eventOnModerationBanned_Parms
		{
			const UTclStreamEvent_Kick_ModerationBanned* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnModerationBanned_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnModerationBanned_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "OnModerationBanned__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::Tentacle_Kick_eventOnModerationBanned_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::Tentacle_Kick_eventOnModerationBanned_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_Kick::FOnModerationBanned_DelegateWrapper(const FMulticastScriptDelegate& OnModerationBanned, const UTclStreamEvent_Kick_ModerationBanned* Event, UTclViewer* Viewer)
{
	struct Tentacle_Kick_eventOnModerationBanned_Parms
	{
		const UTclStreamEvent_Kick_ModerationBanned* Event;
		UTclViewer* Viewer;
	};
	Tentacle_Kick_eventOnModerationBanned_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnModerationBanned.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UTentacle_Kick::execPostChatMessage)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Content);
		P_GET_ENUM(ETclKickChatMessageType,Z_Param_Type);
		P_GET_PROPERTY(FStrProperty,Z_Param_ReplyToMessageId);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->PostChatMessage(Z_Param_Content,ETclKickChatMessageType(Z_Param_Type),Z_Param_ReplyToMessageId);
		P_NATIVE_END;
	}
	void UTentacle_Kick::StaticRegisterNativesUTentacle_Kick()
	{
		UClass* Class = UTentacle_Kick::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "PostChatMessage", &UTentacle_Kick::execPostChatMessage },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics
	{
		struct Tentacle_Kick_eventPostChatMessage_Parms
		{
			FString Content;
			ETclKickChatMessageType Type;
			FString ReplyToMessageId;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Content_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Content;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReplyToMessageId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReplyToMessageId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Content_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Content = { "Content", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventPostChatMessage_Parms, Content), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Content_MetaData), Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Content_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventPostChatMessage_Parms, Type), Z_Construct_UEnum_Tentacle_ETclKickChatMessageType, METADATA_PARAMS(0, nullptr) }; // 2326923204
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_ReplyToMessageId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_ReplyToMessageId = { "ReplyToMessageId", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventPostChatMessage_Parms, ReplyToMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_ReplyToMessageId_MetaData), Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_ReplyToMessageId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Content,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Type_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::NewProp_ReplyToMessageId,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::Function_MetaDataParams[] = {
		{ "AdvancedDisplay", "ReplyToMessageId" },
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "/**\n\x09 * Post a message in the broadcaster's Kick chat: Kick's Post Chat Message.\n\x09 * To send on every connected platform at once, use the Tentacle actor's\n\x09 * Send Chat Message instead.\n\x09 *\n\x09 * Fire-and-forget: nothing is reported back, so a message Kick refuses\n\x09 * surfaces in Tentacle's log rather than in the game.\n\x09 *\n\x09 * @param Content          The message. 1-500 characters; anything else is\n\x09 *                         refused with a warning in the log instead of being sent.\n\x09 * @param Type             Post as the broadcaster (User) or as the channel's bot (Bot).\n\x09 * @param ReplyToMessageId The id of the chat message this one replies to\n\x09 *                         (a Kick chat message's Message Id). Empty for none.\n\x09 */" },
		{ "CPP_Default_ReplyToMessageId", "" },
		{ "CPP_Default_Type", "User" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "Post a message in the broadcaster's Kick chat: Kick's Post Chat Message.\nTo send on every connected platform at once, use the Tentacle actor's\nSend Chat Message instead.\n\nFire-and-forget: nothing is reported back, so a message Kick refuses\nsurfaces in Tentacle's log rather than in the game.\n\n@param Content          The message. 1-500 characters; anything else is\n                        refused with a warning in the log instead of being sent.\n@param Type             Post as the broadcaster (User) or as the channel's bot (Bot).\n@param ReplyToMessageId The id of the chat message this one replies to\n                        (a Kick chat message's Message Id). Empty for none." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_Kick, nullptr, "PostChatMessage", nullptr, nullptr, Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::Tentacle_Kick_eventPostChatMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::Tentacle_Kick_eventPostChatMessage_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacle_Kick_PostChatMessage()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_Kick);
	UClass* Z_Construct_UClass_UTentacle_Kick_NoRegister()
	{
		return UTentacle_Kick::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_Kick_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelFollow_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelFollow;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelRewardRedemptionUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelRewardRedemptionUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelSubscriptionCreated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelSubscriptionCreated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelSubscriptionGifts_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelSubscriptionGifts;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelSubscriptionRenewal_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelSubscriptionRenewal;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessage_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessage;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnKicksGifted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnKicksGifted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnLivestreamMetadataUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnLivestreamMetadataUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnLivestreamStatusUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnLivestreamStatusUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnModerationBanned_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnModerationBanned;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_Kick_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_Kick_Statics::FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature, "OnChannelFollow__DelegateSignature" }, // 2681952614
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature, "OnChannelRewardRedemptionUpdated__DelegateSignature" }, // 554519250
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature, "OnChannelSubscriptionCreated__DelegateSignature" }, // 3107550452
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature, "OnChannelSubscriptionGifts__DelegateSignature" }, // 1133304404
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature, "OnChannelSubscriptionRenewal__DelegateSignature" }, // 4283401835
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature, "OnChatMessage__DelegateSignature" }, // 3247130071
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature, "OnKicksGifted__DelegateSignature" }, // 2112794650
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature, "OnLivestreamMetadataUpdated__DelegateSignature" }, // 570944142
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature, "OnLivestreamStatusUpdated__DelegateSignature" }, // 3733928999
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature, "OnModerationBanned__DelegateSignature" }, // 1527681623
		{ &Z_Construct_UFunction_UTentacle_Kick_PostChatMessage, "PostChatMessage" }, // 138992390
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Kick on its own: every Kick event, one delegate per kind, and the calls that\n * address Kick alone, each named as Kick's own documentation names it (the\n * Channel Follow webhook is On Channel Follow here). Reached as the Tentacle\n * actor's Kick component.\n *\n * The Tentacle actor itself carries the cross-platform side, in Tentacle's own\n * words - On Follow for a follow on any platform, the chat command split, the\n * catch-all, Send Chat Message to every connected platform - and those fire\n * around the Kick delegates here. Listen here for what only Kick has, or to\n * react to Kick alone, and post here (Post Chat Message) to use Kick's own\n * options.\n */" },
		{ "IncludePath", "Base/Tentacle_Kick.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "Kick on its own: every Kick event, one delegate per kind, and the calls that\naddress Kick alone, each named as Kick's own documentation names it (the\nChannel Follow webhook is On Channel Follow here). Reached as the Tentacle\nactor's Kick component.\n\nThe Tentacle actor itself carries the cross-platform side, in Tentacle's own\nwords - On Follow for a follow on any platform, the chat command split, the\ncatch-all, Send Chat Message to every connected platform - and those fire\naround the Kick delegates here. Listen here for what only Kick has, or to\nreact to Kick alone, and post here (Post Chat Message) to use Kick's own\noptions." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelFollow_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "// One per event kind\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "One per event kind" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelFollow = { "OnChannelFollow", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelFollow), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelFollow_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelFollow_MetaData) }; // 2681952614
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelRewardRedemptionUpdated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelRewardRedemptionUpdated = { "OnChannelRewardRedemptionUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelRewardRedemptionUpdated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelRewardRedemptionUpdated_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelRewardRedemptionUpdated_MetaData) }; // 554519250
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionCreated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionCreated = { "OnChannelSubscriptionCreated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelSubscriptionCreated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionCreated_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionCreated_MetaData) }; // 3107550452
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionGifts_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionGifts = { "OnChannelSubscriptionGifts", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelSubscriptionGifts), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionGifts_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionGifts_MetaData) }; // 1133304404
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionRenewal_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionRenewal = { "OnChannelSubscriptionRenewal", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelSubscriptionRenewal), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionRenewal_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionRenewal_MetaData) }; // 4283401835
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChatMessage_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "/**\n\x09 * Every Kick chat message, commands included, as Kick sends it. The Tentacle\n\x09 * actor splits chat into On Chat Message and On Chat Command, and fires those\n\x09 * right after this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "Every Kick chat message, commands included, as Kick sends it. The Tentacle\nactor splits chat into On Chat Message and On Chat Command, and fires those\nright after this." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChatMessage = { "OnChatMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChatMessage), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChatMessage_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChatMessage_MetaData) }; // 3247130071
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnKicksGifted_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "/**\n\x09 * A viewer sending the streamer Kicks, Kick's own currency. The Tentacle\n\x09 * actor's On Donation fires right after this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "A viewer sending the streamer Kicks, Kick's own currency. The Tentacle\nactor's On Donation fires right after this." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnKicksGifted = { "OnKicksGifted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnKicksGifted), Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnKicksGifted_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnKicksGifted_MetaData) }; // 2112794650
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamMetadataUpdated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamMetadataUpdated = { "OnLivestreamMetadataUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnLivestreamMetadataUpdated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamMetadataUpdated_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamMetadataUpdated_MetaData) }; // 570944142
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamStatusUpdated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamStatusUpdated = { "OnLivestreamStatusUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnLivestreamStatusUpdated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamStatusUpdated_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamStatusUpdated_MetaData) }; // 3733928999
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnModerationBanned_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnModerationBanned = { "OnModerationBanned", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnModerationBanned), Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnModerationBanned_MetaData), Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnModerationBanned_MetaData) }; // 1527681623
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_Kick_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelFollow,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelRewardRedemptionUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionCreated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionGifts,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChannelSubscriptionRenewal,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnChatMessage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnKicksGifted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamMetadataUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnLivestreamStatusUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_Kick_Statics::NewProp_OnModerationBanned,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_Kick_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Kick>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_Kick_Statics::ClassParams = {
		&UTentacle_Kick::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTentacle_Kick_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_Kick_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_Kick_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacle_Kick()
	{
		if (!Z_Registration_Info_UClass_UTentacle_Kick.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Kick.OuterSingleton, Z_Construct_UClass_UTentacle_Kick_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_Kick.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_Kick>()
	{
		return UTentacle_Kick::StaticClass();
	}
	UTentacle_Kick::UTentacle_Kick(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_Kick);
	UTentacle_Kick::~UTentacle_Kick() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Kick, UTentacle_Kick::StaticClass, TEXT("UTentacle_Kick"), &Z_Registration_Info_UClass_UTentacle_Kick, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Kick), 2957723286U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_3156009908(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
