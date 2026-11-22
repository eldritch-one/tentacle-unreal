// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle.h"
#include "Base/TclPermissionPolicy.h"
#include "Utilities/TclDataStatus.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclConnectionStatus(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTentacleMode(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclDataStatus(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclPermissionPolicy(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSettings(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Bot(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomEvents(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Obs(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Stream(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Timers(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Twitch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_ViewerProperties(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Viewers(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnViewerAdded ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnViewerAdded_Parms
	{
		const UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnViewerAdded constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnViewerAdded constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnViewerAdded Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnViewerAdded_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewer_MetaData), NewProp_Viewer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnViewerAdded Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnViewerAdded__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnViewerAdded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnViewerAdded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnViewerAdded **********************************************************

// ********** Begin Delegate FOnConnectionStatusChanged ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnConnectionStatusChanged_Parms
	{
		ETclConnectionStatus ConnectionStatus;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnConnectionStatusChanged constinit property declarations ************
	static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnConnectionStatusChanged constinit property declarations **************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnConnectionStatusChanged Property Definitions ***********************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnConnectionStatusChanged_Parms, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(0, nullptr) }; // d3d731bcd7d05321fb88c4d50460488ade438021
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionStatus_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionStatus,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnConnectionStatusChanged Property Definitions *************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnConnectionStatusChanged__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnConnectionStatusChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnConnectionStatusChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnConnectionStatusChanged **********************************************

// ********** Begin Delegate FOnDataStatusChanged **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnDataStatusChanged_Parms
	{
		FTclDataStatus DataStatus;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataStatus_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnDataStatusChanged constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_DataStatus;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnDataStatusChanged constinit property declarations ********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnDataStatusChanged Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_DataStatus = { "DataStatus", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnDataStatusChanged_Parms, DataStatus), Z_Construct_UScriptStruct_FTclDataStatus, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataStatus_MetaData), NewProp_DataStatus_MetaData) }; // b451b9e6de94382516a16fda1d5a3674630ebe10
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DataStatus,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnDataStatusChanged Property Definitions *******************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnDataStatusChanged__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnDataStatusChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnDataStatusChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnDataStatusChanged ****************************************************

