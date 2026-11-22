// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Anywhere_Donation.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Anywhere_Donation() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Cheer_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Donation::execGetYouTubeEvent)
	{
		P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_YouTube_Base**)Z_Param__Result=P_THIS->GetYouTubeEvent(Z_Param_Out_bSuccess);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Donation::execGetKickEvent)
	{
		P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Kick_KicksGifted**)Z_Param__Result=P_THIS->GetKickEvent(Z_Param_Out_bSuccess);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Donation::execGetTwitchEvent)
	{
		P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Twitch_Cheer**)Z_Param__Result=P_THIS->GetTwitchEvent(Z_Param_Out_bSuccess);
		P_NATIVE_END;
	}
	void UTclStreamEvent_Anywhere_Donation::StaticRegisterNativesUTclStreamEvent_Anywhere_Donation()
	{
		UClass* Class = UTclStreamEvent_Anywhere_Donation::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetKickEvent", &UTclStreamEvent_Anywhere_Donation::execGetKickEvent },
			{ "GetTwitchEvent", &UTclStreamEvent_Anywhere_Donation::execGetTwitchEvent },
			{ "GetYouTubeEvent", &UTclStreamEvent_Anywhere_Donation::execGetYouTubeEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics
	{
		struct TclStreamEvent_Anywhere_Donation_eventGetKickEvent_Parms
		{
			bool bSuccess;
			UTclStreamEvent_Kick_KicksGifted* ReturnValue;
		};
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((TclStreamEvent_Anywhere_Donation_eventGetKickEvent_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Donation_eventGetKickEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Donation_eventGetKickEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Kick_KicksGifted_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::NewProp_bSuccess,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
		{ "ToolTip", "Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, nullptr, "GetKickEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::TclStreamEvent_Anywhere_Donation_eventGetKickEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::TclStreamEvent_Anywhere_Donation_eventGetKickEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics
	{
		struct TclStreamEvent_Anywhere_Donation_eventGetTwitchEvent_Parms
		{
			bool bSuccess;
			UTclStreamEvent_Twitch_Cheer* ReturnValue;
		};
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((TclStreamEvent_Anywhere_Donation_eventGetTwitchEvent_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Donation_eventGetTwitchEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Donation_eventGetTwitchEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Twitch_Cheer_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::NewProp_bSuccess,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
		{ "ToolTip", "Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, nullptr, "GetTwitchEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Donation_eventGetTwitchEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Donation_eventGetTwitchEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics
	{
		struct TclStreamEvent_Anywhere_Donation_eventGetYouTubeEvent_Parms
		{
			bool bSuccess;
			UTclStreamEvent_YouTube_Base* ReturnValue;
		};
		static void NewProp_bSuccess_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
	{
		((TclStreamEvent_Anywhere_Donation_eventGetYouTubeEvent_Parms*)Obj)->bSuccess = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Donation_eventGetYouTubeEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Donation_eventGetYouTubeEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_YouTube_Base_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::NewProp_bSuccess,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
		{ "ToolTip", "Returns the YouTube variant of this event, or nullptr if Platform != YouTube or reconstruction fails." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, nullptr, "GetYouTubeEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_Donation_eventGetYouTubeEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::TclStreamEvent_Anywhere_Donation_eventGetYouTubeEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Anywhere_Donation);
	UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_NoRegister()
	{
		return UTclStreamEvent_Anywhere_Donation::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DonorUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DonorUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DonorUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DonorUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Amount_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEventAnywhereBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetKickEvent, "GetKickEvent" }, // 3501422755
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetTwitchEvent, "GetTwitchEvent" }, // 612447277
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Donation_GetYouTubeEvent, "GetYouTubeEvent" }, // 1328492481
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Cross-platform \"Anywhere\" view of Donation events. Carries the $-prefixed normalized fields shared by every platform's variants. */" },
		{ "DisplayName", "StreamEvent_Anywhere_Donation" },
		{ "IncludePath", "Sdk/TclStreamEvent_Anywhere_Donation.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
		{ "ToolTip", "Cross-platform \"Anywhere\" view of Donation events. Carries the $-prefixed normalized fields shared by every platform's variants." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserId = { "DonorUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Donation, DonorUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserName = { "DonorUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Donation, DonorUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Amount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Donation, Amount), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Amount_MetaData), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Amount_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Donation.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Donation, Message), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Message_MetaData), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Message_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_DonorUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Amount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::NewProp_Message,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Anywhere_Donation>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::ClassParams = {
		&UTclStreamEvent_Anywhere_Donation::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Donation.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Donation.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Donation.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Anywhere_Donation>()
	{
		return UTclStreamEvent_Anywhere_Donation::StaticClass();
	}
	UTclStreamEvent_Anywhere_Donation::UTclStreamEvent_Anywhere_Donation(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Anywhere_Donation);
	UTclStreamEvent_Anywhere_Donation::~UTclStreamEvent_Anywhere_Donation() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Donation_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Donation_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, UTclStreamEvent_Anywhere_Donation::StaticClass, TEXT("UTclStreamEvent_Anywhere_Donation"), &Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Donation, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Anywhere_Donation), 1905826152U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Donation_h_1652995778(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Donation_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Donation_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
