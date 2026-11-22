// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle.h"
#include "../Base/TclPermissionPolicy.h"
#include "../Utilities/TclDataStatus.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	TENTACLE_API UClass* Z_Construct_UClass_ATentacle();
	TENTACLE_API UClass* Z_Construct_UClass_ATentacle_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclSettings_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewer_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTentacleMode();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclPermissionPolicy();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics
	{
		struct Tentacle_eventOnViewerAdded_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnViewerAdded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Tentacle_eventOnViewerAdded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::Tentacle_eventOnViewerAdded_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnViewerAdded_DelegateWrapper(const FMulticastScriptDelegate& OnViewerAdded, const UTclViewer* Viewer)
{
	struct Tentacle_eventOnViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
	Tentacle_eventOnViewerAdded_Parms Parms;
	Parms.Viewer=Viewer;
	OnViewerAdded.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics
	{
		struct Tentacle_eventOnConnectionStatusChanged_Parms
		{
			ETclConnectionStatus ConnectionStatus;
		};
		static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnConnectionStatusChanged_Parms, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(0, nullptr) }; // 3030258906
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::NewProp_ConnectionStatus,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnConnectionStatusChanged__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Tentacle_eventOnConnectionStatusChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::Tentacle_eventOnConnectionStatusChanged_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnConnectionStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnConnectionStatusChanged, ETclConnectionStatus ConnectionStatus)
{
	struct Tentacle_eventOnConnectionStatusChanged_Parms
	{
		ETclConnectionStatus ConnectionStatus;
	};
	Tentacle_eventOnConnectionStatusChanged_Parms Parms;
	Parms.ConnectionStatus=ConnectionStatus;
	OnConnectionStatusChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics
	{
		struct Tentacle_eventOnDataStatusChanged_Parms
		{
			FTclDataStatus DataStatus;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DataStatus_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_DataStatus;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::NewProp_DataStatus_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::NewProp_DataStatus = { "DataStatus", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnDataStatusChanged_Parms, DataStatus), Z_Construct_UScriptStruct_FTclDataStatus, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::NewProp_DataStatus_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::NewProp_DataStatus_MetaData) }; // 2447708349
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::NewProp_DataStatus,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnDataStatusChanged__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::Tentacle_eventOnDataStatusChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::Tentacle_eventOnDataStatusChanged_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnDataStatusChanged_DelegateWrapper(const FMulticastScriptDelegate& OnDataStatusChanged, FTclDataStatus const& DataStatus)
{
	struct Tentacle_eventOnDataStatusChanged_Parms
	{
		FTclDataStatus DataStatus;
	};
	Tentacle_eventOnDataStatusChanged_Parms Parms;
	Parms.DataStatus=DataStatus;
	OnDataStatusChanged.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics
	{
		struct Tentacle_eventOnStreamEvent_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnStreamEvent_Parms, Event), Z_Construct_UClass_UTclStreamEventBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnStreamEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "Comment", "// Stream, across platforms. Events that identify a viewer pass that viewer\n// alongside the event; events that describe the channel pass the event only.\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Stream, across platforms. Events that identify a viewer pass that viewer\nalongside the event; events that describe the channel pass the event only." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnStreamEvent__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::Tentacle_eventOnStreamEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::Tentacle_eventOnStreamEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnStreamEvent_DelegateWrapper(const FMulticastScriptDelegate& OnStreamEvent, const UTclStreamEventBase* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnStreamEvent_Parms
	{
		const UTclStreamEventBase* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnStreamEvent_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnStreamEvent.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics
	{
		struct Tentacle_eventOnChatJoin_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatJoin_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnChatJoin__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::Tentacle_eventOnChatJoin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::Tentacle_eventOnChatJoin_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnChatJoin_DelegateWrapper(const FMulticastScriptDelegate& OnChatJoin, UTclViewer* Viewer)
{
	struct Tentacle_eventOnChatJoin_Parms
	{
		UTclViewer* Viewer;
	};
	Tentacle_eventOnChatJoin_Parms Parms;
	Parms.Viewer=Viewer;
	OnChatJoin.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics
	{
		struct Tentacle_eventOnChatCommand_Parms
		{
			const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatCommand_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_ChatMessage_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_ChatMessage_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatCommand_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_ChatMessage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnChatCommand__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::Tentacle_eventOnChatCommand_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::Tentacle_eventOnChatCommand_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnChatCommand_DelegateWrapper(const FMulticastScriptDelegate& OnChatCommand, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer)
{
	struct Tentacle_eventOnChatCommand_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnChatCommand_Parms Parms;
	Parms.ChatMessage=ChatMessage;
	Parms.Viewer=Viewer;
	OnChatCommand.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics
	{
		struct Tentacle_eventOnChatMessage_Parms
		{
			const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessage_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_ChatMessage_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_ChatMessage_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_ChatMessage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnChatMessage__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::Tentacle_eventOnChatMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::Tentacle_eventOnChatMessage_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnChatMessage_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessage, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer)
{
	struct Tentacle_eventOnChatMessage_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnChatMessage_Parms Parms;
	Parms.ChatMessage=ChatMessage;
	Parms.Viewer=Viewer;
	OnChatMessage.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics
	{
		struct Tentacle_eventOnChatMessageWithEmojis_Parms
		{
			const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmojis_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_ChatMessage_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_ChatMessage_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmojis_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_ChatMessage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnChatMessageWithEmojis__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::Tentacle_eventOnChatMessageWithEmojis_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::Tentacle_eventOnChatMessageWithEmojis_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnChatMessageWithEmojis_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmojis, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer)
{
	struct Tentacle_eventOnChatMessageWithEmojis_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnChatMessageWithEmojis_Parms Parms;
	Parms.ChatMessage=ChatMessage;
	Parms.Viewer=Viewer;
	OnChatMessageWithEmojis.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics
	{
		struct Tentacle_eventOnChatMessageWithEmotes_Parms
		{
			const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
			UTclViewer* Viewer;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmotes_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_ChatMessage_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_ChatMessage_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmotes_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_ChatMessage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnChatMessageWithEmotes__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::Tentacle_eventOnChatMessageWithEmotes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::Tentacle_eventOnChatMessageWithEmotes_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnChatMessageWithEmotes_DelegateWrapper(const FMulticastScriptDelegate& OnChatMessageWithEmotes, const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage, UTclViewer* Viewer)
{
	struct Tentacle_eventOnChatMessageWithEmotes_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnChatMessageWithEmotes_Parms Parms;
	Parms.ChatMessage=ChatMessage;
	Parms.Viewer=Viewer;
	OnChatMessageWithEmotes.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics
	{
		struct Tentacle_eventOnBan_Parms
		{
			const UTclStreamEvent_Anywhere_Ban* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnBan_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnBan_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnBan__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::Tentacle_eventOnBan_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::Tentacle_eventOnBan_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnBan_DelegateWrapper(const FMulticastScriptDelegate& OnBan, const UTclStreamEvent_Anywhere_Ban* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnBan_Parms
	{
		const UTclStreamEvent_Anywhere_Ban* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnBan_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnBan.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics
	{
		struct Tentacle_eventOnChannelUpdate_Parms
		{
			const UTclStreamEvent_Anywhere_ChannelUpdate* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChannelUpdate_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::NewProp_Event,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnChannelUpdate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::Tentacle_eventOnChannelUpdate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::Tentacle_eventOnChannelUpdate_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnChannelUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnChannelUpdate, const UTclStreamEvent_Anywhere_ChannelUpdate* Event)
{
	struct Tentacle_eventOnChannelUpdate_Parms
	{
		const UTclStreamEvent_Anywhere_ChannelUpdate* Event;
	};
	Tentacle_eventOnChannelUpdate_Parms Parms;
	Parms.Event=Event;
	OnChannelUpdate.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics
	{
		struct Tentacle_eventOnDonation_Parms
		{
			const UTclStreamEvent_Anywhere_Donation* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnDonation_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnDonation_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnDonation__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::Tentacle_eventOnDonation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::Tentacle_eventOnDonation_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnDonation_DelegateWrapper(const FMulticastScriptDelegate& OnDonation, const UTclStreamEvent_Anywhere_Donation* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnDonation_Parms
	{
		const UTclStreamEvent_Anywhere_Donation* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnDonation_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnDonation.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics
	{
		struct Tentacle_eventOnFollow_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnFollow__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::Tentacle_eventOnFollow_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::Tentacle_eventOnFollow_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnFollow_DelegateWrapper(const FMulticastScriptDelegate& OnFollow, const UTclStreamEvent_Anywhere_Follow* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnFollow_Parms
	{
		const UTclStreamEvent_Anywhere_Follow* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnFollow_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnFollow.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics
	{
		struct Tentacle_eventOnRedemption_Parms
		{
			const UTclStreamEvent_Anywhere_Redemption* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnRedemption_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnRedemption_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnRedemption__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::Tentacle_eventOnRedemption_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::Tentacle_eventOnRedemption_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnRedemption_DelegateWrapper(const FMulticastScriptDelegate& OnRedemption, const UTclStreamEvent_Anywhere_Redemption* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnRedemption_Parms
	{
		const UTclStreamEvent_Anywhere_Redemption* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnRedemption_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnRedemption.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics
	{
		struct Tentacle_eventOnSubscription_Parms
		{
			const UTclStreamEvent_Anywhere_Subscription* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscription_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscription_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnSubscription__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::Tentacle_eventOnSubscription_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::Tentacle_eventOnSubscription_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnSubscription_DelegateWrapper(const FMulticastScriptDelegate& OnSubscription, const UTclStreamEvent_Anywhere_Subscription* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnSubscription_Parms
	{
		const UTclStreamEvent_Anywhere_Subscription* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnSubscription_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnSubscription.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics
	{
		struct Tentacle_eventOnSubscriptionGift_Parms
		{
			const UTclStreamEvent_Anywhere_SubscriptionGift* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionGift_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionGift_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnSubscriptionGift__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::Tentacle_eventOnSubscriptionGift_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::Tentacle_eventOnSubscriptionGift_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnSubscriptionGift_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionGift, const UTclStreamEvent_Anywhere_SubscriptionGift* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnSubscriptionGift_Parms
	{
		const UTclStreamEvent_Anywhere_SubscriptionGift* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnSubscriptionGift_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnSubscriptionGift.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics
	{
		struct Tentacle_eventOnSubscriptionRenewal_Parms
		{
			const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionRenewal_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event_MetaData), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionRenewal_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Event,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::NewProp_Viewer,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "OnSubscriptionRenewal__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::Tentacle_eventOnSubscriptionRenewal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::Tentacle_eventOnSubscriptionRenewal_Parms) < MAX_uint16);
	UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void ATentacle::FOnSubscriptionRenewal_DelegateWrapper(const FMulticastScriptDelegate& OnSubscriptionRenewal, const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event, UTclViewer* Viewer)
{
	struct Tentacle_eventOnSubscriptionRenewal_Parms
	{
		const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event;
		UTclViewer* Viewer;
	};
	Tentacle_eventOnSubscriptionRenewal_Parms Parms;
	Parms.Event=Event;
	Parms.Viewer=Viewer;
	OnSubscriptionRenewal.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(ATentacle::execDisconnect)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Disconnect();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execConnect)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Connect();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execDestroyAllViewers)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DestroyAllViewers();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execDestroyViewer)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DestroyViewer(Z_Param_ViewerId);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execFindViewerById)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
		P_GET_UBOOL_REF(Z_Param_Out_Found);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclViewer**)Z_Param__Result=P_THIS->FindViewerById(Z_Param_ViewerId,Z_Param_Out_Found);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execIsDataTemporary)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsDataTemporary();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execGetDataStatus)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FTclDataStatus*)Z_Param__Result=P_THIS->GetDataStatus();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execIsEmbedded)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsEmbedded();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execIsConnected)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsConnected();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execSendChatMessageToViewer)
	{
		P_GET_OBJECT(UTclViewer,Z_Param_Viewer);
		P_GET_PROPERTY(FStrProperty,Z_Param_Message);
		P_GET_UBOOL(Z_Param_bIsBot);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SendChatMessageToViewer(Z_Param_Viewer,Z_Param_Message,Z_Param_bIsBot);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execSendChatMessage)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Message);
		P_GET_UBOOL(Z_Param_bIsBot);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SendChatMessage(Z_Param_Message,Z_Param_bIsBot);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATentacle::execGetChatMessageMaxLength)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=ATentacle::GetChatMessageMaxLength();
		P_NATIVE_END;
	}
	void ATentacle::StaticRegisterNativesATentacle()
	{
		UClass* Class = ATentacle::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "Connect", &ATentacle::execConnect },
			{ "DestroyAllViewers", &ATentacle::execDestroyAllViewers },
			{ "DestroyViewer", &ATentacle::execDestroyViewer },
			{ "Disconnect", &ATentacle::execDisconnect },
			{ "FindViewerById", &ATentacle::execFindViewerById },
			{ "GetChatMessageMaxLength", &ATentacle::execGetChatMessageMaxLength },
			{ "GetDataStatus", &ATentacle::execGetDataStatus },
			{ "IsConnected", &ATentacle::execIsConnected },
			{ "IsDataTemporary", &ATentacle::execIsDataTemporary },
			{ "IsEmbedded", &ATentacle::execIsEmbedded },
			{ "SendChatMessage", &ATentacle::execSendChatMessage },
			{ "SendChatMessageToViewer", &ATentacle::execSendChatMessageToViewer },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ATentacle_Connect_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_Connect_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Start connecting, and keep retrying until Disconnect(). Idempotent, so a\n\x09 * game that is unsure whether it already connected can just call it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Start connecting, and keep retrying until Disconnect(). Idempotent, so a\ngame that is unsure whether it already connected can just call it." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_Connect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "Connect", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_Connect_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_Connect_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ATentacle_Connect()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_Connect_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Destroy all viewers. The same as Destroy All Viewers on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Destroy all viewers. The same as Destroy All Viewers on the Viewers component." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "DestroyAllViewers", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ATentacle_DestroyAllViewers()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_DestroyViewer_Statics
	{
		struct Tentacle_eventDestroyViewer_Parms
		{
			FString ViewerId;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventDestroyViewer_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId_MetaData), Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::NewProp_ViewerId,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Destroy a viewer. The same as Destroy Viewer on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Destroy a viewer. The same as Destroy Viewer on the Viewers component." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "DestroyViewer", nullptr, nullptr, Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Tentacle_eventDestroyViewer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::Tentacle_eventDestroyViewer_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_DestroyViewer()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_DestroyViewer_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_Disconnect_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_Disconnect_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Close the session and stop retrying. Safe to call while disconnected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Close the session and stop retrying. Safe to call while disconnected." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_Disconnect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "Disconnect", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_Disconnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_Disconnect_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ATentacle_Disconnect()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_Disconnect_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_FindViewerById_Statics
	{
		struct Tentacle_eventFindViewerById_Parms
		{
			FString ViewerId;
			bool Found;
			UTclViewer* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
		static void NewProp_Found_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventFindViewerById_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId_MetaData), Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId_MetaData) };
	void Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_eventFindViewerById_Parms*)Obj)->Found = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventFindViewerById_Parms), &Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventFindViewerById_Parms, ReturnValue), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ViewerId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_Found,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_FindViewerById_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Find a viewer by ID. The same as Find Viewer By Id on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Find a viewer by ID. The same as Find Viewer By Id on the Viewers component." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_FindViewerById_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "FindViewerById", nullptr, nullptr, Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Tentacle_eventFindViewerById_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_FindViewerById_Statics::Tentacle_eventFindViewerById_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_FindViewerById()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_FindViewerById_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics
	{
		struct Tentacle_eventGetChatMessageMaxLength_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventGetChatMessageMaxLength_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * The longest message the Send Chat Message nodes accept, in characters\n\x09 * (500). A longer message is not sent.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The longest message the Send Chat Message nodes accept, in characters\n(500). A longer message is not sent." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "GetChatMessageMaxLength", nullptr, nullptr, Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::Tentacle_eventGetChatMessageMaxLength_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::Tentacle_eventGetChatMessageMaxLength_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_GetDataStatus_Statics
	{
		struct Tentacle_eventGetDataStatus_Parms
		{
			FTclDataStatus ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventGetDataStatus_Parms, ReturnValue), Z_Construct_UScriptStruct_FTclDataStatus, METADATA_PARAMS(0, nullptr) }; // 2447708349
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether what Tentacle keeps (sign-ins, viewers, and their values)\n\x09 * outlasts this run. Temporary means Tentacle couldn't use the data in its\n\x09 * folder (a newer version of Tentacle last used it, or it couldn't be\n\x09 * opened): it still runs, but nothing is saved this session, and the reason\n\x09 * is in the log. Not Reported until a session opens, or when the Tentacle\n\x09 * it connects to doesn't say; in Paired mode it describes the Tentacle app's\n\x09 * data.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Whether what Tentacle keeps (sign-ins, viewers, and their values)\noutlasts this run. Temporary means Tentacle couldn't use the data in its\nfolder (a newer version of Tentacle last used it, or it couldn't be\nopened): it still runs, but nothing is saved this session, and the reason\nis in the log. Not Reported until a session opens, or when the Tentacle\nit connects to doesn't say; in Paired mode it describes the Tentacle app's\ndata." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "GetDataStatus", nullptr, nullptr, Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::Tentacle_eventGetDataStatus_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::Tentacle_eventGetDataStatus_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_GetDataStatus()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_GetDataStatus_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_IsConnected_Statics
	{
		struct Tentacle_eventIsConnected_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((Tentacle_eventIsConnected_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsConnected_Parms), &Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_IsConnected_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_IsConnected_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * True while a session with Tentacle is open: the same as Connection Status\n\x09 * being Connected. Not whether a platform is signed in, which the Connections\n\x09 * component says.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True while a session with Tentacle is open: the same as Connection Status\nbeing Connected. Not whether a platform is signed in, which the Connections\ncomponent says." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_IsConnected_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "IsConnected", nullptr, nullptr, Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_IsConnected_Statics::Tentacle_eventIsConnected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsConnected_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_IsConnected_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsConnected_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_IsConnected_Statics::Tentacle_eventIsConnected_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_IsConnected()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_IsConnected_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics
	{
		struct Tentacle_eventIsDataTemporary_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((Tentacle_eventIsDataTemporary_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsDataTemporary_Parms), &Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** True when nothing Tentacle keeps will be saved this session: Get Data Status is Temporary. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True when nothing Tentacle keeps will be saved this session: Get Data Status is Temporary." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "IsDataTemporary", nullptr, nullptr, Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::Tentacle_eventIsDataTemporary_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::Tentacle_eventIsDataTemporary_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_IsDataTemporary()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_IsEmbedded_Statics
	{
		struct Tentacle_eventIsEmbedded_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((Tentacle_eventIsEmbedded_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsEmbedded_Parms), &Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * True when Tentacle runs inside the game rather than in the Tentacle app:\n\x09 * Editor Mode while playing in the editor, Build Mode otherwise, or a\n\x09 * -tentacle-mode argument on the command line. Signing in from the game\n\x09 * only applies when this is true.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True when Tentacle runs inside the game rather than in the Tentacle app:\nEditor Mode while playing in the editor, Build Mode otherwise, or a\n-tentacle-mode argument on the command line. Signing in from the game\nonly applies when this is true." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "IsEmbedded", nullptr, nullptr, Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::Tentacle_eventIsEmbedded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::Tentacle_eventIsEmbedded_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_IsEmbedded()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_IsEmbedded_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_SendChatMessage_Statics
	{
		struct Tentacle_eventSendChatMessage_Parms
		{
			FString Message;
			bool bIsBot;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
		static void NewProp_bIsBot_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBot;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventSendChatMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_Message_MetaData), Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_Message_MetaData) };
	void Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_bIsBot_SetBit(void* Obj)
	{
		((Tentacle_eventSendChatMessage_Parms*)Obj)->bIsBot = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_bIsBot = { "bIsBot", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventSendChatMessage_Parms), &Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_bIsBot_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_Message,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::NewProp_bIsBot,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::Function_MetaDataParams[] = {
		{ "AdvancedDisplay", "bIsBot" },
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Send a chat message to every connected platform. To send on one platform\n\x09 * alone, with that platform's own options, use Send Chat Message on the\n\x09 * Twitch or YouTube component or Post Chat Message on the Kick component\n\x09 * instead.\n\x09 *\n\x09 * Fire-and-forget: the message is handed to Tentacle, which sends it on\n\x09 * every platform that is connected. Nothing is reported back, so a send\n\x09 * that fails app-side (no account connected, platform outage) surfaces in\n\x09 * Tentacle's log rather than in the game.\n\x09 *\n\x09 * @param Message The chat text. 1-500 characters; anything else is refused\n\x09 *                with a warning in the log instead of being sent.\n\x09 * @param bIsBot  Send as the bot identity where the platform supports one\n\x09 *                (Kick). Twitch has no separate bot identity yet, and\n\x09 *                YouTube has none, so the message comes from the\n\x09 *                broadcaster account there.\n\x09 */" },
		{ "CPP_Default_bIsBot", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Send a chat message to every connected platform. To send on one platform\nalone, with that platform's own options, use Send Chat Message on the\nTwitch or YouTube component or Post Chat Message on the Kick component\ninstead.\n\nFire-and-forget: the message is handed to Tentacle, which sends it on\nevery platform that is connected. Nothing is reported back, so a send\nthat fails app-side (no account connected, platform outage) surfaces in\nTentacle's log rather than in the game.\n\n@param Message The chat text. 1-500 characters; anything else is refused\n               with a warning in the log instead of being sent.\n@param bIsBot  Send as the bot identity where the platform supports one\n               (Kick). Twitch has no separate bot identity yet, and\n               YouTube has none, so the message comes from the\n               broadcaster account there." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "SendChatMessage", nullptr, nullptr, Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::Tentacle_eventSendChatMessage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::Tentacle_eventSendChatMessage_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_SendChatMessage()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_SendChatMessage_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics
	{
		struct Tentacle_eventSendChatMessageToViewer_Parms
		{
			UTclViewer* Viewer;
			FString Message;
			bool bIsBot;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
		static void NewProp_bIsBot_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBot;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventSendChatMessageToViewer_Parms, Viewer), Z_Construct_UClass_UTclViewer_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventSendChatMessageToViewer_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Message_MetaData), Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Message_MetaData) };
	void Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_bIsBot_SetBit(void* Obj)
	{
		((Tentacle_eventSendChatMessageToViewer_Parms*)Obj)->bIsBot = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_bIsBot = { "bIsBot", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventSendChatMessageToViewer_Parms), &Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_bIsBot_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Viewer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_Message,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::NewProp_bIsBot,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::Function_MetaDataParams[] = {
		{ "AdvancedDisplay", "bIsBot" },
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Send a chat message that mentions a specific viewer (\"@name message\") on\n\x09 * every connected platform.\n\x09 *\n\x09 * The mention uses the viewer's name on each platform, so the message only\n\x09 * reaches platforms where the viewer has an identity.\n\x09 *\n\x09 * @param Viewer  The viewer to mention. Required.\n\x09 * @param Message The chat text, before the mention is prepended. 1-500\n\x09 *                characters.\n\x09 * @param bIsBot  Send as the bot identity where the platform supports one.\n\x09 */" },
		{ "CPP_Default_bIsBot", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Send a chat message that mentions a specific viewer (\"@name message\") on\nevery connected platform.\n\nThe mention uses the viewer's name on each platform, so the message only\nreaches platforms where the viewer has an identity.\n\n@param Viewer  The viewer to mention. Required.\n@param Message The chat text, before the mention is prepended. 1-500\n               characters.\n@param bIsBot  Send as the bot identity where the platform supports one." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATentacle, nullptr, "SendChatMessageToViewer", nullptr, nullptr, Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::Tentacle_eventSendChatMessageToViewer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::Tentacle_eventSendChatMessageToViewer_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATentacle_SendChatMessageToViewer()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATentacle);
	UClass* Z_Construct_UClass_ATentacle_NoRegister()
	{
		return ATentacle::StaticClass();
	}
	struct Z_Construct_UClass_ATentacle_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnStreamEvent_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnStreamEvent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatJoin_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatJoin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatCommand_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatCommand;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessage_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessage;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessageWithEmojis_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessageWithEmojis;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessageWithEmotes_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessageWithEmotes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnBan_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnBan;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelUpdate_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelUpdate;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnDonation_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDonation;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnFollow_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFollow;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnRedemption_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnRedemption;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSubscription_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSubscription;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSubscriptionGift_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSubscriptionGift;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSubscriptionRenewal_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSubscriptionRenewal;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerAdded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerAdded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnConnectionStatusChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnectionStatusChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnDataStatusChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDataStatusChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Twitch_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Twitch;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Kick_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Kick;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_YouTube_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_YouTube;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Stream_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Stream;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Obs_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Obs;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerProperties_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ViewerProperties;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CustomEvents_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomEvents;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CustomControls_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomControls;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewers_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Bot_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Bot;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Timers_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Timers;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Connections;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Settings;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_HttpClient_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_HttpClient;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAutoConnect_MetaData[];
#endif
		static void NewProp_bAutoConnect_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoConnect;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SessionLabel_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SessionLabel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ConnectionPassword_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ConnectionPassword;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DataDirectoryOverride_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DataDirectoryOverride;
		static const UECodeGen_Private::FBytePropertyParams NewProp_EditorMode_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EditorMode_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_EditorMode;
		static const UECodeGen_Private::FBytePropertyParams NewProp_BuildMode_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BuildMode_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_BuildMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EmbeddedDataDirectory_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_EmbeddedDataDirectory;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TwitchClientId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_TwitchClientId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_KickClientId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_KickClientId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_KickSignInServerUrl_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_KickSignInServerUrl;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_YouTubeClientId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_YouTubeClientId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_YouTubeClientSecret_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_YouTubeClientSecret;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ConfigDirectory_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ConfigDirectory;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bCustomPermissions_MetaData[];
#endif
		static void NewProp_bCustomPermissions_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCustomPermissions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TwitchPermissions_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TwitchPermissions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_KickPermissions_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_KickPermissions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_YouTubePermissions_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_YouTubePermissions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SessionId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SessionId;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ConnectionStatus_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsReady_MetaData[];
#endif
		static void NewProp_bIsReady_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsReady;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ATentacle_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_ATentacle_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ATentacle_Connect, "Connect" }, // 2683067192
		{ &Z_Construct_UFunction_ATentacle_DestroyAllViewers, "DestroyAllViewers" }, // 409233963
		{ &Z_Construct_UFunction_ATentacle_DestroyViewer, "DestroyViewer" }, // 3037058372
		{ &Z_Construct_UFunction_ATentacle_Disconnect, "Disconnect" }, // 1031351774
		{ &Z_Construct_UFunction_ATentacle_FindViewerById, "FindViewerById" }, // 3721904185
		{ &Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength, "GetChatMessageMaxLength" }, // 1550879413
		{ &Z_Construct_UFunction_ATentacle_GetDataStatus, "GetDataStatus" }, // 1528677486
		{ &Z_Construct_UFunction_ATentacle_IsConnected, "IsConnected" }, // 3501945877
		{ &Z_Construct_UFunction_ATentacle_IsDataTemporary, "IsDataTemporary" }, // 2562280812
		{ &Z_Construct_UFunction_ATentacle_IsEmbedded, "IsEmbedded" }, // 3239942385
		{ &Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature, "OnBan__DelegateSignature" }, // 3913371459
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature, "OnChannelUpdate__DelegateSignature" }, // 3567119670
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature, "OnChatCommand__DelegateSignature" }, // 131989033
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature, "OnChatJoin__DelegateSignature" }, // 2150636621
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature, "OnChatMessage__DelegateSignature" }, // 1244083338
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature, "OnChatMessageWithEmojis__DelegateSignature" }, // 235611131
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature, "OnChatMessageWithEmotes__DelegateSignature" }, // 3111161802
		{ &Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature, "OnConnectionStatusChanged__DelegateSignature" }, // 3618689414
		{ &Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature, "OnDataStatusChanged__DelegateSignature" }, // 4089367834
		{ &Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature, "OnDonation__DelegateSignature" }, // 633348244
		{ &Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature, "OnFollow__DelegateSignature" }, // 2267059176
		{ &Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature, "OnRedemption__DelegateSignature" }, // 2825213187
		{ &Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature, "OnStreamEvent__DelegateSignature" }, // 2359770998
		{ &Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature, "OnSubscription__DelegateSignature" }, // 1442337102
		{ &Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature, "OnSubscriptionGift__DelegateSignature" }, // 3409574382
		{ &Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature, "OnSubscriptionRenewal__DelegateSignature" }, // 4098511709
		{ &Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature, "OnViewerAdded__DelegateSignature" }, // 375548312
		{ &Z_Construct_UFunction_ATentacle_SendChatMessage, "SendChatMessage" }, // 1805264669
		{ &Z_Construct_UFunction_ATentacle_SendChatMessageToViewer, "SendChatMessageToViewer" }, // 1194590196
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Core Tentacle actor. Owns all subsystem components, manages viewer state,\n * holds the connection to the Tentacle app, and routes messages.\n *\n * Stream events and chat that work across platforms live on the actor itself\n * (On Follow, On Chat Message, Send Chat Message); each platform's own live on\n * its Twitch, Kick, and YouTube components.\n *\n * Tentacle hosts the engine WebSocket listener and this actor dials in, so\n * several games (an editor PIE session next to a packaged build) can be\n * connected at once and the game never opens a listening socket.\n */" },
		{ "IncludePath", "Base/Tentacle.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Core Tentacle actor. Owns all subsystem components, manages viewer state,\nholds the connection to the Tentacle app, and routes messages.\n\nStream events and chat that work across platforms live on the actor itself\n(On Follow, On Chat Message, Send Chat Message); each platform's own live on\nits Twitch, Kick, and YouTube components.\n\nTentacle hosts the engine WebSocket listener and this actor dials in, so\nseveral games (an editor PIE session next to a packaged build) can be\nconnected at once and the game never opens a listening socket." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnStreamEvent_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Fires for every stream event, whatever its platform or kind, including\n\x09 * kinds this version of the plugin has no delegate of its own for: the one\n\x09 * to use for doing your own processing. Cast Event to the event class you\n\x09 * want to handle; its class says which platform it came from.\n\x09 *\n\x09 * For one event this fires first, then the event's own delegate on its\n\x09 * platform's component (for example On Channel Follow on the Twitch\n\x09 * component), then its cross-platform view here (On Follow). Viewer is the\n\x09 * viewer the event is about, or null for an event about the channel itself.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires for every stream event, whatever its platform or kind, including\nkinds this version of the plugin has no delegate of its own for: the one\nto use for doing your own processing. Cast Event to the event class you\nwant to handle; its class says which platform it came from.\n\nFor one event this fires first, then the event's own delegate on its\nplatform's component (for example On Channel Follow on the Twitch\ncomponent), then its cross-platform view here (On Follow). Viewer is the\nviewer the event is about, or null for an event about the channel itself." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnStreamEvent = { "OnStreamEvent", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnStreamEvent), Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnStreamEvent_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnStreamEvent_MetaData) }; // 2359770998
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatJoin_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Fires when a viewer joins chat. Only Twitch reports joins: Tentacle checks who\n\x09 * is in the Twitch chat every 30 seconds, so a join arrives up to 30 seconds after\n\x09 * it happens, and viewers already in chat when Tentacle connects to Twitch raise none.\n\x09 * Permission required on Twitch: \"Who's in chat\"\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires when a viewer joins chat. Only Twitch reports joins: Tentacle checks who\nis in the Twitch chat every 30 seconds, so a join arrives up to 30 seconds after\nit happens, and viewers already in chat when Tentacle connects to Twitch raise none.\nPermission required on Twitch: \"Who's in chat\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatJoin = { "OnChatJoin", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatJoin), Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatJoin_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatJoin_MetaData) }; // 2150636621
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatCommand_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message, on any platform, that Tentacle classified as a command. A command does not also fire On Chat Message. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message, on any platform, that Tentacle classified as a command. A command does not also fire On Chat Message." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatCommand = { "OnChatCommand", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatCommand), Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatCommand_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatCommand_MetaData) }; // 131989033
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessage_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message, on any platform, that is not a command. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message, on any platform, that is not a command." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessage = { "OnChatMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatMessage), Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessage_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessage_MetaData) }; // 1244083338
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmojis_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message or command carrying emojis, fired in addition to On Chat Message or On Chat Command. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message or command carrying emojis, fired in addition to On Chat Message or On Chat Command." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmojis = { "OnChatMessageWithEmojis", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatMessageWithEmojis), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmojis_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmojis_MetaData) }; // 235611131
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmotes_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message or command carrying emotes, fired in addition to On Chat Message or On Chat Command. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message or command carrying emotes, fired in addition to On Chat Message or On Chat Command." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmotes = { "OnChatMessageWithEmotes", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatMessageWithEmotes), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmotes_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmotes_MetaData) }; // 3111161802
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnBan_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer was banned, on any platform. Permission required on Twitch: \"Bans and timeouts\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer was banned, on any platform. Permission required on Twitch: \"Bans and timeouts\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnBan = { "OnBan", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnBan), Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnBan_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnBan_MetaData) }; // 3913371459
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnChannelUpdate_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** The channel's title or category changed, on any platform. Describes the channel, so it carries no viewer. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The channel's title or category changed, on any platform. Describes the channel, so it carries no viewer." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnChannelUpdate = { "OnChannelUpdate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChannelUpdate), Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnChannelUpdate_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnChannelUpdate_MetaData) }; // 3567119670
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnDonation_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer donated, on any platform (bits on Twitch, Super Chats and Super Stickers on YouTube). Permission required on Twitch: \"Bits\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer donated, on any platform (bits on Twitch, Super Chats and Super Stickers on YouTube). Permission required on Twitch: \"Bits\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnDonation = { "OnDonation", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnDonation), Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnDonation_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnDonation_MetaData) }; // 633348244
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnFollow_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer followed, on any platform. Permission required on Twitch: \"Follows\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer followed, on any platform. Permission required on Twitch: \"Follows\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnFollow = { "OnFollow", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnFollow), Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnFollow_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnFollow_MetaData) }; // 2267059176
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnRedemption_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer redeemed a channel reward, on any platform. Permissions required on Twitch: \"Channel Points redemptions\" or \"Channel Points rewards\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer redeemed a channel reward, on any platform. Permissions required on Twitch: \"Channel Points redemptions\" or \"Channel Points rewards\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnRedemption = { "OnRedemption", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnRedemption), Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnRedemption_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnRedemption_MetaData) }; // 2825213187
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscription_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer subscribed for the first time, on any platform. Permission required on Twitch: \"Subscriptions\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer subscribed for the first time, on any platform. Permission required on Twitch: \"Subscriptions\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscription = { "OnSubscription", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnSubscription), Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscription_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscription_MetaData) }; // 1442337102
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionGift_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer gifted subscriptions, on any platform. Permission required on Twitch: \"Subscriptions\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer gifted subscriptions, on any platform. Permission required on Twitch: \"Subscriptions\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionGift = { "OnSubscriptionGift", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnSubscriptionGift), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionGift_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionGift_MetaData) }; // 3409574382
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionRenewal_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer renewed a subscription, on any platform. Permission required on Twitch: \"Subscriptions\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer renewed a subscription, on any platform. Permission required on Twitch: \"Subscriptions\"" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionRenewal = { "OnSubscriptionRenewal", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnSubscriptionRenewal), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionRenewal_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionRenewal_MetaData) }; // 4098511709
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Fires once per viewer, the first time Tentacle tells this session about\n\x09 * them; never when a known viewer's data is refreshed. The Viewers\n\x09 * component's On Viewer Added fires right after this one.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires once per viewer, the first time Tentacle tells this session about\nthem; never when a known viewer's data is refreshed. The Viewers\ncomponent's On Viewer Added fires right after this one." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded = { "OnViewerAdded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnViewerAdded), Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded_MetaData) }; // 375548312
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged = { "OnConnectionStatusChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnConnectionStatusChanged), Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged_MetaData) }; // 3618689414
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_OnDataStatusChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Fires when Get Data Status changes, as a session with Tentacle opens:\n\x09 * after On Connection Status Changed. A temporary status is also written to\n\x09 * the log as a warning.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires when Get Data Status changes, as a session with Tentacle opens:\nafter On Connection Status Changed. A temporary status is also written to\nthe log as a warning." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_OnDataStatusChanged = { "OnDataStatusChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnDataStatusChanged), Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_OnDataStatusChanged_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_OnDataStatusChanged_MetaData) }; // 4089367834
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Twitch_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Twitch on its own: every Twitch event, one delegate per kind, and the calls that address Twitch alone. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Twitch on its own: every Twitch event, one delegate per kind, and the calls that address Twitch alone." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Twitch = { "Twitch", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Twitch), Z_Construct_UClass_UTentacle_Twitch_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Twitch_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Twitch_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Kick_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Kick on its own: every Kick event, one delegate per kind, and the calls that address Kick alone. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Kick on its own: every Kick event, one delegate per kind, and the calls that address Kick alone." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Kick = { "Kick", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Kick), Z_Construct_UClass_UTentacle_Kick_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Kick_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Kick_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_YouTube_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** YouTube on its own: every YouTube event, one delegate per kind, and the calls that address YouTube alone. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "YouTube on its own: every YouTube event, one delegate per kind, and the calls that address YouTube alone." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_YouTube = { "YouTube", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTube), Z_Construct_UClass_UTentacle_YouTube_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_YouTube_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_YouTube_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Stream_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Deprecated. Cross-platform stream events and chat now live on the Tentacle\n\x09 * actor itself, and each platform's own on its Twitch and Kick components.\n\x09 * Everything here still fires and works, after the new ones.\n\x09 */" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Use the Tentacle actor for cross-platform stream events and chat, and its Twitch and Kick components for each platform's own." },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Deprecated. Cross-platform stream events and chat now live on the Tentacle\nactor itself, and each platform's own on its Twitch and Kick components.\nEverything here still fires and works, after the new ones." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Stream = { "Stream", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Stream), Z_Construct_UClass_UTentacle_Stream_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Stream_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Stream_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Obs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Obs = { "Obs", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Obs), Z_Construct_UClass_UTentacle_Obs_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Obs_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Obs_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties = { "ViewerProperties", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ViewerProperties), Z_Construct_UClass_UTentacle_ViewerProperties_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents = { "CustomEvents", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, CustomEvents), Z_Construct_UClass_UTentacle_CustomEvents_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls = { "CustomControls", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, CustomControls), Z_Construct_UClass_UTentacle_CustomControls_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The viewer cache: every viewer Tentacle has told this session about, one\n\x09 * object per viewer for the whole session.\n\x09 */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The viewer cache: every viewer Tentacle has told this session about, one\nobject per viewer for the whole session." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Viewers), Z_Construct_UClass_UTentacle_Viewers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Bot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Tentacle's chat bot as the streamer configured it, with every command it answers, kept current. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Tentacle's chat bot as the streamer configured it, with every command it answers, kept current." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Bot = { "Bot", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Bot), Z_Construct_UClass_UTentacle_Bot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Bot_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Bot_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Timers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The timers the streamer defined in Tentacle, firing at the game, and their definitions, kept current. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The timers the streamer defined in Tentacle, firing at the game, and their definitions, kept current." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Timers = { "Timers", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Timers), Z_Construct_UClass_UTentacle_Timers_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Timers_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Timers_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Connections_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Signing the player in to Twitch, Kick, and YouTube from the game, and each\n\x09 * platform's connection. Only answered when Tentacle runs Embedded; the\n\x09 * Tentacle app has its own sign-in.\n\x09 */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Signing the player in to Twitch, Kick, and YouTube from the game, and each\nplatform's connection. Only answered when Tentacle runs Embedded; the\nTentacle app has its own sign-in." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Connections), Z_Construct_UClass_UTentacle_Connections_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Connections_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Connections_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_Settings_MetaData[] = {
		{ "Comment", "// --- Settings & HTTP ---\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "--- Settings & HTTP ---" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Settings), Z_Construct_UClass_UTclSettings_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_Settings_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_Settings_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient = { "HttpClient", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, HttpClient), Z_Construct_UClass_UTentacleHttpClient_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Connect as soon as the actor begins play. Turn it off to call Connect()\n\x09 * yourself - for a game that only wants Tentacle during a particular mode.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Connect as soon as the actor begins play. Turn it off to call Connect()\nyourself - for a game that only wants Tentacle during a particular mode." },
	};
#endif
	void Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_SetBit(void* Obj)
	{
		((ATentacle*)Obj)->bAutoConnect = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect = { "bAutoConnect", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Name shown for this game in Tentacle's engine list. Empty means the\n\x09 * project name, with \"(Editor)\" appended when running inside the editor.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Name shown for this game in Tentacle's engine list. Empty means the\nproject name, with \"(Editor)\" appended when running inside the editor." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel = { "SessionLabel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, SessionLabel), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionPassword_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Tentacle's connection password, for a Tentacle whose user set one under\n\x09 * Settings > System > Connection Password. Empty, the default, sends none,\n\x09 * which is all Tentacle asks for until a password is set. A game can set it\n\x09 * from its own settings screen before calling Connect. Not used in Embedded\n\x09 * mode.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "PasswordField", "TRUE" },
		{ "ToolTip", "Tentacle's connection password, for a Tentacle whose user set one under\nSettings > System > Connection Password. Empty, the default, sends none,\nwhich is all Tentacle asks for until a password is set. A game can set it\nfrom its own settings screen before calling Connect. Not used in Embedded\nmode." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionPassword = { "ConnectionPassword", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConnectionPassword), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionPassword_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionPassword_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Tentacle data folder to read the sidecar discovery file from, for running\n\x09 * against an isolated dev instance. Empty means Tentacle's default folder\n\x09 * (the Tentacle folder under %APPDATA% on Windows).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Tentacle data folder to read the sidecar discovery file from, for running\nagainst an isolated dev instance. Empty means Tentacle's default folder\n(the Tentacle folder under %APPDATA% on Windows)." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride = { "DataDirectoryOverride", nullptr, (EPropertyFlags)0x0010040000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, DataDirectoryOverride), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Where Tentacle runs while you Play In Editor: Paired, with the Tentacle\n\x09 * app on this machine, or Embedded, inside the game itself. A -tentacle-mode=paired or\n\x09 * -tentacle-mode=embedded argument on the command line wins over it. Read\n\x09 * each time the actor connects, so to switch while the game runs, set it,\n\x09 * then call Disconnect and Connect.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Where Tentacle runs while you Play In Editor: Paired, with the Tentacle\napp on this machine, or Embedded, inside the game itself. A -tentacle-mode=paired or\n-tentacle-mode=embedded argument on the command line wins over it. Read\neach time the actor connects, so to switch while the game runs, set it,\nthen call Disconnect and Connect." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode = { "EditorMode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, EditorMode), Z_Construct_UEnum_Tentacle_ETclTentacleMode, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode_MetaData) }; // 1443963369
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Where Tentacle runs in a packaged game, or one run standalone: Paired,\n\x09 * with the Tentacle app on the player's machine, or Embedded, inside the\n\x09 * game itself, so players need no app. A -tentacle-mode=paired or -tentacle-mode=embedded\n\x09 * argument on the command line wins over it. Read each time the actor\n\x09 * connects, so to switch while the game runs, set it, then call Disconnect\n\x09 * and Connect. A packaged game carries Tentacle's core when a Tentacle's\n\x09 * Build Mode is Embedded; one that only switches to Embedded while it runs\n\x09 * needs Project Settings > Plugins > Tentacle > Include Core In Paired\n\x09 * Builds.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Where Tentacle runs in a packaged game, or one run standalone: Paired,\nwith the Tentacle app on the player's machine, or Embedded, inside the\ngame itself, so players need no app. A -tentacle-mode=paired or -tentacle-mode=embedded\nargument on the command line wins over it. Read each time the actor\nconnects, so to switch while the game runs, set it, then call Disconnect\nand Connect. A packaged game carries Tentacle's core when a Tentacle's\nBuild Mode is Embedded; one that only switches to Embedded while it runs\nneeds Project Settings > Plugins > Tentacle > Include Core In Paired\nBuilds." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode = { "BuildMode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, BuildMode), Z_Construct_UEnum_Tentacle_ETclTentacleMode, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode_MetaData) }; // 1443963369
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_EmbeddedDataDirectory_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the folder Tentacle keeps its database, the player's\n\x09 * signed-in accounts, and its log in. Empty means a Tentacle folder in the\n\x09 * project's Saved folder, which a Shipping build keeps per player.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the folder Tentacle keeps its database, the player's\nsigned-in accounts, and its log in. Empty means a Tentacle folder in the\nproject's Saved folder, which a Shipping build keeps per player." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_EmbeddedDataDirectory = { "EmbeddedDataDirectory", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, EmbeddedDataDirectory), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_EmbeddedDataDirectory_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_EmbeddedDataDirectory_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchClientId_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client ID of your own Twitch app, to sign the player in\n\x09 * with instead of Tentacle's, for your game's name on Twitch's consent page.\n\x09 * Empty uses Tentacle's.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client ID of your own Twitch app, to sign the player in\nwith instead of Tentacle's, for your game's name on Twitch's consent page.\nEmpty uses Tentacle's." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchClientId = { "TwitchClientId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, TwitchClientId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchClientId_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchClientId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_KickClientId_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client ID of your own Kick app, to sign the player in\n\x09 * with instead of Tentacle's, for your game's name on Kick's consent page.\n\x09 * Kick finishes a sign-in only with the app's client secret, so set Kick\n\x09 * Sign In Server Url too: one without the other refuses Kick sign-ins.\n\x09 * Empty uses Tentacle's.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client ID of your own Kick app, to sign the player in\nwith instead of Tentacle's, for your game's name on Kick's consent page.\nKick finishes a sign-in only with the app's client secret, so set Kick\nSign In Server Url too: one without the other refuses Kick sign-ins.\nEmpty uses Tentacle's." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_KickClientId = { "KickClientId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, KickClientId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_KickClientId_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_KickClientId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_KickSignInServerUrl_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the address of your Kick sign-in server, which holds your\n\x09 * Kick app's client secret and finishes and renews sign-ins with it. Empty\n\x09 * uses Tentacle's.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the address of your Kick sign-in server, which holds your\nKick app's client secret and finishes and renews sign-ins with it. Empty\nuses Tentacle's." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_KickSignInServerUrl = { "KickSignInServerUrl", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, KickSignInServerUrl), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_KickSignInServerUrl_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_KickSignInServerUrl_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientId_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client ID of your own Google app, to sign the player in\n\x09 * to YouTube with. Tentacle has no Google app of its own, because Google gives\n\x09 * each app one daily quota, so a player can sign in to YouTube only with this\n\x09 * or with a Google app they set up themselves. Google asks for the app's\n\x09 * client secret too, so set YouTube Client Secret as well: one without the\n\x09 * other refuses YouTube sign-ins.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client ID of your own Google app, to sign the player in\nto YouTube with. Tentacle has no Google app of its own, because Google gives\neach app one daily quota, so a player can sign in to YouTube only with this\nor with a Google app they set up themselves. Google asks for the app's\nclient secret too, so set YouTube Client Secret as well: one without the\nother refuses YouTube sign-ins." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientId = { "YouTubeClientId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTubeClientId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientId_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientSecret_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client secret of the Google app YouTube Client Id names.\n\x09 * Google treats a device's secret as public, so it ships in the game like the\n\x09 * client ID.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client secret of the Google app YouTube Client Id names.\nGoogle treats a device's secret as public, so it ships in the game like the\nclient ID." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientSecret = { "YouTubeClientSecret", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTubeClientSecret), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientSecret_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientSecret_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_ConfigDirectory_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the folder Tentacle reads the game's config files from, the\n\x09 * timers, custom events, viewer properties, and bot commands the Tentacle\n\x09 * app's Data > Export writes there. Relative to the project folder\n\x09 * unless it is a full path. Every .json file in it is applied each time\n\x09 * Tentacle starts: what the files name is brought in line with them, what\n\x09 * they stop naming is removed (a viewer property is kept, with its values),\n\x09 * and what the game creates itself is never touched. The default folder ships inside a packaged\n\x09 * game with no setup. A folder of your own must be under Content and listed\n\x09 * in Project Settings > Packaging > Additional Non-Asset Directories to\n\x09 * Package.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the folder Tentacle reads the game's config files from, the\ntimers, custom events, viewer properties, and bot commands the Tentacle\napp's Data > Export writes there. Relative to the project folder\nunless it is a full path. Every .json file in it is applied each time\nTentacle starts: what the files name is brought in line with them, what\nthey stop naming is removed (a viewer property is kept, with its values),\nand what the game creates itself is never touched. The default folder ships inside a packaged\ngame with no setup. A folder of your own must be under Content and listed\nin Project Settings > Packaging > Additional Non-Asset Directories to\nPackage." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ConfigDirectory = { "ConfigDirectory", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConfigDirectory), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_ConfigDirectory_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_ConfigDirectory_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: ask Twitch, Kick, and YouTube only for the permissions in\n\x09 * Twitch Permissions, Kick Permissions, and YouTube Permissions, rather than\n\x09 * for everything Tentacle can use, with the player choosing what to turn off.\n\x09 * Chat is always asked for.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: ask Twitch, Kick, and YouTube only for the permissions in\nTwitch Permissions, Kick Permissions, and YouTube Permissions, rather than\nfor everything Tentacle can use, with the player choosing what to turn off.\nChat is always asked for." },
	};
#endif
	void Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions_SetBit(void* Obj)
	{
		((ATentacle*)Obj)->bCustomPermissions = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions = { "bCustomPermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchPermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** Embedded mode: what a Twitch sign-in asks for, with Custom Permissions on. */" },
		{ "EditCondition", "bCustomPermissions" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: what a Twitch sign-in asks for, with Custom Permissions on." },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchPermissions = { "TwitchPermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, TwitchPermissions), Z_Construct_UScriptStruct_FTclPermissionPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchPermissions_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchPermissions_MetaData) }; // 3923936744
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_KickPermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** Embedded mode: what a Kick sign-in asks for, with Custom Permissions on. */" },
		{ "EditCondition", "bCustomPermissions" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: what a Kick sign-in asks for, with Custom Permissions on." },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_KickPermissions = { "KickPermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, KickPermissions), Z_Construct_UScriptStruct_FTclPermissionPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_KickPermissions_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_KickPermissions_MetaData) }; // 3923936744
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubePermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** Embedded mode: what a YouTube sign-in asks for, with Custom Permissions on. */" },
		{ "EditCondition", "bCustomPermissions" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: what a YouTube sign-in asks for, with Custom Permissions on." },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubePermissions = { "YouTubePermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTubePermissions), Z_Construct_UScriptStruct_FTclPermissionPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubePermissions_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubePermissions_MetaData) }; // 3923936744
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id Tentacle assigned to this session. Empty while disconnected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The id Tentacle assigned to this session. Empty while disconnected." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, SessionId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Where the game's link to Tentacle stands, which says nothing about the\n\x09 * platforms: with Tentacle embedded in the game it is Connected whether or not\n\x09 * anyone is signed in. The Connections component says that.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Where the game's link to Tentacle stands, which says nothing about the\nplatforms: with Tentacle embedded in the game it is Connected whether or not\nanyone is signed in. The Connections component says that." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_MetaData) }; // 3030258906
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif
	void Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_SetBit(void* Obj)
	{
		((ATentacle*)Obj)->bIsReady = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady = { "bIsReady", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_MetaData), Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATentacle_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnStreamEvent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatJoin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatCommand,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmojis,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnChatMessageWithEmotes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnBan,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnChannelUpdate,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnDonation,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnFollow,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnRedemption,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscription,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionGift,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnSubscriptionRenewal,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnViewerAdded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnConnectionStatusChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_OnDataStatusChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Twitch,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Kick,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_YouTube,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Stream,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Obs,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ViewerProperties,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_CustomEvents,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_CustomControls,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Viewers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Bot,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Timers,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Connections,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_Settings,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_HttpClient,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_bAutoConnect,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_SessionLabel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionPassword,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_DataDirectoryOverride,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_EditorMode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_BuildMode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_EmbeddedDataDirectory,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchClientId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_KickClientId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_KickSignInServerUrl,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubeClientSecret,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ConfigDirectory,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_bCustomPermissions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_TwitchPermissions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_KickPermissions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_YouTubePermissions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_SessionId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_ConnectionStatus,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATentacle_Statics::NewProp_bIsReady,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ATentacle_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATentacle>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ATentacle_Statics::ClassParams = {
		&ATentacle::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ATentacle_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::Class_MetaDataParams), Z_Construct_UClass_ATentacle_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATentacle_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_ATentacle()
	{
		if (!Z_Registration_Info_UClass_ATentacle.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATentacle.OuterSingleton, Z_Construct_UClass_ATentacle_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ATentacle.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<ATentacle>()
	{
		return ATentacle::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ATentacle);
	ATentacle::~ATentacle() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ATentacle, ATentacle::StaticClass, TEXT("ATentacle"), &Z_Registration_Info_UClass_ATentacle, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATentacle), 3070216944U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_2948423727(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
