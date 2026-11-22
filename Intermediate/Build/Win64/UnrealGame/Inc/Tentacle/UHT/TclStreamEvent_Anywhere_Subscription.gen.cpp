// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Anywhere_Subscription.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Anywhere_Subscription() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionNew_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Subscription_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Anywhere_Subscription Function GetKickEvent **************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics
{
	struct TclStreamEvent_Anywhere_Subscription_eventGetKickEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Kick_ChannelSubscriptionNew* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Subscription.h" },
		{ "ToolTip", "Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails." },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Subscription_eventGetKickEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Subscription_eventGetKickEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Subscription_eventGetKickEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionNew_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription, nullptr, "GetKickEvent", Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::TclStreamEvent_Anywhere_Subscription_eventGetKickEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::TclStreamEvent_Anywhere_Subscription_eventGetKickEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Subscription::execGetKickEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Kick_ChannelSubscriptionNew**)Z_Param__Result=P_THIS->GetKickEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Subscription Function GetKickEvent ****************

// ********** Begin Class UTclStreamEvent_Anywhere_Subscription Function GetTwitchEvent ************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics
{
	struct TclStreamEvent_Anywhere_Subscription_eventGetTwitchEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Twitch_Subscription* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Subscription.h" },
		{ "ToolTip", "Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails." },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Subscription_eventGetTwitchEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Subscription_eventGetTwitchEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Subscription_eventGetTwitchEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Twitch_Subscription_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription, nullptr, "GetTwitchEvent", Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Subscription_eventGetTwitchEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Subscription_eventGetTwitchEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Subscription::execGetTwitchEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Twitch_Subscription**)Z_Param__Result=P_THIS->GetTwitchEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Subscription Function GetTwitchEvent **************

// ********** Begin Class UTclStreamEvent_Anywhere_Subscription Function GetYouTubeEvent ***********
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics
{
	struct TclStreamEvent_Anywhere_Subscription_eventGetYouTubeEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_YouTube_NewSponsor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Subscription.h" },
		{ "ToolTip", "Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails." },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Subscription_eventGetYouTubeEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Subscription_eventGetYouTubeEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Subscription_eventGetYouTubeEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_YouTube_NewSponsor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription, nullptr, "GetYouTubeEvent", Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_Subscription_eventGetYouTubeEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_Subscription_eventGetYouTubeEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Subscription::execGetYouTubeEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_YouTube_NewSponsor**)Z_Param__Result=P_THIS->GetYouTubeEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Subscription Function GetYouTubeEvent *************

// ********** Begin Class UTclStreamEvent_Anywhere_Subscription ************************************
void UTclStreamEvent_Anywhere_Subscription::StaticRegisterNativesUTclStreamEvent_Anywhere_Subscription()
{
	UClass* Class = UTclStreamEvent_Anywhere_Subscription::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetKickEvent", &UTclStreamEvent_Anywhere_Subscription::execGetKickEvent },
		{ "GetTwitchEvent", &UTclStreamEvent_Anywhere_Subscription::execGetTwitchEvent },
		{ "GetYouTubeEvent", &UTclStreamEvent_Anywhere_Subscription::execGetYouTubeEvent },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription;
UClass* UTclStreamEvent_Anywhere_Subscription::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Anywhere_Subscription;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclStreamEvent_Anywhere_Subscription"),
			Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Anywhere_Subscription,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_NoRegister()
{
	return UTclStreamEvent_Anywhere_Subscription::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Cross-platform \"Anywhere\" view of Subscription events. Carries the $-prefixed normalized fields shared by every platform's variants. */" },
		{ "DisplayName", "StreamEvent_Anywhere_Subscription" },
		{ "IncludePath", "Sdk/TclStreamEvent_Anywhere_Subscription.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Subscription.h" },
		{ "ToolTip", "Cross-platform \"Anywhere\" view of Subscription events. Carries the $-prefixed normalized fields shared by every platform's variants." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SubscriberUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Subscription.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SubscriberUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Subscription.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_SubscriberUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SubscriberUserName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetKickEvent, "GetKickEvent" }, // 1079828040
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetTwitchEvent, "GetTwitchEvent" }, // 3807209122
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Subscription_GetYouTubeEvent, "GetYouTubeEvent" }, // 1601319307
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Anywhere_Subscription>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::NewProp_SubscriberUserId = { "SubscriberUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Subscription, SubscriberUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SubscriberUserId_MetaData), NewProp_SubscriberUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::NewProp_SubscriberUserName = { "SubscriberUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Subscription, SubscriberUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SubscriberUserName_MetaData), NewProp_SubscriberUserName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::NewProp_SubscriberUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::NewProp_SubscriberUserName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEventAnywhereBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::ClassParams = {
	&UTclStreamEvent_Anywhere_Subscription::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription.OuterSingleton;
}
UTclStreamEvent_Anywhere_Subscription::UTclStreamEvent_Anywhere_Subscription(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Anywhere_Subscription);
UTclStreamEvent_Anywhere_Subscription::~UTclStreamEvent_Anywhere_Subscription() {}
// ********** End Class UTclStreamEvent_Anywhere_Subscription **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Subscription_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Anywhere_Subscription, UTclStreamEvent_Anywhere_Subscription::StaticClass, TEXT("UTclStreamEvent_Anywhere_Subscription"), &Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Subscription, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Anywhere_Subscription), 3998660177U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Subscription_h__Script_Tentacle_3635148790(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Subscription_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Subscription_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
