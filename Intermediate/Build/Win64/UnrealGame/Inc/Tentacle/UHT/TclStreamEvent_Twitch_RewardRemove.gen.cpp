// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_RewardRemove.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_RewardRemove() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardCooldown_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardImage_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_RewardRemove **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove;
UClass* UTclStreamEvent_Twitch_RewardRemove::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_RewardRemove;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_RewardRemove"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_RewardRemove,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_NoRegister()
{
	return UTclStreamEvent_Twitch_RewardRemove::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch custom channel point reward remove event. */" },
		{ "DisplayName", "StreamEvent_Twitch_RewardRemove" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
		{ "ToolTip", "Twitch custom channel point reward remove event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsPaused_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsInStock_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cost_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsUserInputRequired_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShouldRedemptionsSkipRequestQueue_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CooldownExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedemptionsRedeemedCurrentStream_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPerStream_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxPerUserPerStream_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GlobalCooldown_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BackgroundColor_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Image_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultImage_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RewardRemove.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_RewardRemove constinit property declarations ******
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static void NewProp_bIsEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static void NewProp_bIsPaused_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsPaused;
	static void NewProp_bIsInStock_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsInStock;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Cost;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Prompt;
	static void NewProp_bIsUserInputRequired_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsUserInputRequired;
	static void NewProp_bShouldRedemptionsSkipRequestQueue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldRedemptionsSkipRequestQueue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CooldownExpiresAt;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RedemptionsRedeemedCurrentStream;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MaxPerStream;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MaxPerUserPerStream;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GlobalCooldown;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BackgroundColor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Image;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultImage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_RewardRemove constinit property declarations ********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_RewardRemove>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics

// ********** Begin Class UTclStreamEvent_Twitch_RewardRemove Property Definitions *****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_RewardRemove*)Obj)->bIsEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_RewardRemove), &Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsPaused_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_RewardRemove*)Obj)->bIsPaused = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsPaused = { "bIsPaused", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_RewardRemove), &Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsPaused_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsPaused_MetaData), NewProp_bIsPaused_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsInStock_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_RewardRemove*)Obj)->bIsInStock = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsInStock = { "bIsInStock", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_RewardRemove), &Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsInStock_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsInStock_MetaData), NewProp_bIsInStock_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Cost = { "Cost", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, Cost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cost_MetaData), NewProp_Cost_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, Prompt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsUserInputRequired_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_RewardRemove*)Obj)->bIsUserInputRequired = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsUserInputRequired = { "bIsUserInputRequired", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_RewardRemove), &Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsUserInputRequired_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsUserInputRequired_MetaData), NewProp_bIsUserInputRequired_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bShouldRedemptionsSkipRequestQueue_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_RewardRemove*)Obj)->bShouldRedemptionsSkipRequestQueue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bShouldRedemptionsSkipRequestQueue = { "bShouldRedemptionsSkipRequestQueue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_RewardRemove), &Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bShouldRedemptionsSkipRequestQueue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShouldRedemptionsSkipRequestQueue_MetaData), NewProp_bShouldRedemptionsSkipRequestQueue_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_CooldownExpiresAt = { "CooldownExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, CooldownExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CooldownExpiresAt_MetaData), NewProp_CooldownExpiresAt_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_RedemptionsRedeemedCurrentStream = { "RedemptionsRedeemedCurrentStream", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, RedemptionsRedeemedCurrentStream), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedemptionsRedeemedCurrentStream_MetaData), NewProp_RedemptionsRedeemedCurrentStream_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_MaxPerStream = { "MaxPerStream", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, MaxPerStream), Z_Construct_UClass_UTclTwitchRewardMaxPerStream_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPerStream_MetaData), NewProp_MaxPerStream_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_MaxPerUserPerStream = { "MaxPerUserPerStream", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, MaxPerUserPerStream), Z_Construct_UClass_UTclTwitchRewardMaxPerStream_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxPerUserPerStream_MetaData), NewProp_MaxPerUserPerStream_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_GlobalCooldown = { "GlobalCooldown", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, GlobalCooldown), Z_Construct_UClass_UTclTwitchRewardCooldown_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GlobalCooldown_MetaData), NewProp_GlobalCooldown_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BackgroundColor = { "BackgroundColor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, BackgroundColor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BackgroundColor_MetaData), NewProp_BackgroundColor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Image = { "Image", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, Image), Z_Construct_UClass_UTclTwitchRewardImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Image_MetaData), NewProp_Image_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_DefaultImage = { "DefaultImage", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RewardRemove, DefaultImage), Z_Construct_UClass_UTclTwitchRewardImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultImage_MetaData), NewProp_DefaultImage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsPaused,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsInStock,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Cost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Prompt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bIsUserInputRequired,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_bShouldRedemptionsSkipRequestQueue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_CooldownExpiresAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_RedemptionsRedeemedCurrentStream,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_MaxPerStream,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_MaxPerUserPerStream,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_GlobalCooldown,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_BackgroundColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_Image,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::NewProp_DefaultImage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_RewardRemove Property Definitions *******************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_RewardRemove::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_RewardRemove::StaticRegisterNativesUTclStreamEvent_Twitch_RewardRemove()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove.OuterSingleton;
}
UTclStreamEvent_Twitch_RewardRemove::UTclStreamEvent_Twitch_RewardRemove(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_RewardRemove);
UTclStreamEvent_Twitch_RewardRemove::~UTclStreamEvent_Twitch_RewardRemove() {}
// ********** End Class UTclStreamEvent_Twitch_RewardRemove ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RewardRemove_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_RewardRemove, UTclStreamEvent_Twitch_RewardRemove::StaticClass, TEXT("UTclStreamEvent_Twitch_RewardRemove"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RewardRemove, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_RewardRemove), 2648606215U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RewardRemove_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RewardRemove_h__Script_Tentacle_1296315597{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RewardRemove_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RewardRemove_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
