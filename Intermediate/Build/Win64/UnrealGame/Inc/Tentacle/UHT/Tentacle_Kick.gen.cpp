// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_Kick.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_Kick() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclKickChatMessageType(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionNew(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Kick(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnChannelFollow ******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnChannelFollow_Parms
	{
		const UTclStreamEvent_Kick_ChannelFollowed* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "// One per event kind, named after its webhook's title in Kick's reference.\n// Events that identify a viewer pass that viewer alongside the event; events\n// about the channel pass the event only.\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "One per event kind, named after its webhook's title in Kick's reference.\nEvents that identify a viewer pass that viewer alongside the event; events\nabout the channel pass the event only." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChannelFollow constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChannelFollow constinit property declarations ************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChannelFollow Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelFollow_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelFollow_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChannelFollow Property Definitions ***********************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelFollow__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnChannelFollow_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnChannelFollow_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChannelFollow ********************************************************

// ********** Begin Delegate FOnChannelRewardRedemptionUpdated *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms
	{
		const UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChannelRewardRedemptionUpdated constinit property declarations *****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChannelRewardRedemptionUpdated constinit property declarations *******
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChannelRewardRedemptionUpdated Property Definitions ****************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChannelRewardRedemptionUpdated Property Definitions ******************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelRewardRedemptionUpdated__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnChannelRewardRedemptionUpdated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChannelRewardRedemptionUpdated ***************************************

// ********** Begin Delegate FOnChannelSubscriptionCreated *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms
	{
		const UTclStreamEvent_Kick_ChannelSubscriptionNew* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChannelSubscriptionCreated constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChannelSubscriptionCreated constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChannelSubscriptionCreated Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionNew, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChannelSubscriptionCreated Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelSubscriptionCreated__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnChannelSubscriptionCreated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChannelSubscriptionCreated *******************************************

// ********** Begin Delegate FOnChannelSubscriptionGifts *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms
	{
		const UTclStreamEvent_Kick_ChannelSubscriptionGifts* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChannelSubscriptionGifts constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChannelSubscriptionGifts constinit property declarations *************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChannelSubscriptionGifts Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChannelSubscriptionGifts Property Definitions ************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelSubscriptionGifts__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnChannelSubscriptionGifts_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChannelSubscriptionGifts *********************************************

// ********** Begin Delegate FOnChannelSubscriptionRenewal *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms
	{
		const UTclStreamEvent_Kick_ChannelSubscriptionRenewal* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChannelSubscriptionRenewal constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChannelSubscriptionRenewal constinit property declarations ***********
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChannelSubscriptionRenewal Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionRenewal, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChannelSubscriptionRenewal Property Definitions **********************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChannelSubscriptionRenewal__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnChannelSubscriptionRenewal_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChannelSubscriptionRenewal *******************************************

// ********** Begin Delegate FOnChatMessage ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnChatMessage_Parms
	{
		const UTclStreamEvent_Kick_ChatMessage* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnChatMessage constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnChatMessage constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnChatMessage Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChatMessage_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ChatMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnChatMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatMessage Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnChatMessage__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature(ETypeConstructPhase Phase)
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

// ********** Begin Delegate FOnKicksGifted ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnKicksGifted_Parms
	{
		const UTclStreamEvent_Kick_KicksGifted* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnKicksGifted constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnKicksGifted constinit property declarations **************************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnKicksGifted Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnKicksGifted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnKicksGifted_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnKicksGifted Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnKicksGifted__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnKicksGifted_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnKicksGifted_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnKicksGifted **********************************************************

// ********** Begin Delegate FOnLivestreamMetadataUpdated ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms
	{
		const UTclStreamEvent_Kick_LivestreamMetadataUpdated* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnLivestreamMetadataUpdated constinit property declarations **********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnLivestreamMetadataUpdated constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnLivestreamMetadataUpdated Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamMetadataUpdated, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnLivestreamMetadataUpdated Property Definitions ***********************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnLivestreamMetadataUpdated__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnLivestreamMetadataUpdated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnLivestreamMetadataUpdated ********************************************

// ********** Begin Delegate FOnLivestreamStatusUpdated ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms
	{
		const UTclStreamEvent_Kick_LivestreamStatusUpdated* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnLivestreamStatusUpdated constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnLivestreamStatusUpdated constinit property declarations **************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnLivestreamStatusUpdated Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnLivestreamStatusUpdated Property Definitions *************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnLivestreamStatusUpdated__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnLivestreamStatusUpdated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnLivestreamStatusUpdated **********************************************

// ********** Begin Delegate FOnModerationBanned ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventOnModerationBanned_Parms
	{
		const UTclStreamEvent_Kick_ModerationBanned* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Event_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnModerationBanned constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Event;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnModerationBanned constinit property declarations *********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnModerationBanned Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnModerationBanned_Parms, Event), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventOnModerationBanned_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnModerationBanned Property Definitions ********************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "OnModerationBanned__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventOnModerationBanned_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventOnModerationBanned_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnModerationBanned *****************************************************

// ********** Begin Class UTentacle_Kick Function PostChatMessage **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_Kick_PostChatMessage_Statics
struct UHT_STATICS
{
	struct Tentacle_Kick_eventPostChatMessage_Parms
	{
		FString Content;
		ETclKickChatMessageType Type;
		FString ReplyToMessageId;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "AdvancedDisplay", "ReplyToMessageId" },
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "/**\n\x09 * Post a message in the broadcaster's Kick chat: Kick's Post Chat Message.\n\x09 * To send on every connected platform at once, use the Tentacle actor's\n\x09 * Send Chat Message instead.\n\x09 *\n\x09 * Fire-and-forget: nothing is reported back, so a message Kick refuses\n\x09 * surfaces in Tentacle's log rather than in the game.\n\x09 *\n\x09 * @param Content          The message. 1-500 characters; anything else is\n\x09 *                         refused with a warning in the log instead of being sent.\n\x09 * @param Type             Post as the broadcaster (User) or as the channel's bot (Bot).\n\x09 * @param ReplyToMessageId The id of the chat message this one replies to\n\x09 *                         (a Kick chat message's Message Id). Empty for none.\n\x09 */" },
		{ "CPP_Default_ReplyToMessageId", "" },
		{ "CPP_Default_Type", "User" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "Post a message in the broadcaster's Kick chat: Kick's Post Chat Message.\nTo send on every connected platform at once, use the Tentacle actor's\nSend Chat Message instead.\n\nFire-and-forget: nothing is reported back, so a message Kick refuses\nsurfaces in Tentacle's log rather than in the game.\n\n@param Content          The message. 1-500 characters; anything else is\n                        refused with a warning in the log instead of being sent.\n@param Type             Post as the broadcaster (User) or as the channel's bot (Bot).\n@param ReplyToMessageId The id of the chat message this one replies to\n                        (a Kick chat message's Message Id). Empty for none." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Content_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReplyToMessageId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function PostChatMessage constinit property declarations ***********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Content;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReplyToMessageId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function PostChatMessage constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function PostChatMessage Property Definitions **********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Content = { "Content", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventPostChatMessage_Parms, Content), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Content_MetaData), NewProp_Content_MetaData) };
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventPostChatMessage_Parms, Type), Z_Construct_UEnum_Tentacle_ETclKickChatMessageType, METADATA_PARAMS(0, nullptr) }; // 53b960aea54afdb6c6c5726f51c3425e0762edae
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReplyToMessageId = { "ReplyToMessageId", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_Kick_eventPostChatMessage_Parms, ReplyToMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReplyToMessageId_MetaData), NewProp_ReplyToMessageId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Content,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReplyToMessageId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function PostChatMessage Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_Kick, nullptr, "PostChatMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_Kick_eventPostChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_Kick_eventPostChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_Kick_PostChatMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
// ********** End Class UTentacle_Kick Function PostChatMessage ************************************

// ********** Begin Class UTentacle_Kick ***********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_Kick_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Kick on its own: every Kick event, one delegate per kind, and the calls that\n * address Kick alone, each named as Kick's own documentation names it (the\n * Channel Follow webhook is On Channel Follow here). Reached as the Tentacle\n * actor's Kick component.\n *\n * The Tentacle actor itself carries the cross-platform side, in Tentacle's own\n * words - On Follow for a follow on any platform, the chat command split, the\n * catch-all, Send Chat Message to every connected platform - and those fire\n * around the Kick delegates here. Listen here for what only Kick has, or to\n * react to Kick alone, and post here (Post Chat Message) to use Kick's own\n * options.\n */" },
		{ "IncludePath", "Base/Tentacle_Kick.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "Kick on its own: every Kick event, one delegate per kind, and the calls that\naddress Kick alone, each named as Kick's own documentation names it (the\nChannel Follow webhook is On Channel Follow here). Reached as the Tentacle\nactor's Kick component.\n\nThe Tentacle actor itself carries the cross-platform side, in Tentacle's own\nwords - On Follow for a follow on any platform, the chat command split, the\ncatch-all, Send Chat Message to every connected platform - and those fire\naround the Kick delegates here. Listen here for what only Kick has, or to\nreact to Kick alone, and post here (Post Chat Message) to use Kick's own\noptions." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelFollow_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "// One per event kind\n" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "One per event kind" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelRewardRedemptionUpdated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelSubscriptionCreated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelSubscriptionGifts_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChannelSubscriptionRenewal_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnChatMessage_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "/**\n\x09 * Every Kick chat message, commands included, as Kick sends it. The Tentacle\n\x09 * actor splits chat into On Chat Message and On Chat Command, and fires those\n\x09 * right after this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "Every Kick chat message, commands included, as Kick sends it. The Tentacle\nactor splits chat into On Chat Message and On Chat Command, and fires those\nright after this." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnKicksGifted_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "Comment", "/**\n\x09 * A viewer sending the streamer Kicks, Kick's own currency. The Tentacle\n\x09 * actor's On Donation fires right after this.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
		{ "ToolTip", "A viewer sending the streamer Kicks, Kick's own currency. The Tentacle\nactor's On Donation fires right after this." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnLivestreamMetadataUpdated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnLivestreamStatusUpdated_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnModerationBanned_MetaData[] = {
		{ "Category", "Tentacle|Kick" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_Kick.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_Kick constinit property declarations ***************************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelFollow;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelRewardRedemptionUpdated;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelSubscriptionCreated;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelSubscriptionGifts;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChannelSubscriptionRenewal;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnChatMessage;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnKicksGifted;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnLivestreamMetadataUpdated;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnLivestreamStatusUpdated;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnModerationBanned;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_Kick constinit property declarations *****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("PostChatMessage"), .Pointer = &UTentacle_Kick::execPostChatMessage },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature, "OnChannelFollow__DelegateSignature" }, // 67fe62a6aaf0e6d612a5c0bc497fbe64cc1e2f21
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature, "OnChannelRewardRedemptionUpdated__DelegateSignature" }, // cefe4a7d474713419b844e3079491b27b0dfaf81
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature, "OnChannelSubscriptionCreated__DelegateSignature" }, // 51249bad831d46ffed621a1a3dedb9b60f3ec5d6
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature, "OnChannelSubscriptionGifts__DelegateSignature" }, // afe2e297ea087d2da2d3de94dc42d2bd59c80fe4
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature, "OnChannelSubscriptionRenewal__DelegateSignature" }, // 010759ad5a849262be2650b9dc9f6f3f35ecc9b6
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature, "OnChatMessage__DelegateSignature" }, // 96618cac2cad9cdecc28557a234c0a643f2558c7
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature, "OnKicksGifted__DelegateSignature" }, // 1b06f24f320d97328f8fe41374c0c8e55beb901a
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature, "OnLivestreamMetadataUpdated__DelegateSignature" }, // 20d2560950a96cec9e55e17d09bf95180719f24a
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature, "OnLivestreamStatusUpdated__DelegateSignature" }, // bacab73d0a123d89b939bb5df13336b3907adc86
		{ &Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature, "OnModerationBanned__DelegateSignature" }, // bc5256cc0c2902141e145048e8a8398e48c000cd
		{ &Z_Construct_UFunction_UTentacle_Kick_PostChatMessage, "PostChatMessage" }, // d58f9c1afbcf9dde555d05d27710578fbbbdf962
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_Kick>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_Kick Property Definitions **************************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChannelFollow = { "OnChannelFollow", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelFollow), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelFollow__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChannelFollow_MetaData), NewProp_OnChannelFollow_MetaData) }; // 67fe62a6aaf0e6d612a5c0bc497fbe64cc1e2f21
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChannelRewardRedemptionUpdated = { "OnChannelRewardRedemptionUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelRewardRedemptionUpdated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelRewardRedemptionUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChannelRewardRedemptionUpdated_MetaData), NewProp_OnChannelRewardRedemptionUpdated_MetaData) }; // cefe4a7d474713419b844e3079491b27b0dfaf81
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChannelSubscriptionCreated = { "OnChannelSubscriptionCreated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelSubscriptionCreated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionCreated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChannelSubscriptionCreated_MetaData), NewProp_OnChannelSubscriptionCreated_MetaData) }; // 51249bad831d46ffed621a1a3dedb9b60f3ec5d6
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChannelSubscriptionGifts = { "OnChannelSubscriptionGifts", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelSubscriptionGifts), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionGifts__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChannelSubscriptionGifts_MetaData), NewProp_OnChannelSubscriptionGifts_MetaData) }; // afe2e297ea087d2da2d3de94dc42d2bd59c80fe4
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChannelSubscriptionRenewal = { "OnChannelSubscriptionRenewal", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChannelSubscriptionRenewal), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChannelSubscriptionRenewal__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChannelSubscriptionRenewal_MetaData), NewProp_OnChannelSubscriptionRenewal_MetaData) }; // 010759ad5a849262be2650b9dc9f6f3f35ecc9b6
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatMessage = { "OnChatMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnChatMessage), Z_Construct_UDelegateFunction_UTentacle_Kick_OnChatMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatMessage_MetaData), NewProp_OnChatMessage_MetaData) }; // 96618cac2cad9cdecc28557a234c0a643f2558c7
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnKicksGifted = { "OnKicksGifted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnKicksGifted), Z_Construct_UDelegateFunction_UTentacle_Kick_OnKicksGifted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnKicksGifted_MetaData), NewProp_OnKicksGifted_MetaData) }; // 1b06f24f320d97328f8fe41374c0c8e55beb901a
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnLivestreamMetadataUpdated = { "OnLivestreamMetadataUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnLivestreamMetadataUpdated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamMetadataUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnLivestreamMetadataUpdated_MetaData), NewProp_OnLivestreamMetadataUpdated_MetaData) }; // 20d2560950a96cec9e55e17d09bf95180719f24a
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnLivestreamStatusUpdated = { "OnLivestreamStatusUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnLivestreamStatusUpdated), Z_Construct_UDelegateFunction_UTentacle_Kick_OnLivestreamStatusUpdated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnLivestreamStatusUpdated_MetaData), NewProp_OnLivestreamStatusUpdated_MetaData) }; // bacab73d0a123d89b939bb5df13336b3907adc86
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnModerationBanned = { "OnModerationBanned", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_Kick, OnModerationBanned), Z_Construct_UDelegateFunction_UTentacle_Kick_OnModerationBanned__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnModerationBanned_MetaData), NewProp_OnModerationBanned_MetaData) }; // bc5256cc0c2902141e145048e8a8398e48c000cd
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChannelFollow,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChannelRewardRedemptionUpdated,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChannelSubscriptionCreated,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChannelSubscriptionGifts,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChannelSubscriptionRenewal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnKicksGifted,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnLivestreamMetadataUpdated,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnLivestreamStatusUpdated,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnModerationBanned,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_Kick Property Definitions ****************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_Kick,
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
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacle_Kick_StaticRegisterNativesUTentacle_Kick()
{
	UClass* Class = UTentacle_Kick::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_Kick;
UClass* Z_Construct_UClass_UTentacle_Kick(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_Kick;
		if (!Z_Registration_Info_UClass_UTentacle_Kick.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_Kick"),
				Z_Registration_Info_UClass_UTentacle_Kick.InnerSingleton,
				UTentacle_Kick_StaticRegisterNativesUTentacle_Kick,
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
		return Z_Registration_Info_UClass_UTentacle_Kick.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_Kick.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_Kick.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_Kick.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_Kick::UTentacle_Kick(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_Kick);
UTentacle_Kick::~UTentacle_Kick() {}
// ********** End Class UTentacle_Kick *************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_Kick, TEXT("UTentacle_Kick"), &Z_Registration_Info_UClass_UTentacle_Kick, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_Kick), 652898488U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_Kick_h__Script_Tentacle_7439655e76d7c77727f2eb4552ab101f0738aee3{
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
