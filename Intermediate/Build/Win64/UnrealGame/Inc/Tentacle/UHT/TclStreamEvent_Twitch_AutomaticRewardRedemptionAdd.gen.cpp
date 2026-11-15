// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote *********
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote;
UClass* UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_NoRegister()
{
	return UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::NewProp_Name,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote.OuterSingleton;
}
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote);
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::~UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote() {}
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote ***********

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward ***************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward;
UClass* UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_NoRegister()
{
	return UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPoints_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPoints;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emote;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::NewProp_ChannelPoints = { "ChannelPoints", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward, ChannelPoints), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPoints_MetaData), NewProp_ChannelPoints_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward, Emote), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::NewProp_ChannelPoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::NewProp_Emote,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward.OuterSingleton;
}
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward);
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::~UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward() {}
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward *****************

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message **************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message;
UClass* UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_NoRegister()
{
	return UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Fragments_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Fragments_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Fragments;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::NewProp_Fragments_Inner = { "Fragments", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::NewProp_Fragments = { "Fragments", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message, Fragments), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Fragments_MetaData), NewProp_Fragments_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::NewProp_Fragments_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::NewProp_Fragments,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message Property Definitions 
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message.OuterSingleton;
}
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message);
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::~UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message() {}
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message ****************

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd **********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd;
UClass* UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_NoRegister()
{
	return UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch automatic channel point reward redemption event. */" },
		{ "DisplayName", "StreamEvent_Twitch_AutomaticRewardRedemptionAdd" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
		{ "ToolTip", "Twitch automatic channel point reward redemption event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reward_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedeemedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Reward;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RedeemedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics

// ********** Begin Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd Property Definitions *
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_Reward = { "Reward", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, Reward), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reward_MetaData), NewProp_Reward_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_RedeemedAt = { "RedeemedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, RedeemedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedeemedAt_MetaData), NewProp_RedeemedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_Reward,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_Message,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::NewProp_RedeemedAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd Property Definitions ***
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::StaticRegisterNativesUTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd.OuterSingleton;
}
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd);
UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::~UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd() {}
// ********** End Class UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd ************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote::StaticClass, TEXT("UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward_Emote), 3722001991U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward::StaticClass, TEXT("UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Reward), 2217929553U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message::StaticClass, TEXT("UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_Message), 2573860757U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd::StaticClass, TEXT("UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_AutomaticRewardRedemptionAdd), 1291687641U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_h__Script_Tentacle_3494834796{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_AutomaticRewardRedemptionAdd_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
