// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatMessageFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatMessageFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchChatMessageFragment_Cheermote **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote;
UClass* UTclTwitchChatMessageFragment_Cheermote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchChatMessageFragment_Cheermote;
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchChatMessageFragment_Cheermote"),
			Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote.InnerSingleton,
			StaticRegisterNativesUTclTwitchChatMessageFragment_Cheermote,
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
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_NoRegister()
{
	return UTclTwitchChatMessageFragment_Cheermote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchChatMessageFragment_Cheermote" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prefix_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatMessageFragment_Cheermote constinit property declarations **
	static const UECodeGen_Private::FStrPropertyParams NewProp_Prefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Bits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatMessageFragment_Cheermote constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageFragment_Cheermote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics

// ********** Begin Class UTclTwitchChatMessageFragment_Cheermote Property Definitions *************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::NewProp_Prefix = { "Prefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Cheermote, Prefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prefix_MetaData), NewProp_Prefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Cheermote, Bits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bits_MetaData), NewProp_Bits_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Cheermote, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::NewProp_Prefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::NewProp_Bits,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchChatMessageFragment_Cheermote Property Definitions ***************
UObject* (*const Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::ClassParams = {
	&UTclTwitchChatMessageFragment_Cheermote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::Class_MetaDataParams)
};
void UTclTwitchChatMessageFragment_Cheermote::StaticRegisterNativesUTclTwitchChatMessageFragment_Cheermote()
{
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote.OuterSingleton, Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote.OuterSingleton;
}
UTclTwitchChatMessageFragment_Cheermote::UTclTwitchChatMessageFragment_Cheermote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatMessageFragment_Cheermote);
UTclTwitchChatMessageFragment_Cheermote::~UTclTwitchChatMessageFragment_Cheermote() {}
// ********** End Class UTclTwitchChatMessageFragment_Cheermote ************************************

// ********** Begin Class UTclTwitchChatMessageFragment_Emote **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote;
UClass* UTclTwitchChatMessageFragment_Emote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchChatMessageFragment_Emote;
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchChatMessageFragment_Emote"),
			Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote.InnerSingleton,
			StaticRegisterNativesUTclTwitchChatMessageFragment_Emote,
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
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_NoRegister()
{
	return UTclTwitchChatMessageFragment_Emote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchChatMessageFragment_Emote" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EmoteSetId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwnerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Format_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatMessageFragment_Emote constinit property declarations ******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmoteSetId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OwnerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Format_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Format;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatMessageFragment_Emote constinit property declarations ********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageFragment_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics

// ********** Begin Class UTclTwitchChatMessageFragment_Emote Property Definitions *****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_EmoteSetId = { "EmoteSetId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Emote, EmoteSetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmoteSetId_MetaData), NewProp_EmoteSetId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_OwnerId = { "OwnerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Emote, OwnerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwnerId_MetaData), NewProp_OwnerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_Format_Inner = { "Format", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_Format = { "Format", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Emote, Format), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Format_MetaData), NewProp_Format_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_EmoteSetId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_OwnerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_Format_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::NewProp_Format,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchChatMessageFragment_Emote Property Definitions *******************
UObject* (*const Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::ClassParams = {
	&UTclTwitchChatMessageFragment_Emote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::Class_MetaDataParams)
};
void UTclTwitchChatMessageFragment_Emote::StaticRegisterNativesUTclTwitchChatMessageFragment_Emote()
{
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote.OuterSingleton, Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote.OuterSingleton;
}
UTclTwitchChatMessageFragment_Emote::UTclTwitchChatMessageFragment_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatMessageFragment_Emote);
UTclTwitchChatMessageFragment_Emote::~UTclTwitchChatMessageFragment_Emote() {}
// ********** End Class UTclTwitchChatMessageFragment_Emote ****************************************

