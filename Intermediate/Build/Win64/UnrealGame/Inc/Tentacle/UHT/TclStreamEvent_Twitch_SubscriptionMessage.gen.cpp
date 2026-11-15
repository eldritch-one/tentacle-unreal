// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_SubscriptionMessage.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_SubscriptionMessage() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmoji_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessageEmote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item ***********
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item;
UClass* UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_NoRegister()
{
	return UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Begin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_End_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item constinit property declarations 
	static const UECodeGen_Private::FIntPropertyParams NewProp_Begin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_End;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item Property Definitions 
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::NewProp_Begin = { "Begin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item, Begin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Begin_MetaData), NewProp_Begin_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::NewProp_End = { "End", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item, End), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_End_MetaData), NewProp_End_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::NewProp_Begin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::NewProp_End,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::NewProp_Id,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::StaticRegisterNativesUTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item.OuterSingleton;
}
UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item);
UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::~UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item() {}
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item *************

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage_Message ***********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message;
UClass* UTclStreamEvent_Twitch_SubscriptionMessage_Message::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_SubscriptionMessage_Message;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_SubscriptionMessage_Message"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_SubscriptionMessage_Message,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_NoRegister()
{
	return UTclStreamEvent_Twitch_SubscriptionMessage_Message::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_SubscriptionMessage_Message" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage_Message constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emotes_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Emotes;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage_Message constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_SubscriptionMessage_Message>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage_Message Property Definitions **
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage_Message, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::NewProp_Emotes_Inner = { "Emotes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::NewProp_Emotes = { "Emotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage_Message, Emotes), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emotes_MetaData), NewProp_Emotes_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::NewProp_Emotes_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::NewProp_Emotes,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage_Message Property Definitions ****
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_SubscriptionMessage_Message::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_SubscriptionMessage_Message::StaticRegisterNativesUTclStreamEvent_Twitch_SubscriptionMessage_Message()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message.OuterSingleton;
}
UTclStreamEvent_Twitch_SubscriptionMessage_Message::UTclStreamEvent_Twitch_SubscriptionMessage_Message(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_SubscriptionMessage_Message);
UTclStreamEvent_Twitch_SubscriptionMessage_Message::~UTclStreamEvent_Twitch_SubscriptionMessage_Message() {}
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage_Message *************************

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage Function GetAnywhereEvent *****
struct Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Twitch_SubscriptionMessage_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_SubscriptionRenewal* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAnywhereEvent constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAnywhereEvent constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAnywhereEvent Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Twitch_SubscriptionMessage_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionRenewal_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_SubscriptionMessage_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_SubscriptionMessage_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Twitch_SubscriptionMessage::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_SubscriptionRenewal**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage Function GetAnywhereEvent *******

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage;
UClass* UTclStreamEvent_Twitch_SubscriptionMessage::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_SubscriptionMessage;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_SubscriptionMessage"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_SubscriptionMessage,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_NoRegister()
{
	return UTclStreamEvent_Twitch_SubscriptionMessage::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch subscription message event. */" },
		{ "DisplayName", "StreamEvent_Twitch_SubscriptionMessage" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
		{ "ToolTip", "Twitch subscription message event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SubscriberUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SubscriberUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CumulativeMonths_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StreakMonths_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DurationMonths_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emojis_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_SubscriptionMessage.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_SubscriberUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SubscriberUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Tier_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CumulativeMonths;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StreakMonths;
	static const UECodeGen_Private::FIntPropertyParams NewProp_DurationMonths;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emojis_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Emojis_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Emojis;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emotes_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Emotes_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Emotes;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage constinit property declarations *
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Twitch_SubscriptionMessage::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Twitch_SubscriptionMessage_GetAnywhereEvent, "GetAnywhereEvent" }, // 3896402156
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_SubscriptionMessage>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics

// ********** Begin Class UTclStreamEvent_Twitch_SubscriptionMessage Property Definitions **********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_SubscriberUserId = { "SubscriberUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, SubscriberUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SubscriberUserId_MetaData), NewProp_SubscriberUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_SubscriberUserName = { "SubscriberUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, SubscriberUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SubscriberUserName_MetaData), NewProp_SubscriberUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Tier_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, Tier), Z_Construct_UEnum_Tentacle_ETclTwitchSubscriptionTier, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) }; // 826578631
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_CumulativeMonths = { "CumulativeMonths", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, CumulativeMonths), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CumulativeMonths_MetaData), NewProp_CumulativeMonths_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_StreakMonths = { "StreakMonths", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, StreakMonths), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StreakMonths_MetaData), NewProp_StreakMonths_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_DurationMonths = { "DurationMonths", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, DurationMonths), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DurationMonths_MetaData), NewProp_DurationMonths_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emojis_ValueProp = { "Emojis", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclChatMessageEmoji_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emojis_Key_KeyProp = { "Emojis_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emojis = { "Emojis", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, Emojis), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emojis_MetaData), NewProp_Emojis_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emotes_ValueProp = { "Emotes", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UTclChatMessageEmote_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emotes_Key_KeyProp = { "Emotes_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emotes = { "Emotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_SubscriptionMessage, Emotes), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emotes_MetaData), NewProp_Emotes_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_SubscriberUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_SubscriberUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Tier_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Tier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_CumulativeMonths,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_StreakMonths,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_DurationMonths,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emojis_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emojis_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emojis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emotes_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emotes_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::NewProp_Emotes,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_SubscriptionMessage::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_SubscriptionMessage::StaticRegisterNativesUTclStreamEvent_Twitch_SubscriptionMessage()
{
	UClass* Class = UTclStreamEvent_Twitch_SubscriptionMessage::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage.OuterSingleton;
}
UTclStreamEvent_Twitch_SubscriptionMessage::UTclStreamEvent_Twitch_SubscriptionMessage(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_SubscriptionMessage);
UTclStreamEvent_Twitch_SubscriptionMessage::~UTclStreamEvent_Twitch_SubscriptionMessage() {}
// ********** End Class UTclStreamEvent_Twitch_SubscriptionMessage *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_SubscriptionMessage_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item, UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item::StaticClass, TEXT("UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_SubscriptionMessage_Message_Emotes_Item), 86748083U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message, UTclStreamEvent_Twitch_SubscriptionMessage_Message::StaticClass, TEXT("UTclStreamEvent_Twitch_SubscriptionMessage_Message"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage_Message, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_SubscriptionMessage_Message), 3165118881U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionMessage, UTclStreamEvent_Twitch_SubscriptionMessage::StaticClass, TEXT("UTclStreamEvent_Twitch_SubscriptionMessage"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_SubscriptionMessage, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_SubscriptionMessage), 2588484235U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_SubscriptionMessage_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_SubscriptionMessage_h__Script_Tentacle_3303112743{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_SubscriptionMessage_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_SubscriptionMessage_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
