// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_HypeTrainBegin.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_HypeTrainBegin() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchHypeTrainContribution_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_HypeTrainBegin ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin;
UClass* UTclStreamEvent_Twitch_HypeTrainBegin::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_HypeTrainBegin;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_HypeTrainBegin"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_HypeTrainBegin,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_NoRegister()
{
	return UTclStreamEvent_Twitch_HypeTrainBegin::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch Hype Train begin event. */" },
		{ "DisplayName", "StreamEvent_Twitch_HypeTrainBegin" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
		{ "ToolTip", "Twitch Hype Train begin event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NativeType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Total_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Progress_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Goal_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopContributions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsSharedTrain_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SharedTrainParticipants_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllTimeHighLevel_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllTimeHighTotal_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_HypeTrainBegin.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_HypeTrainBegin constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_NativeType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_NativeType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Total;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Progress;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Goal;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TopContributions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TopContributions;
	static void NewProp_bIsSharedTrain_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsSharedTrain;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SharedTrainParticipants_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SharedTrainParticipants;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AllTimeHighLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AllTimeHighTotal;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_HypeTrainBegin constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_HypeTrainBegin>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics

// ********** Begin Class UTclStreamEvent_Twitch_HypeTrainBegin Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_NativeType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_NativeType = { "NativeType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, NativeType), Z_Construct_UEnum_Tentacle_ETclTwitchHypeTrainType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NativeType_MetaData), NewProp_NativeType_MetaData) }; // 3647060154
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Total = { "Total", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, Total), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Total_MetaData), NewProp_Total_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Progress = { "Progress", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, Progress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Progress_MetaData), NewProp_Progress_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Goal = { "Goal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, Goal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Goal_MetaData), NewProp_Goal_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_TopContributions_Inner = { "TopContributions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchHypeTrainContribution_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_TopContributions = { "TopContributions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, TopContributions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopContributions_MetaData), NewProp_TopContributions_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_bIsSharedTrain_SetBit(void* Obj)
{
	((UTclStreamEvent_Twitch_HypeTrainBegin*)Obj)->bIsSharedTrain = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_bIsSharedTrain = { "bIsSharedTrain", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Twitch_HypeTrainBegin), &Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_bIsSharedTrain_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsSharedTrain_MetaData), NewProp_bIsSharedTrain_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_SharedTrainParticipants_Inner = { "SharedTrainParticipants", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchHypeTrainSharedParticipant_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_SharedTrainParticipants = { "SharedTrainParticipants", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, SharedTrainParticipants), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SharedTrainParticipants_MetaData), NewProp_SharedTrainParticipants_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_AllTimeHighLevel = { "AllTimeHighLevel", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, AllTimeHighLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllTimeHighLevel_MetaData), NewProp_AllTimeHighLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_AllTimeHighTotal = { "AllTimeHighTotal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, AllTimeHighTotal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllTimeHighTotal_MetaData), NewProp_AllTimeHighTotal_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartedAt_MetaData), NewProp_StartedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_HypeTrainBegin, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_NativeType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_NativeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Total,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Progress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_Goal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_TopContributions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_TopContributions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_bIsSharedTrain,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_SharedTrainParticipants_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_SharedTrainParticipants,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_AllTimeHighLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_AllTimeHighTotal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_StartedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::NewProp_ExpiresAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_HypeTrainBegin Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_HypeTrainBegin::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_HypeTrainBegin::StaticRegisterNativesUTclStreamEvent_Twitch_HypeTrainBegin()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin.OuterSingleton;
}
UTclStreamEvent_Twitch_HypeTrainBegin::UTclStreamEvent_Twitch_HypeTrainBegin(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_HypeTrainBegin);
UTclStreamEvent_Twitch_HypeTrainBegin::~UTclStreamEvent_Twitch_HypeTrainBegin() {}
// ********** End Class UTclStreamEvent_Twitch_HypeTrainBegin **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_HypeTrainBegin_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_HypeTrainBegin, UTclStreamEvent_Twitch_HypeTrainBegin::StaticClass, TEXT("UTclStreamEvent_Twitch_HypeTrainBegin"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_HypeTrainBegin, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_HypeTrainBegin), 2814355135U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_HypeTrainBegin_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_HypeTrainBegin_h__Script_Tentacle_2395265966{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_HypeTrainBegin_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_HypeTrainBegin_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
