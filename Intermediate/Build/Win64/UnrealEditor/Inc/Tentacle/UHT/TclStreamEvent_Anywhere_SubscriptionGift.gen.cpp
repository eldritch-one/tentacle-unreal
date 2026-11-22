// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Anywhere_SubscriptionGift.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Anywhere_SubscriptionGift() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionGift_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Anywhere_SubscriptionGift Function GetKickEvent **********
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics
{
	struct TclStreamEvent_Anywhere_SubscriptionGift_eventGetKickEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Kick_ChannelSubscriptionGifts* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
		{ "ToolTip", "Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetKickEvent constinit property declarations **************************
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetKickEvent constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetKickEvent Property Definitions *************************************
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_SubscriptionGift_eventGetKickEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_SubscriptionGift_eventGetKickEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_SubscriptionGift_eventGetKickEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelSubscriptionGifts_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::PropPointers) < 2048);
// ********** End Function GetKickEvent Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, nullptr, "GetKickEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::TclStreamEvent_Anywhere_SubscriptionGift_eventGetKickEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::TclStreamEvent_Anywhere_SubscriptionGift_eventGetKickEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_SubscriptionGift::execGetKickEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Kick_ChannelSubscriptionGifts**)Z_Param__Result=P_THIS->GetKickEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_SubscriptionGift Function GetKickEvent ************

// ********** Begin Class UTclStreamEvent_Anywhere_SubscriptionGift Function GetTwitchEvent ********
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics
{
	struct TclStreamEvent_Anywhere_SubscriptionGift_eventGetTwitchEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Twitch_SubscriptionGift* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
		{ "ToolTip", "Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTwitchEvent constinit property declarations ************************
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTwitchEvent constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTwitchEvent Property Definitions ***********************************
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_SubscriptionGift_eventGetTwitchEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_SubscriptionGift_eventGetTwitchEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_SubscriptionGift_eventGetTwitchEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Twitch_SubscriptionGift_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::PropPointers) < 2048);
// ********** End Function GetTwitchEvent Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, nullptr, "GetTwitchEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_SubscriptionGift_eventGetTwitchEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_SubscriptionGift_eventGetTwitchEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_SubscriptionGift::execGetTwitchEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Twitch_SubscriptionGift**)Z_Param__Result=P_THIS->GetTwitchEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_SubscriptionGift Function GetTwitchEvent **********

// ********** Begin Class UTclStreamEvent_Anywhere_SubscriptionGift Function GetYouTubeEvent *******
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics
{
	struct TclStreamEvent_Anywhere_SubscriptionGift_eventGetYouTubeEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_YouTube_MembershipGifting* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
		{ "ToolTip", "Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetYouTubeEvent constinit property declarations ***********************
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetYouTubeEvent constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetYouTubeEvent Property Definitions **********************************
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_SubscriptionGift_eventGetYouTubeEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_SubscriptionGift_eventGetYouTubeEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_SubscriptionGift_eventGetYouTubeEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_YouTube_MembershipGifting_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::PropPointers) < 2048);
// ********** End Function GetYouTubeEvent Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, nullptr, "GetYouTubeEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_SubscriptionGift_eventGetYouTubeEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_SubscriptionGift_eventGetYouTubeEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_SubscriptionGift::execGetYouTubeEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_YouTube_MembershipGifting**)Z_Param__Result=P_THIS->GetYouTubeEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_SubscriptionGift Function GetYouTubeEvent *********

// ********** Begin Class UTclStreamEvent_Anywhere_SubscriptionGift ********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift;
UClass* UTclStreamEvent_Anywhere_SubscriptionGift::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Anywhere_SubscriptionGift;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Anywhere_SubscriptionGift"),
			Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Anywhere_SubscriptionGift,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_NoRegister()
{
	return UTclStreamEvent_Anywhere_SubscriptionGift::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Cross-platform \"Anywhere\" view of SubscriptionGift events. Carries the $-prefixed normalized fields shared by every platform's variants. */" },
		{ "DisplayName", "StreamEvent_Anywhere_SubscriptionGift" },
		{ "IncludePath", "Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
		{ "ToolTip", "Cross-platform \"Anywhere\" view of SubscriptionGift events. Carries the $-prefixed normalized fields shared by every platform's variants." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Total_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_SubscriptionGift.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Anywhere_SubscriptionGift constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterUserName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Total;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Anywhere_SubscriptionGift constinit property declarations **
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetKickEvent"), .Pointer = &UTclStreamEvent_Anywhere_SubscriptionGift::execGetKickEvent },
		{ .NameUTF8 = UTF8TEXT("GetTwitchEvent"), .Pointer = &UTclStreamEvent_Anywhere_SubscriptionGift::execGetTwitchEvent },
		{ .NameUTF8 = UTF8TEXT("GetYouTubeEvent"), .Pointer = &UTclStreamEvent_Anywhere_SubscriptionGift::execGetYouTubeEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetKickEvent, "GetKickEvent" }, // 150969089
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetTwitchEvent, "GetTwitchEvent" }, // 4027481305
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_SubscriptionGift_GetYouTubeEvent, "GetYouTubeEvent" }, // 1294197961
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Anywhere_SubscriptionGift>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics

// ********** Begin Class UTclStreamEvent_Anywhere_SubscriptionGift Property Definitions ***********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::NewProp_GifterUserId = { "GifterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_SubscriptionGift, GifterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterUserId_MetaData), NewProp_GifterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::NewProp_GifterUserName = { "GifterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_SubscriptionGift, GifterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterUserName_MetaData), NewProp_GifterUserName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::NewProp_Total = { "Total", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_SubscriptionGift, Total), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Total_MetaData), NewProp_Total_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::NewProp_GifterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::NewProp_GifterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::NewProp_Total,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Anywhere_SubscriptionGift Property Definitions *************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEventAnywhereBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::ClassParams = {
	&UTclStreamEvent_Anywhere_SubscriptionGift::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Anywhere_SubscriptionGift::StaticRegisterNativesUTclStreamEvent_Anywhere_SubscriptionGift()
{
	UClass* Class = UTclStreamEvent_Anywhere_SubscriptionGift::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift.OuterSingleton;
}
UTclStreamEvent_Anywhere_SubscriptionGift::UTclStreamEvent_Anywhere_SubscriptionGift(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Anywhere_SubscriptionGift);
UTclStreamEvent_Anywhere_SubscriptionGift::~UTclStreamEvent_Anywhere_SubscriptionGift() {}
// ********** End Class UTclStreamEvent_Anywhere_SubscriptionGift **********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_SubscriptionGift_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, UTclStreamEvent_Anywhere_SubscriptionGift::StaticClass, TEXT("UTclStreamEvent_Anywhere_SubscriptionGift"), &Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_SubscriptionGift, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Anywhere_SubscriptionGift), 1803223364U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_SubscriptionGift_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_SubscriptionGift_h__Script_Tentacle_423283940{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_SubscriptionGift_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_SubscriptionGift_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
