// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Anywhere_Ban.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Anywhere_Ban() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Anywhere_Ban Function GetKickEvent ***********************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics
{
	struct TclStreamEvent_Anywhere_Ban_eventGetKickEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Kick_ModerationBanned* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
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
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Ban_eventGetKickEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Ban_eventGetKickEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Ban_eventGetKickEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Kick_ModerationBanned_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::PropPointers) < 2048);
// ********** End Function GetKickEvent Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban, nullptr, "GetKickEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::TclStreamEvent_Anywhere_Ban_eventGetKickEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::TclStreamEvent_Anywhere_Ban_eventGetKickEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Ban::execGetKickEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Kick_ModerationBanned**)Z_Param__Result=P_THIS->GetKickEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Ban Function GetKickEvent *************************

// ********** Begin Class UTclStreamEvent_Anywhere_Ban Function GetTwitchEvent *********************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics
{
	struct TclStreamEvent_Anywhere_Ban_eventGetTwitchEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Twitch_Ban* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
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
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Ban_eventGetTwitchEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Ban_eventGetTwitchEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Ban_eventGetTwitchEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Twitch_Ban_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::PropPointers) < 2048);
// ********** End Function GetTwitchEvent Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban, nullptr, "GetTwitchEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Ban_eventGetTwitchEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Ban_eventGetTwitchEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Ban::execGetTwitchEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Twitch_Ban**)Z_Param__Result=P_THIS->GetTwitchEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Ban Function GetTwitchEvent ***********************

// ********** Begin Class UTclStreamEvent_Anywhere_Ban Function GetYouTubeEvent ********************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics
{
	struct TclStreamEvent_Anywhere_Ban_eventGetYouTubeEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_YouTube_UserBanned* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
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
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Ban_eventGetYouTubeEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Ban_eventGetYouTubeEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Ban_eventGetYouTubeEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_YouTube_UserBanned_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::PropPointers) < 2048);
// ********** End Function GetYouTubeEvent Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban, nullptr, "GetYouTubeEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_Ban_eventGetYouTubeEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_Ban_eventGetYouTubeEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Ban::execGetYouTubeEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_YouTube_UserBanned**)Z_Param__Result=P_THIS->GetYouTubeEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Ban Function GetYouTubeEvent **********************

// ********** Begin Class UTclStreamEvent_Anywhere_Ban *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban;
UClass* UTclStreamEvent_Anywhere_Ban::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Anywhere_Ban;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Anywhere_Ban"),
			Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Anywhere_Ban,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_NoRegister()
{
	return UTclStreamEvent_Anywhere_Ban::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Cross-platform \"Anywhere\" view of Ban events. Carries the $-prefixed normalized fields shared by every platform's variants. */" },
		{ "DisplayName", "StreamEvent_Anywhere_Ban" },
		{ "IncludePath", "Sdk/TclStreamEvent_Anywhere_Ban.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
		{ "ToolTip", "Cross-platform \"Anywhere\" view of Ban events. Carries the $-prefixed normalized fields shared by every platform's variants." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Ban.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Anywhere_Ban constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_BannedUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BannedUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Anywhere_Ban constinit property declarations ***************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetKickEvent"), .Pointer = &UTclStreamEvent_Anywhere_Ban::execGetKickEvent },
		{ .NameUTF8 = UTF8TEXT("GetTwitchEvent"), .Pointer = &UTclStreamEvent_Anywhere_Ban::execGetTwitchEvent },
		{ .NameUTF8 = UTF8TEXT("GetYouTubeEvent"), .Pointer = &UTclStreamEvent_Anywhere_Ban::execGetYouTubeEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetKickEvent, "GetKickEvent" }, // 1878217815
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetTwitchEvent, "GetTwitchEvent" }, // 1640682275
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Ban_GetYouTubeEvent, "GetYouTubeEvent" }, // 4181368974
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Anywhere_Ban>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics

// ********** Begin Class UTclStreamEvent_Anywhere_Ban Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::NewProp_BannedUserId = { "BannedUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Ban, BannedUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedUserId_MetaData), NewProp_BannedUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::NewProp_BannedUserName = { "BannedUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Ban, BannedUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedUserName_MetaData), NewProp_BannedUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Ban, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::NewProp_BannedUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::NewProp_BannedUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Anywhere_Ban Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEventAnywhereBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::ClassParams = {
	&UTclStreamEvent_Anywhere_Ban::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Anywhere_Ban::StaticRegisterNativesUTclStreamEvent_Anywhere_Ban()
{
	UClass* Class = UTclStreamEvent_Anywhere_Ban::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban.OuterSingleton;
}
UTclStreamEvent_Anywhere_Ban::UTclStreamEvent_Anywhere_Ban(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Anywhere_Ban);
UTclStreamEvent_Anywhere_Ban::~UTclStreamEvent_Anywhere_Ban() {}
// ********** End Class UTclStreamEvent_Anywhere_Ban ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Ban_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Anywhere_Ban, UTclStreamEvent_Anywhere_Ban::StaticClass, TEXT("UTclStreamEvent_Anywhere_Ban"), &Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Ban, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Anywhere_Ban), 1734424024U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Ban_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Ban_h__Script_Tentacle_795050695{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Ban_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Ban_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
