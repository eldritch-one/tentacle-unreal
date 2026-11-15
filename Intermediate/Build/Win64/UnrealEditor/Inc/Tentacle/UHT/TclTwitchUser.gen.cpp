// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchUser.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchUser() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchUser();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchUser_Subscription();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchUser_Subscription_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchUserType();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchUser_Subscription **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchUser_Subscription;
UClass* UTclTwitchUser_Subscription::GetPrivateStaticClass()
{
	using TClass = UTclTwitchUser_Subscription;
	if (!Z_Registration_Info_UClass_UTclTwitchUser_Subscription.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchUser_Subscription"),
			Z_Registration_Info_UClass_UTclTwitchUser_Subscription.InnerSingleton,
			StaticRegisterNativesUTclTwitchUser_Subscription,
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
	return Z_Registration_Info_UClass_UTclTwitchUser_Subscription.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchUser_Subscription_NoRegister()
{
	return UTclTwitchUser_Subscription::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchUser_Subscription_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchUser_Subscription" },
		{ "IncludePath", "Sdk/TclTwitchUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsGift_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchUser_Subscription constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterName;
	static void NewProp_bIsGift_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsGift;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchUser_Subscription constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchUser_Subscription>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchUser_Subscription_Statics

// ********** Begin Class UTclTwitchUser_Subscription Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_GifterId = { "GifterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser_Subscription, GifterId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterId_MetaData), NewProp_GifterId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_GifterLogin = { "GifterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser_Subscription, GifterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterLogin_MetaData), NewProp_GifterLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_GifterName = { "GifterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser_Subscription, GifterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterName_MetaData), NewProp_GifterName_MetaData) };
void Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_bIsGift_SetBit(void* Obj)
{
	((UTclTwitchUser_Subscription*)Obj)->bIsGift = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_bIsGift = { "bIsGift", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchUser_Subscription), &Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_bIsGift_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsGift_MetaData), NewProp_bIsGift_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser_Subscription, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_GifterId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_GifterLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_GifterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_bIsGift,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchUser_Subscription Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::ClassParams = {
	&UTclTwitchUser_Subscription::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::Class_MetaDataParams)
};
void UTclTwitchUser_Subscription::StaticRegisterNativesUTclTwitchUser_Subscription()
{
}
UClass* Z_Construct_UClass_UTclTwitchUser_Subscription()
{
	if (!Z_Registration_Info_UClass_UTclTwitchUser_Subscription.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchUser_Subscription.OuterSingleton, Z_Construct_UClass_UTclTwitchUser_Subscription_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchUser_Subscription.OuterSingleton;
}
UTclTwitchUser_Subscription::UTclTwitchUser_Subscription(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchUser_Subscription);
UTclTwitchUser_Subscription::~UTclTwitchUser_Subscription() {}
// ********** End Class UTclTwitchUser_Subscription ************************************************

// ********** Begin Class UTclTwitchUser ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchUser;
UClass* UTclTwitchUser::GetPrivateStaticClass()
{
	using TClass = UTclTwitchUser;
	if (!Z_Registration_Info_UClass_UTclTwitchUser.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchUser"),
			Z_Registration_Info_UClass_UTclTwitchUser.InnerSingleton,
			StaticRegisterNativesUTclTwitchUser,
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
	return Z_Registration_Info_UClass_UTclTwitchUser.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchUser_NoRegister()
{
	return UTclTwitchUser::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchUser_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch user data. */" },
		{ "DisplayName", "TwitchUser" },
		{ "IncludePath", "Sdk/TclTwitchUser.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
		{ "ToolTip", "Twitch user data." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Login_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OfflineImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subscription_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchUser.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchUser constinit property declarations ***************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_BroadcasterType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_BroadcasterType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Description;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Login;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OfflineImageUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Subscription;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchUser constinit property declarations *****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchUser>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchUser_Statics

// ********** Begin Class UTclTwitchUser Property Definitions **************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_BroadcasterType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_BroadcasterType = { "BroadcasterType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, BroadcasterType), Z_Construct_UEnum_Tentacle_ETclTwitchBroadcasterType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterType_MetaData), NewProp_BroadcasterType_MetaData) }; // 3764734291
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Login = { "Login", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Login), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Login_MetaData), NewProp_Login_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_OfflineImageUrl = { "OfflineImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, OfflineImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OfflineImageUrl_MetaData), NewProp_OfflineImageUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Type), Z_Construct_UEnum_Tentacle_ETclTwitchUserType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) }; // 2888596508
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Subscription = { "Subscription", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Subscription), Z_Construct_UClass_UTclTwitchUser_Subscription_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subscription_MetaData), NewProp_Subscription_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchUser, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchUser_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_BroadcasterType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_BroadcasterType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Login,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_OfflineImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_ProfileImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Subscription,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchUser_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchUser Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_UTclTwitchUser_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchUser_Statics::ClassParams = {
	&UTclTwitchUser::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchUser_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchUser_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchUser_Statics::Class_MetaDataParams)
};
void UTclTwitchUser::StaticRegisterNativesUTclTwitchUser()
{
}
UClass* Z_Construct_UClass_UTclTwitchUser()
{
	if (!Z_Registration_Info_UClass_UTclTwitchUser.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchUser.OuterSingleton, Z_Construct_UClass_UTclTwitchUser_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchUser.OuterSingleton;
}
UTclTwitchUser::UTclTwitchUser(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchUser);
UTclTwitchUser::~UTclTwitchUser() {}
// ********** End Class UTclTwitchUser *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUser_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchUser_Subscription, UTclTwitchUser_Subscription::StaticClass, TEXT("UTclTwitchUser_Subscription"), &Z_Registration_Info_UClass_UTclTwitchUser_Subscription, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchUser_Subscription), 1282468881U) },
		{ Z_Construct_UClass_UTclTwitchUser, UTclTwitchUser::StaticClass, TEXT("UTclTwitchUser"), &Z_Registration_Info_UClass_UTclTwitchUser, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchUser), 3733281280U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUser_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUser_h__Script_Tentacle_4018377584{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUser_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchUser_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
