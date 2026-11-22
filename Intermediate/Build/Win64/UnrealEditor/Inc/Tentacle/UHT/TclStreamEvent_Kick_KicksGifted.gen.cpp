// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_KicksGifted.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_KicksGifted() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickSimpleUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted_Gift ************************************
void UTclStreamEvent_Kick_KicksGifted_Gift::StaticRegisterNativesUTclStreamEvent_Kick_KicksGifted_Gift()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift;
UClass* UTclStreamEvent_Kick_KicksGifted_Gift::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_KicksGifted_Gift;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclStreamEvent_Kick_KicksGifted_Gift"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_KicksGifted_Gift,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_NoRegister()
{
	return UTclStreamEvent_Kick_KicksGifted_Gift::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_KicksGifted_Gift" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Amount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The gift's worth, in Kicks. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "The gift's worth, in Kicks." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the sender wrote with it, or an empty string. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "What the sender wrote with it, or an empty string." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PinnedTimeSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long the gift stays pinned in chat, in seconds. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "How long the gift stays pinned in chat, in seconds." },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PinnedTimeSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_KicksGifted_Gift>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Amount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Amount_MetaData), NewProp_Amount_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_PinnedTimeSeconds = { "PinnedTimeSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted_Gift, PinnedTimeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PinnedTimeSeconds_MetaData), NewProp_PinnedTimeSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Tier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::NewProp_PinnedTimeSeconds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::ClassParams = {
	&UTclStreamEvent_Kick_KicksGifted_Gift::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift.OuterSingleton;
}
UTclStreamEvent_Kick_KicksGifted_Gift::UTclStreamEvent_Kick_KicksGifted_Gift(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Kick_KicksGifted_Gift);
UTclStreamEvent_Kick_KicksGifted_Gift::~UTclStreamEvent_Kick_KicksGifted_Gift() {}
// ********** End Class UTclStreamEvent_Kick_KicksGifted_Gift **************************************

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted Function GetAnywhereEvent ***************
struct Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_Donation* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted, nullptr, "GetAnywhereEvent", Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::TclStreamEvent_Kick_KicksGifted_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Kick_KicksGifted::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_Donation**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_KicksGifted Function GetAnywhereEvent *****************

// ********** Begin Class UTclStreamEvent_Kick_KicksGifted *****************************************
void UTclStreamEvent_Kick_KicksGifted::StaticRegisterNativesUTclStreamEvent_Kick_KicksGifted()
{
	UClass* Class = UTclStreamEvent_Kick_KicksGifted::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetAnywhereEvent", &UTclStreamEvent_Kick_KicksGifted::execGetAnywhereEvent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted;
UClass* UTclStreamEvent_Kick_KicksGifted::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_KicksGifted;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclStreamEvent_Kick_KicksGifted"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_KicksGifted,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_NoRegister()
{
	return UTclStreamEvent_Kick_KicksGifted::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick Kicks gifted event (a viewer sent the streamer Kicks, Kick's own currency). */" },
		{ "DisplayName", "StreamEvent_Kick_KicksGifted" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
		{ "ToolTip", "Kick Kicks gifted event (a viewer sent the streamer Kicks, Kick's own currency)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sender_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Gift_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_KicksGifted.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sender;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Gift;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_KicksGifted_GetAnywhereEvent, "GetAnywhereEvent" }, // 1369183335
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_KicksGifted>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted, Broadcaster), Z_Construct_UClass_UTclKickSimpleUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::NewProp_Sender = { "Sender", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted, Sender), Z_Construct_UClass_UTclKickSimpleUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sender_MetaData), NewProp_Sender_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::NewProp_Gift = { "Gift", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_KicksGifted, Gift), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gift_MetaData), NewProp_Gift_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::NewProp_Sender,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::NewProp_Gift,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::ClassParams = {
	&UTclStreamEvent_Kick_KicksGifted::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted.OuterSingleton;
}
UTclStreamEvent_Kick_KicksGifted::UTclStreamEvent_Kick_KicksGifted(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Kick_KicksGifted);
UTclStreamEvent_Kick_KicksGifted::~UTclStreamEvent_Kick_KicksGifted() {}
// ********** End Class UTclStreamEvent_Kick_KicksGifted *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_KicksGifted_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_Gift, UTclStreamEvent_Kick_KicksGifted_Gift::StaticClass, TEXT("UTclStreamEvent_Kick_KicksGifted_Gift"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted_Gift, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_KicksGifted_Gift), 3529255817U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted, UTclStreamEvent_Kick_KicksGifted::StaticClass, TEXT("UTclStreamEvent_Kick_KicksGifted"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_KicksGifted, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_KicksGifted), 3537298826U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_KicksGifted_h__Script_Tentacle_3201254781(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_KicksGifted_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_KicksGifted_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
