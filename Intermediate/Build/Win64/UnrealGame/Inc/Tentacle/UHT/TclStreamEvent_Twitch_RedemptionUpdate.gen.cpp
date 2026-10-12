// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_RedemptionUpdate.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_RedemptionUpdate() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_Twitch_RedemptionUpdate_Reward::StaticRegisterNativesUTclStreamEvent_Twitch_RedemptionUpdate_Reward()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_RedemptionUpdate_Reward);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_NoRegister()
	{
		return UTclStreamEvent_Twitch_RedemptionUpdate_Reward::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Cost_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Cost;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Prompt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_RedemptionUpdate_Reward" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate_Reward, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate_Reward, Title), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Title_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Title_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Cost_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Cost = { "Cost", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate_Reward, Cost), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Cost_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Cost_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Prompt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate_Reward, Prompt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Prompt_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Prompt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Title,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Cost,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::NewProp_Prompt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_RedemptionUpdate_Reward>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::ClassParams = {
		&UTclStreamEvent_Twitch_RedemptionUpdate_Reward::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_RedemptionUpdate_Reward>()
	{
		return UTclStreamEvent_Twitch_RedemptionUpdate_Reward::StaticClass();
	}
	UTclStreamEvent_Twitch_RedemptionUpdate_Reward::UTclStreamEvent_Twitch_RedemptionUpdate_Reward(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_RedemptionUpdate_Reward);
	UTclStreamEvent_Twitch_RedemptionUpdate_Reward::~UTclStreamEvent_Twitch_RedemptionUpdate_Reward() {}
	DEFINE_FUNCTION(UTclStreamEvent_Twitch_RedemptionUpdate::execGetAnywhereEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclStreamEvent_Anywhere_Redemption**)Z_Param__Result=P_THIS->GetAnywhereEvent();
		P_NATIVE_END;
	}
	void UTclStreamEvent_Twitch_RedemptionUpdate::StaticRegisterNativesUTclStreamEvent_Twitch_RedemptionUpdate()
	{
		UClass* Class = UTclStreamEvent_Twitch_RedemptionUpdate::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAnywhereEvent", &UTclStreamEvent_Twitch_RedemptionUpdate::execGetAnywhereEvent },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics
	{
		struct TclStreamEvent_Twitch_RedemptionUpdate_eventGetAnywhereEvent_Parms
		{
			UTclStreamEvent_Anywhere_Redemption* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Twitch_RedemptionUpdate_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate, nullptr, "GetAnywhereEvent", nullptr, nullptr, Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_RedemptionUpdate_eventGetAnywhereEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_RedemptionUpdate_eventGetAnywhereEvent_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_Twitch_RedemptionUpdate);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_NoRegister()
	{
		return UTclStreamEvent_Twitch_RedemptionUpdate::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserInput_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserInput;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Status_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Status;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reward_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Reward;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RedeemedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RedeemedAt;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Twitch_RedemptionUpdate_GetAnywhereEvent, "GetAnywhereEvent" }, // 1309089959
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch channel point redemption update event (fired when status changes to fulfilled or canceled). */" },
		{ "DisplayName", "StreamEvent_Twitch_RedemptionUpdate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
		{ "ToolTip", "Twitch channel point redemption update event (fired when status changes to fulfilled or canceled)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserId_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserLogin_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserLogin_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserName_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserInput_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserInput = { "UserInput", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, UserInput), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserInput_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserInput_MetaData) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, Status), Z_Construct_UEnum_Tentacle_ETclTwitchRewardRedemptionStatus, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status_MetaData) }; // 2684049548
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Reward_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Reward = { "Reward", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, Reward), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Reward_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Reward_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_RedeemedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_RedemptionUpdate.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_RedeemedAt = { "RedeemedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_RedemptionUpdate, RedeemedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_RedeemedAt_MetaData), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_RedeemedAt_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_BroadcasterUserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserLogin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_UserInput,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Status,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_Reward,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::NewProp_RedeemedAt,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_RedemptionUpdate>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::ClassParams = {
		&UTclStreamEvent_Twitch_RedemptionUpdate::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_Twitch_RedemptionUpdate>()
	{
		return UTclStreamEvent_Twitch_RedemptionUpdate::StaticClass();
	}
	UTclStreamEvent_Twitch_RedemptionUpdate::UTclStreamEvent_Twitch_RedemptionUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_Twitch_RedemptionUpdate);
	UTclStreamEvent_Twitch_RedemptionUpdate::~UTclStreamEvent_Twitch_RedemptionUpdate() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RedemptionUpdate_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RedemptionUpdate_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward, UTclStreamEvent_Twitch_RedemptionUpdate_Reward::StaticClass, TEXT("UTclStreamEvent_Twitch_RedemptionUpdate_Reward"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate_Reward, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_RedemptionUpdate_Reward), 410194356U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_RedemptionUpdate, UTclStreamEvent_Twitch_RedemptionUpdate::StaticClass, TEXT("UTclStreamEvent_Twitch_RedemptionUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_RedemptionUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_RedemptionUpdate), 1596904249U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RedemptionUpdate_h_2188185110(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RedemptionUpdate_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_RedemptionUpdate_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
