// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_YouTube.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_YouTube() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_GiftMembershipReceived(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperChat(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_TextMessage(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_YouTube(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnChatEnded **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnChatEnded_Parms
	{
		const UTclStreamEvent_YouTube_ChatEnded* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnChatEnded_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_ChatEnded, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnChatEnded Property Definitions ***************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnChatEnded__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnChatEnded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnChatEnded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnChatEnded ************************************************************

// ********** Begin Delegate FOnGiftMembershipReceived *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnGiftMembershipReceived_Parms
	{
		const UTclStreamEvent_YouTube_GiftMembershipReceived* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnGiftMembershipReceived_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_GiftMembershipReceived, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnGiftMembershipReceived_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnGiftMembershipReceived Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnGiftMembershipReceived__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnGiftMembershipReceived_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnGiftMembershipReceived_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnGiftMembershipReceived ***********************************************

// ********** Begin Delegate FOnMemberMilestoneChat ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnMemberMilestoneChat_Parms
	{
		const UTclStreamEvent_YouTube_MemberMilestoneChat* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMemberMilestoneChat_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MemberMilestoneChat, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMemberMilestoneChat_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnMemberMilestoneChat Property Definitions *****************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMemberMilestoneChat__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnMemberMilestoneChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnMemberMilestoneChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnMemberMilestoneChat **************************************************

// ********** Begin Delegate FOnMembershipGifting **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnMembershipGifting_Parms
	{
		const UTclStreamEvent_YouTube_MembershipGifting* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMembershipGifting_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMembershipGifting_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnMembershipGifting Property Definitions *******************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMembershipGifting__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnMembershipGifting_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnMembershipGifting_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnMembershipGifting ****************************************************

// ********** Begin Delegate FOnMessageDeleted *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnMessageDeleted_Parms
	{
		const UTclStreamEvent_YouTube_MessageDeleted* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnMessageDeleted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_MessageDeleted, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnMessageDeleted Property Definitions **********************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnMessageDeleted__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnMessageDeleted_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnMessageDeleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnMessageDeleted *******************************************************

// ********** Begin Delegate FOnNewSponsor *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnNewSponsor_Parms
	{
		const UTclStreamEvent_YouTube_NewSponsor* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnNewSponsor_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnNewSponsor_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnNewSponsor Property Definitions **************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnNewSponsor__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnNewSponsor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnNewSponsor_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnNewSponsor ***********************************************************

// ********** Begin Delegate FOnSponsorOnlyModeEnded ***********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms
	{
		const UTclStreamEvent_YouTube_SponsorOnlyModeEnded* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeEnded, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSponsorOnlyModeEnded Property Definitions ****************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSponsorOnlyModeEnded__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnSponsorOnlyModeEnded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSponsorOnlyModeEnded *************************************************

// ********** Begin Delegate FOnSponsorOnlyModeStarted *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms
	{
		const UTclStreamEvent_YouTube_SponsorOnlyModeStarted* Event;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SponsorOnlyModeStarted, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSponsorOnlyModeStarted Property Definitions **************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSponsorOnlyModeStarted__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnSponsorOnlyModeStarted_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSponsorOnlyModeStarted ***********************************************

// ********** Begin Delegate FOnSuperChat **********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnSuperChat_Parms
	{
		const UTclStreamEvent_YouTube_SuperChat* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperChat_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperChat, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperChat_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSuperChat Property Definitions ***************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSuperChat__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnSuperChat_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnSuperChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSuperChat ************************************************************

// ********** Begin Delegate FOnSuperSticker *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnSuperSticker_Parms
	{
		const UTclStreamEvent_YouTube_SuperSticker* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperSticker_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnSuperSticker_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnSuperSticker Property Definitions ************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnSuperSticker__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnSuperSticker_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnSuperSticker_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnSuperSticker *********************************************************

// ********** Begin Delegate FOnTextMessage ********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnTextMessage_Parms
	{
		const UTclStreamEvent_YouTube_TextMessage* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnTextMessage_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_TextMessage, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnTextMessage_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnTextMessage Property Definitions *************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnTextMessage__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnTextMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnTextMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnTextMessage **********************************************************

// ********** Begin Delegate FOnUserBanned *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventOnUserBanned_Parms
	{
		const UTclStreamEvent_YouTube_UserBanned* Event;
		UTclViewer* Viewer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Event = { "Event", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnUserBanned_Parms, Event), Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Event_MetaData), NewProp_Event_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventOnUserBanned_Parms, Viewer), Z_Construct_UClass_UTclViewer, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Event,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Viewer,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FOnUserBanned Property Definitions **************************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "OnUserBanned__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventOnUserBanned_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventOnUserBanned_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnUserBanned ***********************************************************

// ********** Begin Class UTentacle_YouTube Function SendChatMessage *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage_Statics
struct UHT_STATICS
{
	struct Tentacle_YouTube_eventSendChatMessage_Parms
	{
		FString Message;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_YouTube_eventSendChatMessage_Parms, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SendChatMessage Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_YouTube, nullptr, "SendChatMessage", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_YouTube_eventSendChatMessage_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_YouTube_eventSendChatMessage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_YouTube_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature, "OnChatEnded__DelegateSignature" }, // f1c3f18454daefa5f8acdf6e14bac0f1dda78871
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature, "OnGiftMembershipReceived__DelegateSignature" }, // f93a6c51f8c3771b776dd8b3789db049faa885fa
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature, "OnMemberMilestoneChat__DelegateSignature" }, // de3599f2c0c7bb8fd0d83ac3492a9a3df49d56e5
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature, "OnMembershipGifting__DelegateSignature" }, // 1b4f3628a6fcc49188b0d75b32a8bd4b2856b172
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature, "OnMessageDeleted__DelegateSignature" }, // a6585dd05fa763bbff3502b05459a67831f0b9d6
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature, "OnNewSponsor__DelegateSignature" }, // 9401c6aa8f622fe7c579d1321ba8742cb97c7d9a
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature, "OnSponsorOnlyModeEnded__DelegateSignature" }, // 6653d13ffa3b2a342030a7cf1a42a1371ad5d21f
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature, "OnSponsorOnlyModeStarted__DelegateSignature" }, // bb188e06621151fcdd2dea785a131a112068ed3f
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature, "OnSuperChat__DelegateSignature" }, // df6578ebe21ad42c5fcb5fc80ce7dffecbe4c79a
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature, "OnSuperSticker__DelegateSignature" }, // 7bddd10b4843306a97da5338d4b4e61f3ea4df2d
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature, "OnTextMessage__DelegateSignature" }, // a1c7d689903eb8b51922f80f6cde4686248fc101
		{ &Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature, "OnUserBanned__DelegateSignature" }, // ef9d31386d90ce81d66e55dc20543ba9525b3d36
		{ &Z_Construct_UFunction_UTentacle_YouTube_SendChatMessage, "SendChatMessage" }, // 0b0592b58c09b39c662750617e11634bbab24ef4
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_YouTube>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_YouTube Property Definitions ***********************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnChatEnded = { "OnChatEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnChatEnded), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnChatEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnChatEnded_MetaData), NewProp_OnChatEnded_MetaData) }; // f1c3f18454daefa5f8acdf6e14bac0f1dda78871
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnGiftMembershipReceived = { "OnGiftMembershipReceived", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnGiftMembershipReceived), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnGiftMembershipReceived__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnGiftMembershipReceived_MetaData), NewProp_OnGiftMembershipReceived_MetaData) }; // f93a6c51f8c3771b776dd8b3789db049faa885fa
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnMemberMilestoneChat = { "OnMemberMilestoneChat", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMemberMilestoneChat), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMemberMilestoneChat__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMemberMilestoneChat_MetaData), NewProp_OnMemberMilestoneChat_MetaData) }; // de3599f2c0c7bb8fd0d83ac3492a9a3df49d56e5
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnMembershipGifting = { "OnMembershipGifting", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMembershipGifting), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMembershipGifting__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMembershipGifting_MetaData), NewProp_OnMembershipGifting_MetaData) }; // 1b4f3628a6fcc49188b0d75b32a8bd4b2856b172
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnMessageDeleted = { "OnMessageDeleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnMessageDeleted), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnMessageDeleted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnMessageDeleted_MetaData), NewProp_OnMessageDeleted_MetaData) }; // a6585dd05fa763bbff3502b05459a67831f0b9d6
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnNewSponsor = { "OnNewSponsor", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnNewSponsor), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnNewSponsor__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnNewSponsor_MetaData), NewProp_OnNewSponsor_MetaData) }; // 9401c6aa8f622fe7c579d1321ba8742cb97c7d9a
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSponsorOnlyModeEnded = { "OnSponsorOnlyModeEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSponsorOnlyModeEnded), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSponsorOnlyModeEnded_MetaData), NewProp_OnSponsorOnlyModeEnded_MetaData) }; // 6653d13ffa3b2a342030a7cf1a42a1371ad5d21f
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSponsorOnlyModeStarted = { "OnSponsorOnlyModeStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSponsorOnlyModeStarted), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSponsorOnlyModeStarted__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSponsorOnlyModeStarted_MetaData), NewProp_OnSponsorOnlyModeStarted_MetaData) }; // bb188e06621151fcdd2dea785a131a112068ed3f
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSuperChat = { "OnSuperChat", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSuperChat), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperChat__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuperChat_MetaData), NewProp_OnSuperChat_MetaData) }; // df6578ebe21ad42c5fcb5fc80ce7dffecbe4c79a
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSuperSticker = { "OnSuperSticker", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnSuperSticker), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnSuperSticker__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSuperSticker_MetaData), NewProp_OnSuperSticker_MetaData) }; // 7bddd10b4843306a97da5338d4b4e61f3ea4df2d
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnTextMessage = { "OnTextMessage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnTextMessage), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnTextMessage__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnTextMessage_MetaData), NewProp_OnTextMessage_MetaData) }; // a1c7d689903eb8b51922f80f6cde4686248fc101
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnUserBanned = { "OnUserBanned", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_YouTube, OnUserBanned), Z_Construct_UDelegateFunction_UTentacle_YouTube_OnUserBanned__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnUserBanned_MetaData), NewProp_OnUserBanned_MetaData) }; // ef9d31386d90ce81d66e55dc20543ba9525b3d36
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnChatEnded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnGiftMembershipReceived,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnMemberMilestoneChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnMembershipGifting,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnMessageDeleted,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnNewSponsor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSponsorOnlyModeEnded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSponsorOnlyModeStarted,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSuperChat,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSuperSticker,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnTextMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnUserBanned,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_YouTube Property Definitions *************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_YouTube,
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
static void UTentacle_YouTube_StaticRegisterNativesUTentacle_YouTube()
{
	UClass* Class = UTentacle_YouTube::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_YouTube;
UClass* Z_Construct_UClass_UTentacle_YouTube(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_YouTube;
		if (!Z_Registration_Info_UClass_UTentacle_YouTube.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_YouTube"),
				Z_Registration_Info_UClass_UTentacle_YouTube.InnerSingleton,
				UTentacle_YouTube_StaticRegisterNativesUTentacle_YouTube,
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
		return Z_Registration_Info_UClass_UTentacle_YouTube.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_YouTube.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_YouTube::UTentacle_YouTube(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_YouTube);
UTentacle_YouTube::~UTentacle_YouTube() {}
// ********** End Class UTentacle_YouTube **********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_YouTube, TEXT("UTentacle_YouTube"), &Z_Registration_Info_UClass_UTentacle_YouTube, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_YouTube), 2133019823U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_YouTube_h__Script_Tentacle_8f8a9ab91ae447fb2b19ded46df2aa424cbb6262{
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