// ********** Begin Delegate FOnStreamEvent ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnStreamEvent_Parms
	{
		const UTclStreamEventBase* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// Stream, across platforms. Events that identify a viewer pass that viewer\n// alongside the event; events that describe the channel pass the event only.\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Stream, across platforms. Events that identify a viewer pass that viewer\nalongside the event; events that describe the channel pass the event only." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnStreamEvent constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnStreamEvent constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnStreamEvent Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnStreamEvent_Parms, Event), Z_Construct_UClass_UTclStreamEventBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnStreamEvent_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnStreamEvent Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnStreamEvent__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnStreamEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnStreamEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnStreamEvent **********************************************************

// ********** Begin Delegate FOnChatJoin ***********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnChatJoin_Parms
	{
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatJoin constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatJoin constinit property declarations *****************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatJoin Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatJoin_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatJoin Property Definitions ****************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnChatJoin__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnChatJoin_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnChatJoin_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChatJoin *************************************************************

// ********** Begin Delegate FOnChatCommand ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnChatCommand_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatCommand constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatCommand constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatCommand Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatCommand_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatMessage_MetaData), NewProp_ChatMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatCommand_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatCommand Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnChatCommand__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnChatCommand_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnChatCommand_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChatCommand **********************************************************

// ********** Begin Delegate FOnChatMessage ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnChatMessage_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatMessage constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatMessage constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatMessage Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessage_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatMessage_MetaData), NewProp_ChatMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatMessage Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnChatMessage__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChatMessage **********************************************************

// ********** Begin Delegate FOnChatMessageWithEmojis **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnChatMessageWithEmojis_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatMessageWithEmojis constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatMessageWithEmojis constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatMessageWithEmojis Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmojis_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatMessage_MetaData), NewProp_ChatMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmojis_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatMessageWithEmojis Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnChatMessageWithEmojis__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnChatMessageWithEmojis_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnChatMessageWithEmojis_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChatMessageWithEmojis ************************************************

// ********** Begin Delegate FOnChatMessageWithEmotes **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnChatMessageWithEmotes_Parms
	{
		const UTclStreamEvent_Anywhere_ChatMessage* ChatMessage;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatMessage_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatMessageWithEmotes constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatMessageWithEmotes constinit property declarations ****************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatMessageWithEmotes Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ChatMessage = { "ChatMessage", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmotes_Parms, ChatMessage), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatMessage_MetaData), NewProp_ChatMessage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChatMessageWithEmotes_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatMessageWithEmotes Property Definitions ***************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnChatMessageWithEmotes__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnChatMessageWithEmotes_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnChatMessageWithEmotes_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChatMessageWithEmotes ************************************************

// ********** Begin Delegate FOnBan ****************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnBan_Parms
	{
		const UTclStreamEvent_Anywhere_Ban* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnBan constinit property declarations ********************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnBan constinit property declarations **********************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnBan Property Definitions *******************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnBan_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnBan_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnBan Property Definitions *********************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnBan__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnBan_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnBan_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnBan ******************************************************************

// ********** Begin Delegate FOnChannelUpdate ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnChannelUpdate_Parms
	{
		const UTclStreamEvent_Anywhere_ChannelUpdate* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChannelUpdate constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChannelUpdate constinit property declarations ************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChannelUpdate Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnChannelUpdate_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChannelUpdate Property Definitions ***********************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnChannelUpdate__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnChannelUpdate_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnChannelUpdate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChannelUpdate ********************************************************

// ********** Begin Delegate FOnDonation ***********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnDonation_Parms
	{
		const UTclStreamEvent_Anywhere_Donation* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnDonation constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnDonation constinit property declarations *****************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnDonation Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnDonation_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnDonation_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnDonation Property Definitions ****************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnDonation__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnDonation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnDonation_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnDonation *************************************************************

// ********** Begin Delegate FOnFollow *************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnFollow_Parms
	{
		const UTclStreamEvent_Anywhere_Follow* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnFollow constinit property declarations *****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnFollow constinit property declarations *******************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnFollow Property Definitions ****************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnFollow Property Definitions ******************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnFollow__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnFollow_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnFollow_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnFollow ***************************************************************

// ********** Begin Delegate FOnRedemption *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnRedemption_Parms
	{
		const UTclStreamEvent_Anywhere_Redemption* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnRedemption constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnRedemption constinit property declarations ***************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnRedemption Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnRedemption_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnRedemption_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnRedemption Property Definitions **************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnRedemption__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnRedemption_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnRedemption_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnRedemption ***********************************************************

// ********** Begin Delegate FOnSubscription *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnSubscription_Parms
	{
		const UTclStreamEvent_Anywhere_Subscription* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSubscription constinit property declarations ***********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSubscription constinit property declarations *************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSubscription Property Definitions **********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscription_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscription_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSubscription Property Definitions ************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnSubscription__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnSubscription_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnSubscription_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSubscription *********************************************************

// ********** Begin Delegate FOnSubscriptionGift ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnSubscriptionGift_Parms
	{
		const UTclStreamEvent_Anywhere_SubscriptionGift* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSubscriptionGift constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSubscriptionGift constinit property declarations *********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSubscriptionGift Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionGift_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionGift_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSubscriptionGift Property Definitions ********************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnSubscriptionGift__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnSubscriptionGift_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnSubscriptionGift_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSubscriptionGift *****************************************************

// ********** Begin Delegate FOnSubscriptionRenewal ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_eventOnSubscriptionRenewal_Parms
	{
		const UTclStreamEvent_Anywhere_SubscriptionRenewal* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnSubscriptionRenewal constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnSubscriptionRenewal constinit property declarations ******************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnSubscriptionRenewal Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionRenewal_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventOnSubscriptionRenewal_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSubscriptionRenewal Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "OnSubscriptionRenewal__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventOnSubscriptionRenewal_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventOnSubscriptionRenewal_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSubscriptionRenewal **************************************************

// ********** Begin Class ATentacle Function Connect ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_Connect_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Start connecting, and keep retrying until Disconnect(). Idempotent, so a\n\x09 * game that is unsure whether it already connected can just call it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Start connecting, and keep retrying until Disconnect(). Idempotent, so a\ngame that is unsure whether it already connected can just call it." },
	};
#endif // WITH_METADATA

// ********** Begin Function Connect constinit property declarations *******************************
// ********** End Function Connect constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "Connect", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATentacle_Connect(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execConnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Connect();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function Connect *************************************************

// ********** Begin Class ATentacle Function DestroyAllViewers *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_DestroyAllViewers_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Destroy all viewers. The same as Destroy All Viewers on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Destroy all viewers. The same as Destroy All Viewers on the Viewers component." },
	};
#endif // WITH_METADATA

// ********** Begin Function DestroyAllViewers constinit property declarations *********************
// ********** End Function DestroyAllViewers constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "DestroyAllViewers", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATentacle_DestroyAllViewers(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execDestroyAllViewers)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyAllViewers();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function DestroyAllViewers ***************************************

// ********** Begin Class ATentacle Function DestroyViewer *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_DestroyViewer_Statics
struct UHT_STATICS
{
	struct Tentacle_eventDestroyViewer_Parms
	{
		FString ViewerId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Destroy a viewer. The same as Destroy Viewer on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Destroy a viewer. The same as Destroy Viewer on the Viewers component." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function DestroyViewer constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DestroyViewer constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DestroyViewer Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventDestroyViewer_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function DestroyViewer Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "DestroyViewer", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventDestroyViewer_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventDestroyViewer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_DestroyViewer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execDestroyViewer)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyViewer(Z_Param_ViewerId);
	P_NATIVE_END;
}
// ********** End Class ATentacle Function DestroyViewer *******************************************

// ********** Begin Class ATentacle Function Disconnect ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_Disconnect_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Close the session and stop retrying. Safe to call while disconnected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Close the session and stop retrying. Safe to call while disconnected." },
	};
#endif // WITH_METADATA

// ********** Begin Function Disconnect constinit property declarations ****************************
// ********** End Function Disconnect constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "Disconnect", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATentacle_Disconnect(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execDisconnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Disconnect();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function Disconnect **********************************************

// ********** Begin Class ATentacle Function FindViewerById ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_FindViewerById_Statics
struct UHT_STATICS
{
	struct Tentacle_eventFindViewerById_Parms
	{
		FString ViewerId;
		bool Found;
		UTclViewer* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Find a viewer by ID. The same as Find Viewer By Id on the Viewers component. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Find a viewer by ID. The same as Find Viewer By Id on the Viewers component." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindViewerById constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static void NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_eventFindViewerById_Parms*)Obj)->Found = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindViewerById constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindViewerById Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventFindViewerById_Parms, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventFindViewerById_Parms), &UHT_STATICS::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventFindViewerById_Parms, ReturnValue), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindViewerById Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "FindViewerById", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventFindViewerById_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventFindViewerById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_FindViewerById(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execFindViewerById)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ViewerId);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclViewer**)Z_Param__Result=P_THIS->FindViewerById(Z_Param_ViewerId,Z_Param_Out_Found);
	P_NATIVE_END;
}
// ********** End Class ATentacle Function FindViewerById ******************************************

// ********** Begin Class ATentacle Function GetChatMessageMaxLength *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength_Statics
struct UHT_STATICS
{
	struct Tentacle_eventGetChatMessageMaxLength_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * The longest message the Send Chat Message nodes accept, in characters\n\x09 * (500). A longer message is not sent.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The longest message the Send Chat Message nodes accept, in characters\n(500). A longer message is not sent." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetChatMessageMaxLength constinit property declarations ***************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetChatMessageMaxLength constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetChatMessageMaxLength Property Definitions **************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventGetChatMessageMaxLength_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetChatMessageMaxLength Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "GetChatMessageMaxLength", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventGetChatMessageMaxLength_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventGetChatMessageMaxLength_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execGetChatMessageMaxLength)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=ATentacle::GetChatMessageMaxLength();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function GetChatMessageMaxLength *********************************

// ********** Begin Class ATentacle Function GetDataStatus *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_GetDataStatus_Statics
struct UHT_STATICS
{
	struct Tentacle_eventGetDataStatus_Parms
	{
		FTclDataStatus ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether what Tentacle keeps (sign-ins, viewers, and their values)\n\x09 * outlasts this run. Temporary means Tentacle couldn't use the data in its\n\x09 * folder (a newer version of Tentacle last used it, or it couldn't be\n\x09 * opened): it still runs, but nothing is saved this session, and the reason\n\x09 * is in the log. Not Reported until a session opens, or when the Tentacle\n\x09 * it connects to doesn't say; in Paired mode it describes the Tentacle app's\n\x09 * data.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Whether what Tentacle keeps (sign-ins, viewers, and their values)\noutlasts this run. Temporary means Tentacle couldn't use the data in its\nfolder (a newer version of Tentacle last used it, or it couldn't be\nopened): it still runs, but nothing is saved this session, and the reason\nis in the log. Not Reported until a session opens, or when the Tentacle\nit connects to doesn't say; in Paired mode it describes the Tentacle app's\ndata." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetDataStatus constinit property declarations *************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetDataStatus constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetDataStatus Property Definitions ************************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventGetDataStatus_Parms, ReturnValue), Z_Construct_UScriptStruct_FTclDataStatus, METADATA_PARAMS(0, nullptr) }; // b451b9e6de94382516a16fda1d5a3674630ebe10
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetDataStatus Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "GetDataStatus", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventGetDataStatus_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventGetDataStatus_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_GetDataStatus(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execGetDataStatus)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTclDataStatus*)Z_Param__Result=P_THIS->GetDataStatus();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function GetDataStatus *******************************************

// ********** Begin Class ATentacle Function IsConnected *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_IsConnected_Statics
struct UHT_STATICS
{
	struct Tentacle_eventIsConnected_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * True while a session with Tentacle is open: the same as Connection Status\n\x09 * being Connected. Not whether a platform is signed in, which the Connections\n\x09 * component says.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True while a session with Tentacle is open: the same as Connection Status\nbeing Connected. Not whether a platform is signed in, which the Connections\ncomponent says." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsConnected constinit property declarations ***************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((Tentacle_eventIsConnected_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsConnected constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsConnected Property Definitions **************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsConnected_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsConnected Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "IsConnected", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventIsConnected_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventIsConnected_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_IsConnected(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execIsConnected)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsConnected();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function IsConnected *********************************************

// ********** Begin Class ATentacle Function IsDataTemporary ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_IsDataTemporary_Statics
struct UHT_STATICS
{
	struct Tentacle_eventIsDataTemporary_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** True when nothing Tentacle keeps will be saved this session: Get Data Status is Temporary. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True when nothing Tentacle keeps will be saved this session: Get Data Status is Temporary." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDataTemporary constinit property declarations ***********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((Tentacle_eventIsDataTemporary_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDataTemporary constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDataTemporary Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsDataTemporary_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsDataTemporary Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "IsDataTemporary", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventIsDataTemporary_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventIsDataTemporary_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_IsDataTemporary(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execIsDataTemporary)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsDataTemporary();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function IsDataTemporary *****************************************

// ********** Begin Class ATentacle Function IsEmbedded ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_IsEmbedded_Statics
struct UHT_STATICS
{
	struct Tentacle_eventIsEmbedded_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * True when Tentacle runs inside the game rather than in the Tentacle app:\n\x09 * Editor Mode while playing in the editor, Build Mode otherwise, or a\n\x09 * -tentacle-mode argument on the command line. Signing in from the game\n\x09 * only applies when this is true.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "True when Tentacle runs inside the game rather than in the Tentacle app:\nEditor Mode while playing in the editor, Build Mode otherwise, or a\n-tentacle-mode argument on the command line. Signing in from the game\nonly applies when this is true." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsEmbedded constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((Tentacle_eventIsEmbedded_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsEmbedded constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsEmbedded Property Definitions ***************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventIsEmbedded_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsEmbedded Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "IsEmbedded", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventIsEmbedded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventIsEmbedded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_IsEmbedded(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execIsEmbedded)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsEmbedded();
	P_NATIVE_END;
}
// ********** End Class ATentacle Function IsEmbedded **********************************************

// ********** Begin Class ATentacle Function SendChatMessage ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_SendChatMessage_Statics
struct UHT_STATICS
{
	struct Tentacle_eventSendChatMessage_Parms
	{
		FString Message;
		bool bIsBot;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "AdvancedDisplay", "bIsBot" },
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Send a chat message to every connected platform. To send on one platform\n\x09 * alone, with that platform's own options, use Send Chat Message on the\n\x09 * Twitch or YouTube component or Post Chat Message on the Kick component\n\x09 * instead.\n\x09 *\n\x09 * Fire-and-forget: the message is handed to Tentacle, which sends it on\n\x09 * every platform that is connected. Nothing is reported back, so a send\n\x09 * that fails app-side (no account connected, platform outage) surfaces in\n\x09 * Tentacle's log rather than in the game.\n\x09 *\n\x09 * @param Message The chat text. 1-500 characters; anything else is refused\n\x09 *                with a warning in the log instead of being sent.\n\x09 * @param bIsBot  Send as the bot identity where the platform supports one\n\x09 *                (Kick). Twitch has no separate bot identity yet, and\n\x09 *                YouTube has none, so the message comes from the\n\x09 *                broadcaster account there.\n\x09 */" },
		{ "CPP_Default_bIsBot", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Send a chat message to every connected platform. To send on one platform\nalone, with that platform's own options, use Send Chat Message on the\nTwitch or YouTube component or Post Chat Message on the Kick component\ninstead.\n\nFire-and-forget: the message is handed to Tentacle, which sends it on\nevery platform that is connected. Nothing is reported back, so a send\nthat fails app-side (no account connected, platform outage) surfaces in\nTentacle's log rather than in the game.\n\n@param Message The chat text. 1-500 characters; anything else is refused\n               with a warning in the log instead of being sent.\n@param bIsBot  Send as the bot identity where the platform supports one\n               (Kick). Twitch has no separate bot identity yet, and\n               YouTube has none, so the message comes from the\n               broadcaster account there." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SendChatMessage constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static void NewProp_bIsBot_SetBit(void* Obj)
	{
		((Tentacle_eventSendChatMessage_Parms*)Obj)->bIsBot = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBot;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SendChatMessage constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SendChatMessage Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventSendChatMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsBot = { "bIsBot", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventSendChatMessage_Parms), &UHT_STATICS::NewProp_bIsBot_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsBot,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SendChatMessage Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "SendChatMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventSendChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventSendChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_SendChatMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATentacle::execSendChatMessage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Message);
	P_GET_UBOOL(Z_Param_bIsBot);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SendChatMessage(Z_Param_Message,Z_Param_bIsBot);
	P_NATIVE_END;
}
// ********** End Class ATentacle Function SendChatMessage *****************************************

// ********** Begin Class ATentacle Function SendChatMessageToViewer *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATentacle_SendChatMessageToViewer_Statics
struct UHT_STATICS
{
	struct Tentacle_eventSendChatMessageToViewer_Parms
	{
		UTclViewer* Viewer;
		FString Message;
		bool bIsBot;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "AdvancedDisplay", "bIsBot" },
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Send a chat message that mentions a specific viewer (\"@name message\") on\n\x09 * every connected platform.\n\x09 *\n\x09 * The mention uses the viewer's name on each platform, so the message only\n\x09 * reaches platforms where the viewer has an identity.\n\x09 *\n\x09 * @param Viewer  The viewer to mention. Required.\n\x09 * @param Message The chat text, before the mention is prepended. 1-500\n\x09 *                characters.\n\x09 * @param bIsBot  Send as the bot identity where the platform supports one.\n\x09 */" },
		{ "CPP_Default_bIsBot", "false" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Send a chat message that mentions a specific viewer (\"@name message\") on\nevery connected platform.\n\nThe mention uses the viewer's name on each platform, so the message only\nreaches platforms where the viewer has an identity.\n\n@param Viewer  The viewer to mention. Required.\n@param Message The chat text, before the mention is prepended. 1-500\n               characters.\n@param bIsBot  Send as the bot identity where the platform supports one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SendChatMessageToViewer constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static void NewProp_bIsBot_SetBit(void* Obj)
	{
		((Tentacle_eventSendChatMessageToViewer_Parms*)Obj)->bIsBot = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsBot;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SendChatMessageToViewer constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SendChatMessageToViewer Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventSendChatMessageToViewer_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_eventSendChatMessageToViewer_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsBot = { "bIsBot", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_eventSendChatMessageToViewer_Parms), &UHT_STATICS::NewProp_bIsBot_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsBot,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SendChatMessageToViewer Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATentacle, nullptr, "SendChatMessageToViewer", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_eventSendChatMessageToViewer_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_eventSendChatMessageToViewer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATentacle_SendChatMessageToViewer(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
// ********** End Class ATentacle Function SendChatMessageToViewer *********************************

// ********** Begin Class ATentacle ****************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATentacle_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * Core Tentacle actor. Owns all subsystem components, manages viewer state,\n * holds the connection to the Tentacle app, and routes messages.\n *\n * Stream events and chat that work across platforms live on the actor itself\n * (On Follow, On Chat Message, Send Chat Message); each platform's own live on\n * its Twitch, Kick, and YouTube components.\n *\n * Tentacle hosts the engine WebSocket listener and this actor dials in, so\n * several games (an editor PIE session next to a packaged build) can be\n * connected at once and the game never opens a listening socket.\n */" },
		{ "IncludePath", "Base/Tentacle.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Core Tentacle actor. Owns all subsystem components, manages viewer state,\nholds the connection to the Tentacle app, and routes messages.\n\nStream events and chat that work across platforms live on the actor itself\n(On Follow, On Chat Message, Send Chat Message); each platform's own live on\nits Twitch, Kick, and YouTube components.\n\nTentacle hosts the engine WebSocket listener and this actor dials in, so\nseveral games (an editor PIE session next to a packaged build) can be\nconnected at once and the game never opens a listening socket." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnStreamEvent_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Fires for every stream event, whatever its platform or kind, including\n\x09 * kinds this version of the plugin has no delegate of its own for: the one\n\x09 * to use for doing your own processing. Cast Event to the event class you\n\x09 * want to handle; its class says which platform it came from.\n\x09 *\n\x09 * For one event this fires first, then the event's own delegate on its\n\x09 * platform's component (for example On Channel Follow on the Twitch\n\x09 * component), then its cross-platform view here (On Follow). Viewer is the\n\x09 * viewer the event is about, or null for an event about the channel itself.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires for every stream event, whatever its platform or kind, including\nkinds this version of the plugin has no delegate of its own for: the one\nto use for doing your own processing. Cast Event to the event class you\nwant to handle; its class says which platform it came from.\n\nFor one event this fires first, then the event's own delegate on its\nplatform's component (for example On Channel Follow on the Twitch\ncomponent), then its cross-platform view here (On Follow). Viewer is the\nviewer the event is about, or null for an event about the channel itself." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatJoin_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/**\n\x09 * Fires when a viewer joins chat. Only Twitch reports joins: Tentacle checks who\n\x09 * is in the Twitch chat every 30 seconds, so a join arrives up to 30 seconds after\n\x09 * it happens, and viewers already in chat when Tentacle connects to Twitch raise none.\n\x09 * Permission required on Twitch: \"Who's in chat\"\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires when a viewer joins chat. Only Twitch reports joins: Tentacle checks who\nis in the Twitch chat every 30 seconds, so a join arrives up to 30 seconds after\nit happens, and viewers already in chat when Tentacle connects to Twitch raise none.\nPermission required on Twitch: \"Who's in chat\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatCommand_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message, on any platform, that Tentacle classified as a command. A command does not also fire On Chat Message. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message, on any platform, that Tentacle classified as a command. A command does not also fire On Chat Message." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessage_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message, on any platform, that is not a command. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message, on any platform, that is not a command." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessageWithEmojis_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message or command carrying emojis, fired in addition to On Chat Message or On Chat Command. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message or command carrying emojis, fired in addition to On Chat Message or On Chat Command." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessageWithEmotes_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A chat message or command carrying emotes, fired in addition to On Chat Message or On Chat Command. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A chat message or command carrying emotes, fired in addition to On Chat Message or On Chat Command." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnBan_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer was banned, on any platform. Permission required on Twitch: \"Bans and timeouts\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer was banned, on any platform. Permission required on Twitch: \"Bans and timeouts\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelUpdate_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** The channel's title or category changed, on any platform. Describes the channel, so it carries no viewer. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The channel's title or category changed, on any platform. Describes the channel, so it carries no viewer." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnDonation_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer donated, on any platform (bits on Twitch, Super Chats and Super Stickers on YouTube). Permission required on Twitch: \"Bits\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer donated, on any platform (bits on Twitch, Super Chats and Super Stickers on YouTube). Permission required on Twitch: \"Bits\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFollow_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer followed, on any platform. Permission required on Twitch: \"Follows\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer followed, on any platform. Permission required on Twitch: \"Follows\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnRedemption_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer redeemed a channel reward, on any platform. Permissions required on Twitch: \"Channel Points redemptions\" or \"Channel Points rewards\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer redeemed a channel reward, on any platform. Permissions required on Twitch: \"Channel Points redemptions\" or \"Channel Points rewards\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSubscription_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer subscribed for the first time, on any platform. Permission required on Twitch: \"Subscriptions\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer subscribed for the first time, on any platform. Permission required on Twitch: \"Subscriptions\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSubscriptionGift_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer gifted subscriptions, on any platform. Permission required on Twitch: \"Subscriptions\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer gifted subscriptions, on any platform. Permission required on Twitch: \"Subscriptions\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSubscriptionRenewal_MetaData[] = {
		{ "Category", "Tentacle|Stream" },
		{ "Comment", "/** A viewer renewed a subscription, on any platform. Permission required on Twitch: \"Subscriptions\" */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "A viewer renewed a subscription, on any platform. Permission required on Twitch: \"Subscriptions\"" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnViewerAdded_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Fires once per viewer, the first time Tentacle tells this session about\n\x09 * them; never when a known viewer's data is refreshed. The Viewers\n\x09 * component's On Viewer Added fires right after this one.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires once per viewer, the first time Tentacle tells this session about\nthem; never when a known viewer's data is refreshed. The Viewers\ncomponent's On Viewer Added fires right after this one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnConnectionStatusChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnDataStatusChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Fires when Get Data Status changes, as a session with Tentacle opens:\n\x09 * after On Connection Status Changed. A temporary status is also written to\n\x09 * the log as a warning.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Fires when Get Data Status changes, as a session with Tentacle opens:\nafter On Connection Status Changed. A temporary status is also written to\nthe log as a warning." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Twitch_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Twitch on its own: every Twitch event, one delegate per kind, and the calls that address Twitch alone. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Twitch on its own: every Twitch event, one delegate per kind, and the calls that address Twitch alone." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Kick_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Kick on its own: every Kick event, one delegate per kind, and the calls that address Kick alone. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Kick on its own: every Kick event, one delegate per kind, and the calls that address Kick alone." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_YouTube_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** YouTube on its own: every YouTube event, one delegate per kind, and the calls that address YouTube alone. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "YouTube on its own: every YouTube event, one delegate per kind, and the calls that address YouTube alone." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stream_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Deprecated. Cross-platform stream events and chat now live on the Tentacle\n\x09 * actor itself, and each platform's own on its Twitch and Kick components.\n\x09 * Everything here still fires and works, after the new ones.\n\x09 */" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Use the Tentacle actor for cross-platform stream events and chat, and its Twitch and Kick components for each platform's own." },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Deprecated. Cross-platform stream events and chat now live on the Tentacle\nactor itself, and each platform's own on its Twitch and Kick components.\nEverything here still fires and works, after the new ones." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Obs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerProperties_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomEvents_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomControls_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Viewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * The viewer cache: every viewer Tentacle has told this session about, one\n\x09 * object per viewer for the whole session.\n\x09 */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The viewer cache: every viewer Tentacle has told this session about, one\nobject per viewer for the whole session." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bot_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Tentacle's chat bot as the streamer configured it, with every command it answers, kept current. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Tentacle's chat bot as the streamer configured it, with every command it answers, kept current." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Timers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The timers the streamer defined in Tentacle, firing at the game, and their definitions, kept current. */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The timers the streamer defined in Tentacle, firing at the game, and their definitions, kept current." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Signing the player in to Twitch, Kick, and YouTube from the game, and each\n\x09 * platform's connection. Only answered when Tentacle runs Embedded; the\n\x09 * Tentacle app has its own sign-in.\n\x09 */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Signing the player in to Twitch, Kick, and YouTube from the game, and each\nplatform's connection. Only answered when Tentacle runs Embedded; the\nTentacle app has its own sign-in." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[] = {
		{ "Comment", "// --- Settings & HTTP ---\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "--- Settings & HTTP ---" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HttpClient_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoConnect_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Connect as soon as the actor begins play. Turn it off to call Connect()\n\x09 * yourself - for a game that only wants Tentacle during a particular mode.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Connect as soon as the actor begins play. Turn it off to call Connect()\nyourself - for a game that only wants Tentacle during a particular mode." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SessionLabel_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Name shown for this game in Tentacle's engine list. Empty means the\n\x09 * project name, with \"(Editor)\" appended when running inside the editor.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Name shown for this game in Tentacle's engine list. Empty means the\nproject name, with \"(Editor)\" appended when running inside the editor." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConnectionPassword_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Tentacle's connection password, for a Tentacle whose user set one under\n\x09 * Settings > System > Connection Password. Empty, the default, sends none,\n\x09 * which is all Tentacle asks for until a password is set. A game can set it\n\x09 * from its own settings screen before calling Connect. Not used in Embedded\n\x09 * mode.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "PasswordField", "TRUE" },
		{ "ToolTip", "Tentacle's connection password, for a Tentacle whose user set one under\nSettings > System > Connection Password. Empty, the default, sends none,\nwhich is all Tentacle asks for until a password is set. A game can set it\nfrom its own settings screen before calling Connect. Not used in Embedded\nmode." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataDirectoryOverride_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Tentacle data folder to read the sidecar discovery file from, for running\n\x09 * against an isolated dev instance. Empty means Tentacle's default folder\n\x09 * (the Tentacle folder under %APPDATA% on Windows).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Tentacle data folder to read the sidecar discovery file from, for running\nagainst an isolated dev instance. Empty means Tentacle's default folder\n(the Tentacle folder under %APPDATA% on Windows)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EditorMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Where Tentacle runs while you Play In Editor: Paired, with the Tentacle\n\x09 * app on this machine, or Embedded, inside the game itself. A -tentacle-mode=paired or\n\x09 * -tentacle-mode=embedded argument on the command line wins over it. Read\n\x09 * each time the actor connects, so to switch while the game runs, set it,\n\x09 * then call Disconnect and Connect.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Where Tentacle runs while you Play In Editor: Paired, with the Tentacle\napp on this machine, or Embedded, inside the game itself. A -tentacle-mode=paired or\n-tentacle-mode=embedded argument on the command line wins over it. Read\neach time the actor connects, so to switch while the game runs, set it,\nthen call Disconnect and Connect." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuildMode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Where Tentacle runs in a packaged game, or one run standalone: Paired,\n\x09 * with the Tentacle app on the player's machine, or Embedded, inside the\n\x09 * game itself, so players need no app. A -tentacle-mode=paired or -tentacle-mode=embedded\n\x09 * argument on the command line wins over it. Read each time the actor\n\x09 * connects, so to switch while the game runs, set it, then call Disconnect\n\x09 * and Connect. A packaged game carries Tentacle's core when a Tentacle's\n\x09 * Build Mode is Embedded; one that only switches to Embedded while it runs\n\x09 * needs Project Settings > Plugins > Tentacle > Include Core In Paired\n\x09 * Builds.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Where Tentacle runs in a packaged game, or one run standalone: Paired,\nwith the Tentacle app on the player's machine, or Embedded, inside the\ngame itself, so players need no app. A -tentacle-mode=paired or -tentacle-mode=embedded\nargument on the command line wins over it. Read each time the actor\nconnects, so to switch while the game runs, set it, then call Disconnect\nand Connect. A packaged game carries Tentacle's core when a Tentacle's\nBuild Mode is Embedded; one that only switches to Embedded while it runs\nneeds Project Settings > Plugins > Tentacle > Include Core In Paired\nBuilds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EmbeddedDataDirectory_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the folder Tentacle keeps its database, the player's\n\x09 * signed-in accounts, and its log in. Empty means a Tentacle folder in the\n\x09 * project's Saved folder, which a Shipping build keeps per player.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the folder Tentacle keeps its database, the player's\nsigned-in accounts, and its log in. Empty means a Tentacle folder in the\nproject's Saved folder, which a Shipping build keeps per player." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TwitchClientId_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client ID of your own Twitch app, to sign the player in\n\x09 * with instead of Tentacle's, for your game's name on Twitch's consent page.\n\x09 * Empty uses Tentacle's.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client ID of your own Twitch app, to sign the player in\nwith instead of Tentacle's, for your game's name on Twitch's consent page.\nEmpty uses Tentacle's." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_KickClientId_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client ID of your own Kick app, to sign the player in\n\x09 * with instead of Tentacle's, for your game's name on Kick's consent page.\n\x09 * Kick finishes a sign-in only with the app's client secret, so set Kick\n\x09 * Sign In Server Url too: one without the other refuses Kick sign-ins.\n\x09 * Empty uses Tentacle's.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client ID of your own Kick app, to sign the player in\nwith instead of Tentacle's, for your game's name on Kick's consent page.\nKick finishes a sign-in only with the app's client secret, so set Kick\nSign In Server Url too: one without the other refuses Kick sign-ins.\nEmpty uses Tentacle's." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_KickSignInServerUrl_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the address of your Kick sign-in server, which holds your\n\x09 * Kick app's client secret and finishes and renews sign-ins with it. Empty\n\x09 * uses Tentacle's.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the address of your Kick sign-in server, which holds your\nKick app's client secret and finishes and renews sign-ins with it. Empty\nuses Tentacle's." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_YouTubeClientId_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client ID of your own Google app, to sign the player in\n\x09 * to YouTube with. Tentacle has no Google app of its own, because Google gives\n\x09 * each app one daily quota, so a player can sign in to YouTube only with this\n\x09 * or with a Google app they set up themselves. Google asks for the app's\n\x09 * client secret too, so set YouTube Client Secret as well: one without the\n\x09 * other refuses YouTube sign-ins.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client ID of your own Google app, to sign the player in\nto YouTube with. Tentacle has no Google app of its own, because Google gives\neach app one daily quota, so a player can sign in to YouTube only with this\nor with a Google app they set up themselves. Google asks for the app's\nclient secret too, so set YouTube Client Secret as well: one without the\nother refuses YouTube sign-ins." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_YouTubeClientSecret_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the client secret of the Google app YouTube Client Id names.\n\x09 * Google treats a device's secret as public, so it ships in the game like the\n\x09 * client ID.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the client secret of the Google app YouTube Client Id names.\nGoogle treats a device's secret as public, so it ships in the game like the\nclient ID." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConfigDirectory_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: the folder Tentacle reads the game's config files from, the\n\x09 * timers, custom events, viewer properties, and bot commands the Tentacle\n\x09 * app's Data > Export writes there. Relative to the project folder\n\x09 * unless it is a full path. Every .json file in it is applied each time\n\x09 * Tentacle starts: what the files name is brought in line with them, what\n\x09 * they stop naming is removed (a viewer property is kept, with its values),\n\x09 * and what the game creates itself is never touched. The default folder ships inside a packaged\n\x09 * game with no setup. A folder of your own must be under Content and listed\n\x09 * in Project Settings > Packaging > Additional Non-Asset Directories to\n\x09 * Package.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: the folder Tentacle reads the game's config files from, the\ntimers, custom events, viewer properties, and bot commands the Tentacle\napp's Data > Export writes there. Relative to the project folder\nunless it is a full path. Every .json file in it is applied each time\nTentacle starts: what the files name is brought in line with them, what\nthey stop naming is removed (a viewer property is kept, with its values),\nand what the game creates itself is never touched. The default folder ships inside a packaged\ngame with no setup. A folder of your own must be under Content and listed\nin Project Settings > Packaging > Additional Non-Asset Directories to\nPackage." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bCustomPermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/**\n\x09 * Embedded mode: ask Twitch, Kick, and YouTube only for the permissions in\n\x09 * Twitch Permissions, Kick Permissions, and YouTube Permissions, rather than\n\x09 * for everything Tentacle can use, with the player choosing what to turn off.\n\x09 * Chat is always asked for.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: ask Twitch, Kick, and YouTube only for the permissions in\nTwitch Permissions, Kick Permissions, and YouTube Permissions, rather than\nfor everything Tentacle can use, with the player choosing what to turn off.\nChat is always asked for." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TwitchPermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** Embedded mode: what a Twitch sign-in asks for, with Custom Permissions on. */" },
		{ "EditCondition", "bCustomPermissions" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: what a Twitch sign-in asks for, with Custom Permissions on." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_KickPermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** Embedded mode: what a Kick sign-in asks for, with Custom Permissions on. */" },
		{ "EditCondition", "bCustomPermissions" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: what a Kick sign-in asks for, with Custom Permissions on." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_YouTubePermissions_MetaData[] = {
		{ "Category", "Tentacle|Embedded" },
		{ "Comment", "/** Embedded mode: what a YouTube sign-in asks for, with Custom Permissions on. */" },
		{ "EditCondition", "bCustomPermissions" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Embedded mode: what a YouTube sign-in asks for, with Custom Permissions on." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SessionId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id Tentacle assigned to this session. Empty while disconnected. */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "The id Tentacle assigned to this session. Empty while disconnected." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConnectionStatus_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Where the game's link to Tentacle stands, which says nothing about the\n\x09 * platforms: with Tentacle embedded in the game it is Connected whether or not\n\x09 * anyone is signed in. The Connections component says that.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
		{ "ToolTip", "Where the game's link to Tentacle stands, which says nothing about the\nplatforms: with Tentacle embedded in the game it is Connected whether or not\nanyone is signed in. The Connections component says that." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsReady_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Base/Tentacle.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATentacle constinit property declarations ********************************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnStreamEvent;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatJoin;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatCommand;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessage;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessageWithEmojis;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessageWithEmotes;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnBan;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelUpdate;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDonation;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFollow;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnRedemption;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSubscription;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSubscriptionGift;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSubscriptionRenewal;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnViewerAdded;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnConnectionStatusChanged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDataStatusChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Twitch;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Kick;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_YouTube;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Stream;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Obs;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ViewerProperties;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomEvents;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomControls;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewers;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Bot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Timers;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connections;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Settings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HttpClient;
	static void NewProp_bAutoConnect_SetBit(void* Obj)
	{
		((ATentacle*)Obj)->bAutoConnect = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoConnect;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SessionLabel;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConnectionPassword;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DataDirectoryOverride;
	static const UECodeGen_Private::FBytePropertyParams NewProp_EditorMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_EditorMode;
	static const UECodeGen_Private::FBytePropertyParams NewProp_BuildMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_BuildMode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmbeddedDataDirectory;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TwitchClientId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_KickClientId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_KickSignInServerUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_YouTubeClientId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_YouTubeClientSecret;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ConfigDirectory;
	static void NewProp_bCustomPermissions_SetBit(void* Obj)
	{
		((ATentacle*)Obj)->bCustomPermissions = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bCustomPermissions;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TwitchPermissions;
	static const UECodeGen_Private::FStructPropertyParams NewProp_KickPermissions;
	static const UECodeGen_Private::FStructPropertyParams NewProp_YouTubePermissions;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SessionId;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ConnectionStatus_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ConnectionStatus;
	static void NewProp_bIsReady_SetBit(void* Obj)
	{
		((ATentacle*)Obj)->bIsReady = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsReady;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATentacle constinit property declarations **********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("Connect"), .Pointer = &ATentacle::execConnect },
		{ .NameUTF8 = UTF8TEXT("DestroyAllViewers"), .Pointer = &ATentacle::execDestroyAllViewers },
		{ .NameUTF8 = UTF8TEXT("DestroyViewer"), .Pointer = &ATentacle::execDestroyViewer },
		{ .NameUTF8 = UTF8TEXT("Disconnect"), .Pointer = &ATentacle::execDisconnect },
		{ .NameUTF8 = UTF8TEXT("FindViewerById"), .Pointer = &ATentacle::execFindViewerById },
		{ .NameUTF8 = UTF8TEXT("GetChatMessageMaxLength"), .Pointer = &ATentacle::execGetChatMessageMaxLength },
		{ .NameUTF8 = UTF8TEXT("GetDataStatus"), .Pointer = &ATentacle::execGetDataStatus },
		{ .NameUTF8 = UTF8TEXT("IsConnected"), .Pointer = &ATentacle::execIsConnected },
		{ .NameUTF8 = UTF8TEXT("IsDataTemporary"), .Pointer = &ATentacle::execIsDataTemporary },
		{ .NameUTF8 = UTF8TEXT("IsEmbedded"), .Pointer = &ATentacle::execIsEmbedded },
		{ .NameUTF8 = UTF8TEXT("SendChatMessage"), .Pointer = &ATentacle::execSendChatMessage },
		{ .NameUTF8 = UTF8TEXT("SendChatMessageToViewer"), .Pointer = &ATentacle::execSendChatMessageToViewer },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATentacle_Connect, "Connect" }, // 7f4d4f7c018cbcb5463148a374097791ebdb4489
		{ &Z_Construct_UFunction_ATentacle_DestroyAllViewers, "DestroyAllViewers" }, // 5b6f7ab1194fb81932dd341434e5caf6884456cf
		{ &Z_Construct_UFunction_ATentacle_DestroyViewer, "DestroyViewer" }, // 5c4c2b05f913dfcd72f872734ddeddca13d3aa7e
		{ &Z_Construct_UFunction_ATentacle_Disconnect, "Disconnect" }, // 3acf8df518d9a8919c56246e873f9f0f7d629cda
		{ &Z_Construct_UFunction_ATentacle_FindViewerById, "FindViewerById" }, // 6fd43b0f5017abdbb312c20d25df80d54506921f
		{ &Z_Construct_UFunction_ATentacle_GetChatMessageMaxLength, "GetChatMessageMaxLength" }, // 566d904e762264c30e85ee4c6a728766e74a090e
		{ &Z_Construct_UFunction_ATentacle_GetDataStatus, "GetDataStatus" }, // fbd75de23c529b6ba145be12a3b5c261382cb0f1
		{ &Z_Construct_UFunction_ATentacle_IsConnected, "IsConnected" }, // 4a4485f65a8245f2be6dde130f510a5b99181327
		{ &Z_Construct_UFunction_ATentacle_IsDataTemporary, "IsDataTemporary" }, // 71a88a6562cf5981971c6d264a1cff594820473f
		{ &Z_Construct_UFunction_ATentacle_IsEmbedded, "IsEmbedded" }, // 2b52c96a7379cb20fd05bacd0f51fd4884f0f857
		{ &Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature, "OnBan__DelegateSignature" }, // e1626a4c3b691c3ba549c1b154bd31ed3ddd1d24
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature, "OnChannelUpdate__DelegateSignature" }, // 2ce2a789a306144461cecbb34b69eb3c2fae0336
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature, "OnChatCommand__DelegateSignature" }, // 5396aa5655a564bf968ece3064eaf668c0fefc57
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature, "OnChatJoin__DelegateSignature" }, // e104377aeb60158d072cf40fe1e50eddf76e3e0a
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature, "OnChatMessage__DelegateSignature" }, // 85de5ef8a5febeb15eeaca5ec525ea247bc35ac7
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature, "OnChatMessageWithEmojis__DelegateSignature" }, // 80403a1b02516940cdb59c0ceb80d3d0918828fe
		{ &Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature, "OnChatMessageWithEmotes__DelegateSignature" }, // c4ac0a2f1ff51fbaa630c077d9e18b92ff45683e
		{ &Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature, "OnConnectionStatusChanged__DelegateSignature" }, // a29aff3a12a8c308618c793e43658a1dc126f308
		{ &Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature, "OnDataStatusChanged__DelegateSignature" }, // 19735c70da0c69b8efef2cdaa2e23b8ac105a664
		{ &Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature, "OnDonation__DelegateSignature" }, // 6bc9bfd9df284d8a923a8887a43a290b9c76acf5
		{ &Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature, "OnFollow__DelegateSignature" }, // 27332026a5a206fbc6c27481c45c40175fd9737d
		{ &Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature, "OnRedemption__DelegateSignature" }, // 845a3ec91a60dc9909918f96ce015b63b957700d
		{ &Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature, "OnStreamEvent__DelegateSignature" }, // c15e397dbeb7ba55b4350f3115f7d85d2783e3d3
		{ &Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature, "OnSubscription__DelegateSignature" }, // 194bd8c58da8cbe6de71e05180a20d694cec7462
		{ &Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature, "OnSubscriptionGift__DelegateSignature" }, // c1836c6e391505915a780715a066ef53350a3f8b
		{ &Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature, "OnSubscriptionRenewal__DelegateSignature" }, // fc4b8662175c4fc3961df697bbe58d0e3b8fb9c3
		{ &Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature, "OnViewerAdded__DelegateSignature" }, // 036b5b79df6ebe78f667f961143547939681a2ff
		{ &Z_Construct_UFunction_ATentacle_SendChatMessage, "SendChatMessage" }, // 3141e633c4247ab71814f8c516bb570bbad715c5
		{ &Z_Construct_UFunction_ATentacle_SendChatMessageToViewer, "SendChatMessageToViewer" }, // 6043f9f8b83d68b011299db662b4f7c893fa70f3
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATentacle>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ATentacle Property Definitions *******************************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnStreamEvent = { "OnStreamEvent", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnStreamEvent), Z_Construct_UDelegateFunction_ATentacle_OnStreamEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnStreamEvent_MetaData), NewProp_OnStreamEvent_MetaData) }; // c15e397dbeb7ba55b4350f3115f7d85d2783e3d3
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatJoin = { "OnChatJoin", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatJoin), Z_Construct_UDelegateFunction_ATentacle_OnChatJoin__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatJoin_MetaData), NewProp_OnChatJoin_MetaData) }; // e104377aeb60158d072cf40fe1e50eddf76e3e0a
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatCommand = { "OnChatCommand", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatCommand), Z_Construct_UDelegateFunction_ATentacle_OnChatCommand__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatCommand_MetaData), NewProp_OnChatCommand_MetaData) }; // 5396aa5655a564bf968ece3064eaf668c0fefc57
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatMessage = { "OnChatMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatMessage), Z_Construct_UDelegateFunction_ATentacle_OnChatMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatMessage_MetaData), NewProp_OnChatMessage_MetaData) }; // 85de5ef8a5febeb15eeaca5ec525ea247bc35ac7
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatMessageWithEmojis = { "OnChatMessageWithEmojis", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatMessageWithEmojis), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmojis__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatMessageWithEmojis_MetaData), NewProp_OnChatMessageWithEmojis_MetaData) }; // 80403a1b02516940cdb59c0ceb80d3d0918828fe
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatMessageWithEmotes = { "OnChatMessageWithEmotes", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChatMessageWithEmotes), Z_Construct_UDelegateFunction_ATentacle_OnChatMessageWithEmotes__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatMessageWithEmotes_MetaData), NewProp_OnChatMessageWithEmotes_MetaData) }; // c4ac0a2f1ff51fbaa630c077d9e18b92ff45683e
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnBan = { "OnBan", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnBan), Z_Construct_UDelegateFunction_ATentacle_OnBan__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnBan_MetaData), NewProp_OnBan_MetaData) }; // e1626a4c3b691c3ba549c1b154bd31ed3ddd1d24
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChannelUpdate = { "OnChannelUpdate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnChannelUpdate), Z_Construct_UDelegateFunction_ATentacle_OnChannelUpdate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChannelUpdate_MetaData), NewProp_OnChannelUpdate_MetaData) }; // 2ce2a789a306144461cecbb34b69eb3c2fae0336
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnDonation = { "OnDonation", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnDonation), Z_Construct_UDelegateFunction_ATentacle_OnDonation__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnDonation_MetaData), NewProp_OnDonation_MetaData) }; // 6bc9bfd9df284d8a923a8887a43a290b9c76acf5
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnFollow = { "OnFollow", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnFollow), Z_Construct_UDelegateFunction_ATentacle_OnFollow__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFollow_MetaData), NewProp_OnFollow_MetaData) }; // 27332026a5a206fbc6c27481c45c40175fd9737d
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnRedemption = { "OnRedemption", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnRedemption), Z_Construct_UDelegateFunction_ATentacle_OnRedemption__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnRedemption_MetaData), NewProp_OnRedemption_MetaData) }; // 845a3ec91a60dc9909918f96ce015b63b957700d
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSubscription = { "OnSubscription", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnSubscription), Z_Construct_UDelegateFunction_ATentacle_OnSubscription__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSubscription_MetaData), NewProp_OnSubscription_MetaData) }; // 194bd8c58da8cbe6de71e05180a20d694cec7462
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSubscriptionGift = { "OnSubscriptionGift", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnSubscriptionGift), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionGift__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSubscriptionGift_MetaData), NewProp_OnSubscriptionGift_MetaData) }; // c1836c6e391505915a780715a066ef53350a3f8b
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSubscriptionRenewal = { "OnSubscriptionRenewal", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnSubscriptionRenewal), Z_Construct_UDelegateFunction_ATentacle_OnSubscriptionRenewal__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSubscriptionRenewal_MetaData), NewProp_OnSubscriptionRenewal_MetaData) }; // fc4b8662175c4fc3961df697bbe58d0e3b8fb9c3
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnViewerAdded = { "OnViewerAdded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnViewerAdded), Z_Construct_UDelegateFunction_ATentacle_OnViewerAdded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnViewerAdded_MetaData), NewProp_OnViewerAdded_MetaData) }; // 036b5b79df6ebe78f667f961143547939681a2ff
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnConnectionStatusChanged = { "OnConnectionStatusChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnConnectionStatusChanged), Z_Construct_UDelegateFunction_ATentacle_OnConnectionStatusChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnConnectionStatusChanged_MetaData), NewProp_OnConnectionStatusChanged_MetaData) }; // a29aff3a12a8c308618c793e43658a1dc126f308
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnDataStatusChanged = { "OnDataStatusChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, OnDataStatusChanged), Z_Construct_UDelegateFunction_ATentacle_OnDataStatusChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnDataStatusChanged_MetaData), NewProp_OnDataStatusChanged_MetaData) }; // 19735c70da0c69b8efef2cdaa2e23b8ac105a664
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Twitch = { "Twitch", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Twitch), Z_Construct_UClass_UTentacle_Twitch, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Twitch_MetaData), NewProp_Twitch_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Kick = { "Kick", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Kick), Z_Construct_UClass_UTentacle_Kick, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Kick_MetaData), NewProp_Kick_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_YouTube = { "YouTube", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTube), Z_Construct_UClass_UTentacle_YouTube, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_YouTube_MetaData), NewProp_YouTube_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Stream = { "Stream", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Stream), Z_Construct_UClass_UTentacle_Stream, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stream_MetaData), NewProp_Stream_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Obs = { "Obs", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Obs), Z_Construct_UClass_UTentacle_Obs, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Obs_MetaData), NewProp_Obs_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ViewerProperties = { "ViewerProperties", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ViewerProperties), Z_Construct_UClass_UTentacle_ViewerProperties, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerProperties_MetaData), NewProp_ViewerProperties_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomEvents = { "CustomEvents", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, CustomEvents), Z_Construct_UClass_UTentacle_CustomEvents, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomEvents_MetaData), NewProp_CustomEvents_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomControls = { "CustomControls", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, CustomControls), Z_Construct_UClass_UTentacle_CustomControls, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomControls_MetaData), NewProp_CustomControls_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewers = { "Viewers", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Viewers), Z_Construct_UClass_UTentacle_Viewers, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Viewers_MetaData), NewProp_Viewers_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Bot = { "Bot", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Bot), Z_Construct_UClass_UTentacle_Bot, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bot_MetaData), NewProp_Bot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Timers = { "Timers", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Timers), Z_Construct_UClass_UTentacle_Timers, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Timers_MetaData), NewProp_Timers_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Connections), Z_Construct_UClass_UTentacle_Connections, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connections_MetaData), NewProp_Connections_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, Settings), Z_Construct_UClass_UTclSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Settings_MetaData), NewProp_Settings_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_HttpClient = { "HttpClient", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, HttpClient), Z_Construct_UClass_UTentacleHttpClient, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HttpClient_MetaData), NewProp_HttpClient_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bAutoConnect = { "bAutoConnect", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &UHT_STATICS::NewProp_bAutoConnect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoConnect_MetaData), NewProp_bAutoConnect_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SessionLabel = { "SessionLabel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, SessionLabel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SessionLabel_MetaData), NewProp_SessionLabel_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ConnectionPassword = { "ConnectionPassword", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConnectionPassword), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConnectionPassword_MetaData), NewProp_ConnectionPassword_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DataDirectoryOverride = { "DataDirectoryOverride", nullptr, (EPropertyFlags)0x0010040000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, DataDirectoryOverride), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataDirectoryOverride_MetaData), NewProp_DataDirectoryOverride_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_EditorMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_EditorMode = { "EditorMode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, EditorMode), Z_Construct_UEnum_Tentacle_ETclTentacleMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EditorMode_MetaData), NewProp_EditorMode_MetaData) }; // 7feb017b7b7d68a8e8eb7521d2781729dddde99f
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_BuildMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_BuildMode = { "BuildMode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, BuildMode), Z_Construct_UEnum_Tentacle_ETclTentacleMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuildMode_MetaData), NewProp_BuildMode_MetaData) }; // 7feb017b7b7d68a8e8eb7521d2781729dddde99f
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_EmbeddedDataDirectory = { "EmbeddedDataDirectory", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, EmbeddedDataDirectory), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmbeddedDataDirectory_MetaData), NewProp_EmbeddedDataDirectory_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_TwitchClientId = { "TwitchClientId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, TwitchClientId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TwitchClientId_MetaData), NewProp_TwitchClientId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_KickClientId = { "KickClientId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, KickClientId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_KickClientId_MetaData), NewProp_KickClientId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_KickSignInServerUrl = { "KickSignInServerUrl", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, KickSignInServerUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_KickSignInServerUrl_MetaData), NewProp_KickSignInServerUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_YouTubeClientId = { "YouTubeClientId", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTubeClientId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_YouTubeClientId_MetaData), NewProp_YouTubeClientId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_YouTubeClientSecret = { "YouTubeClientSecret", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTubeClientSecret), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_YouTubeClientSecret_MetaData), NewProp_YouTubeClientSecret_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ConfigDirectory = { "ConfigDirectory", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConfigDirectory), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConfigDirectory_MetaData), NewProp_ConfigDirectory_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bCustomPermissions = { "bCustomPermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &UHT_STATICS::NewProp_bCustomPermissions_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bCustomPermissions_MetaData), NewProp_bCustomPermissions_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TwitchPermissions = { "TwitchPermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, TwitchPermissions), Z_Construct_UScriptStruct_FTclPermissionPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TwitchPermissions_MetaData), NewProp_TwitchPermissions_MetaData) }; // cdab89ed9a648fb3fbccbe3ee359a328b898111c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_KickPermissions = { "KickPermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, KickPermissions), Z_Construct_UScriptStruct_FTclPermissionPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_KickPermissions_MetaData), NewProp_KickPermissions_MetaData) }; // cdab89ed9a648fb3fbccbe3ee359a328b898111c
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_YouTubePermissions = { "YouTubePermissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, YouTubePermissions), Z_Construct_UScriptStruct_FTclPermissionPolicy, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_YouTubePermissions_MetaData), NewProp_YouTubePermissions_MetaData) }; // cdab89ed9a648fb3fbccbe3ee359a328b898111c
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SessionId = { "SessionId", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, SessionId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SessionId_MetaData), NewProp_SessionId_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_ConnectionStatus_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_ConnectionStatus = { "ConnectionStatus", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(ATentacle, ConnectionStatus), Z_Construct_UEnum_Tentacle_ETclConnectionStatus, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConnectionStatus_MetaData), NewProp_ConnectionStatus_MetaData) }; // d3d731bcd7d05321fb88c4d50460488ade438021
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsReady = { "bIsReady", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ATentacle), &UHT_STATICS::NewProp_bIsReady_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsReady_MetaData), NewProp_bIsReady_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnStreamEvent,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatJoin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatCommand,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatMessageWithEmojis,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatMessageWithEmotes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnBan,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChannelUpdate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnDonation,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnFollow,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnRedemption,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSubscription,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSubscriptionGift,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSubscriptionRenewal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnViewerAdded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnConnectionStatusChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnDataStatusChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Twitch,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kick,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_YouTube,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Stream,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Obs,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerProperties,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomEvents,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomControls,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bot,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Timers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Connections,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Settings,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_HttpClient,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bAutoConnect,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionPassword,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DataDirectoryOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EditorMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EditorMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BuildMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BuildMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EmbeddedDataDirectory,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TwitchClientId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_KickClientId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_KickSignInServerUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_YouTubeClientId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_YouTubeClientSecret,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConfigDirectory,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bCustomPermissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TwitchPermissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_KickPermissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_YouTubePermissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SessionId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionStatus_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ConnectionStatus,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsReady,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ATentacle Property Definitions *********************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATentacle,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ATentacle_StaticRegisterNativesATentacle()
{
	UClass* Class = ATentacle::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATentacle;
UClass* Z_Construct_UClass_ATentacle(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATentacle;
		if (!Z_Registration_Info_UClass_ATentacle.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle"),
				Z_Registration_Info_UClass_ATentacle.InnerSingleton,
				ATentacle_StaticRegisterNativesATentacle,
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
		return Z_Registration_Info_UClass_ATentacle.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATentacle.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATentacle.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATentacle.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATentacle);
ATentacle::~ATentacle() {}
// ********** End Class ATentacle ******************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATentacle, TEXT("ATentacle"), &Z_Registration_Info_UClass_ATentacle, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATentacle), 3003143626U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_h__Script_Tentacle_00a340d187ca615549c665043902a56276aa71e6{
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