// ********** Begin Class UTclTwitchChatMessageFragment_Mention ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention;
UClass* UTclTwitchChatMessageFragment_Mention::GetPrivateStaticClass()
{
	using TClass = UTclTwitchChatMessageFragment_Mention;
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchChatMessageFragment_Mention"),
			Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention.InnerSingleton,
			StaticRegisterNativesUTclTwitchChatMessageFragment_Mention,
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
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_NoRegister()
{
	return UTclTwitchChatMessageFragment_Mention::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchChatMessageFragment_Mention" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatMessageFragment_Mention constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatMessageFragment_Mention constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageFragment_Mention>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics

// ********** Begin Class UTclTwitchChatMessageFragment_Mention Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Mention, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Mention, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Mention, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::NewProp_UserName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchChatMessageFragment_Mention Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::ClassParams = {
	&UTclTwitchChatMessageFragment_Mention::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::Class_MetaDataParams)
};
void UTclTwitchChatMessageFragment_Mention::StaticRegisterNativesUTclTwitchChatMessageFragment_Mention()
{
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention()
{
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention.OuterSingleton, Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention.OuterSingleton;
}
UTclTwitchChatMessageFragment_Mention::UTclTwitchChatMessageFragment_Mention(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatMessageFragment_Mention);
UTclTwitchChatMessageFragment_Mention::~UTclTwitchChatMessageFragment_Mention() {}
// ********** End Class UTclTwitchChatMessageFragment_Mention **************************************

// ********** Begin Class UTclTwitchChatMessageFragment_Gif ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif;
UClass* UTclTwitchChatMessageFragment_Gif::GetPrivateStaticClass()
{
	using TClass = UTclTwitchChatMessageFragment_Gif;
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchChatMessageFragment_Gif"),
			Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif.InnerSingleton,
			StaticRegisterNativesUTclTwitchChatMessageFragment_Gif,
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
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_NoRegister()
{
	return UTclTwitchChatMessageFragment_Gif::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchChatMessageFragment_Gif" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatMessageFragment_Gif constinit property declarations ********
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatMessageFragment_Gif constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageFragment_Gif>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics

// ********** Begin Class UTclTwitchChatMessageFragment_Gif Property Definitions *******************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::NewProp_GifId = { "GifId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Gif, GifId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifId_MetaData), NewProp_GifId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment_Gif, Url), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url_MetaData), NewProp_Url_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::NewProp_GifId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::NewProp_Url,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchChatMessageFragment_Gif Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::ClassParams = {
	&UTclTwitchChatMessageFragment_Gif::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::Class_MetaDataParams)
};
void UTclTwitchChatMessageFragment_Gif::StaticRegisterNativesUTclTwitchChatMessageFragment_Gif()
{
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif()
{
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif.OuterSingleton, Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif.OuterSingleton;
}
UTclTwitchChatMessageFragment_Gif::UTclTwitchChatMessageFragment_Gif(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatMessageFragment_Gif);
UTclTwitchChatMessageFragment_Gif::~UTclTwitchChatMessageFragment_Gif() {}
// ********** End Class UTclTwitchChatMessageFragment_Gif ******************************************

// ********** Begin Class UTclTwitchChatMessageFragment ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatMessageFragment;
UClass* UTclTwitchChatMessageFragment::GetPrivateStaticClass()
{
	using TClass = UTclTwitchChatMessageFragment;
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchChatMessageFragment"),
			Z_Registration_Info_UClass_UTclTwitchChatMessageFragment.InnerSingleton,
			StaticRegisterNativesUTclTwitchChatMessageFragment,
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
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment_NoRegister()
{
	return UTclTwitchChatMessageFragment::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A typed segment of a Twitch chat message body. */" },
		{ "DisplayName", "TwitchChatMessageFragment" },
		{ "IncludePath", "Sdk/TclTwitchChatMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
		{ "ToolTip", "A typed segment of a Twitch chat message body." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cheermote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mention_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Gif_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Set on `\"gif\"` fragments. Unlike the other subfields the key is absent\n\x09 * (rather than null) on messages that carry no GIF, including every message\n\x09 * from before Twitch shipped chat GIFs.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatMessageFragment.h" },
		{ "ToolTip", "Set on `\"gif\"` fragments. Unlike the other subfields the key is absent\n(rather than null) on messages that carry no GIF, including every message\nfrom before Twitch shipped chat GIFs." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatMessageFragment constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Cheermote;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emote;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Mention;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Gif;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatMessageFragment constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatMessageFragment>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics

// ********** Begin Class UTclTwitchChatMessageFragment Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Cheermote = { "Cheermote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment, Cheermote), Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cheermote_MetaData), NewProp_Cheermote_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment, Emote), Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Mention = { "Mention", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment, Mention), Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mention_MetaData), NewProp_Mention_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Gif = { "Gif", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatMessageFragment, Gif), Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Gif_MetaData), NewProp_Gif_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Cheermote,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Emote,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Mention,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::NewProp_Gif,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchChatMessageFragment Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::ClassParams = {
	&UTclTwitchChatMessageFragment::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::Class_MetaDataParams)
};
void UTclTwitchChatMessageFragment::StaticRegisterNativesUTclTwitchChatMessageFragment()
{
}
UClass* Z_Construct_UClass_UTclTwitchChatMessageFragment()
{
	if (!Z_Registration_Info_UClass_UTclTwitchChatMessageFragment.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatMessageFragment.OuterSingleton, Z_Construct_UClass_UTclTwitchChatMessageFragment_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatMessageFragment.OuterSingleton;
}
UTclTwitchChatMessageFragment::UTclTwitchChatMessageFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatMessageFragment);
UTclTwitchChatMessageFragment::~UTclTwitchChatMessageFragment() {}
// ********** End Class UTclTwitchChatMessageFragment **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageFragment_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchChatMessageFragment_Cheermote, UTclTwitchChatMessageFragment_Cheermote::StaticClass, TEXT("UTclTwitchChatMessageFragment_Cheermote"), &Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Cheermote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageFragment_Cheermote), 912031616U) },
		{ Z_Construct_UClass_UTclTwitchChatMessageFragment_Emote, UTclTwitchChatMessageFragment_Emote::StaticClass, TEXT("UTclTwitchChatMessageFragment_Emote"), &Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageFragment_Emote), 2738824195U) },
		{ Z_Construct_UClass_UTclTwitchChatMessageFragment_Mention, UTclTwitchChatMessageFragment_Mention::StaticClass, TEXT("UTclTwitchChatMessageFragment_Mention"), &Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Mention, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageFragment_Mention), 4048927546U) },
		{ Z_Construct_UClass_UTclTwitchChatMessageFragment_Gif, UTclTwitchChatMessageFragment_Gif::StaticClass, TEXT("UTclTwitchChatMessageFragment_Gif"), &Z_Registration_Info_UClass_UTclTwitchChatMessageFragment_Gif, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageFragment_Gif), 4235444568U) },
		{ Z_Construct_UClass_UTclTwitchChatMessageFragment, UTclTwitchChatMessageFragment::StaticClass, TEXT("UTclTwitchChatMessageFragment"), &Z_Registration_Info_UClass_UTclTwitchChatMessageFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatMessageFragment), 446496553U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageFragment_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageFragment_h__Script_Tentacle_1925248548{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageFragment_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatMessageFragment_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
