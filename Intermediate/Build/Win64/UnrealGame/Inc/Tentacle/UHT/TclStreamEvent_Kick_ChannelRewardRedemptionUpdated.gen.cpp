// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_ChannelRewardRedemptionUpdated() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickSimpleUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward ***************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward;
UClass* UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_NoRegister()
{
	return UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cost_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Cost;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Cost = { "Cost", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward, Cost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cost_MetaData), NewProp_Cost_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Cost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::NewProp_Description,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::ClassParams = {
	&UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::StaticRegisterNativesUTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward.OuterSingleton;
}
UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward);
UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::~UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward() {}
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward *****************

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated Function GetAnywhereEvent 
struct Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_Redemption* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_Redemption**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated Function GetAnywhereEvent 

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated **********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated;
UClass* UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_ChannelRewardRedemptionUpdated"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_ChannelRewardRedemptionUpdated,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_NoRegister()
{
	return UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick channel reward redemption updated event. */" },
		{ "DisplayName", "StreamEvent_Kick_ChannelRewardRedemptionUpdated" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
		{ "ToolTip", "Kick channel reward redemption updated event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserInput_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedeemedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reward_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Redeemer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_ChannelRewardRedemptionUpdated.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserInput;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Status;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RedeemedAt;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Reward;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Redeemer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated constinit property declarations 
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_GetAnywhereEvent, "GetAnywhereEvent" }, // 3445206908
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics

// ********** Begin Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated Property Definitions *
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_UserInput = { "UserInput", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, UserInput), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserInput_MetaData), NewProp_UserInput_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, Status), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_RedeemedAt = { "RedeemedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, RedeemedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedeemedAt_MetaData), NewProp_RedeemedAt_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Reward = { "Reward", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, Reward), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reward_MetaData), NewProp_Reward_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Redeemer = { "Redeemer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, Redeemer), Z_Construct_UClass_UTclKickSimpleUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Redeemer_MetaData), NewProp_Redeemer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, Broadcaster), Z_Construct_UClass_UTclKickSimpleUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_UserInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_RedeemedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Reward,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Redeemer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::NewProp_Broadcaster,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated Property Definitions ***
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::ClassParams = {
	&UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::StaticRegisterNativesUTclStreamEvent_Kick_ChannelRewardRedemptionUpdated()
{
	UClass* Class = UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated.OuterSingleton;
}
UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated);
UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::~UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated() {}
// ********** End Class UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated ************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward, UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward::StaticClass, TEXT("UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_Reward), 1172711631U) },
		{ Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated::StaticClass, TEXT("UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated), 2959388873U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_h__Script_Tentacle_2742132638{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_ChannelRewardRedemptionUpdated_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
