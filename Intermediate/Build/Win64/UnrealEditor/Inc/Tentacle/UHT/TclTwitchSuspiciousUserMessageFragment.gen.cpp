// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchSuspiciousUserMessageFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchSuspiciousUserMessageFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment_Cheermote ************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote;
UClass* UTclTwitchSuspiciousUserMessageFragment_Cheermote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchSuspiciousUserMessageFragment_Cheermote;
	if (!Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchSuspiciousUserMessageFragment_Cheermote"),
			Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote.InnerSingleton,
			StaticRegisterNativesUTclTwitchSuspiciousUserMessageFragment_Cheermote,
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
	return Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_NoRegister()
{
	return UTclTwitchSuspiciousUserMessageFragment_Cheermote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchSuspiciousUserMessageFragment_Cheermote" },
		{ "IncludePath", "Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prefix_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment_Cheermote constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Prefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Bits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchSuspiciousUserMessageFragment_Cheermote constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchSuspiciousUserMessageFragment_Cheermote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment_Cheermote Property Definitions ***
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::NewProp_Prefix = { "Prefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment_Cheermote, Prefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prefix_MetaData), NewProp_Prefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment_Cheermote, Bits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bits_MetaData), NewProp_Bits_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment_Cheermote, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::NewProp_Prefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::NewProp_Bits,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchSuspiciousUserMessageFragment_Cheermote Property Definitions *****
UObject* (*const Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::ClassParams = {
	&UTclTwitchSuspiciousUserMessageFragment_Cheermote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::Class_MetaDataParams)
};
void UTclTwitchSuspiciousUserMessageFragment_Cheermote::StaticRegisterNativesUTclTwitchSuspiciousUserMessageFragment_Cheermote()
{
}
UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote.OuterSingleton, Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote.OuterSingleton;
}
UTclTwitchSuspiciousUserMessageFragment_Cheermote::UTclTwitchSuspiciousUserMessageFragment_Cheermote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchSuspiciousUserMessageFragment_Cheermote);
UTclTwitchSuspiciousUserMessageFragment_Cheermote::~UTclTwitchSuspiciousUserMessageFragment_Cheermote() {}
// ********** End Class UTclTwitchSuspiciousUserMessageFragment_Cheermote **************************

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment_Emote ****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote;
UClass* UTclTwitchSuspiciousUserMessageFragment_Emote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchSuspiciousUserMessageFragment_Emote;
	if (!Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchSuspiciousUserMessageFragment_Emote"),
			Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote.InnerSingleton,
			StaticRegisterNativesUTclTwitchSuspiciousUserMessageFragment_Emote,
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
	return Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_NoRegister()
{
	return UTclTwitchSuspiciousUserMessageFragment_Emote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchSuspiciousUserMessageFragment_Emote" },
		{ "IncludePath", "Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EmoteSetId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment_Emote constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmoteSetId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchSuspiciousUserMessageFragment_Emote constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchSuspiciousUserMessageFragment_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment_Emote Property Definitions *******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::NewProp_EmoteSetId = { "EmoteSetId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment_Emote, EmoteSetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmoteSetId_MetaData), NewProp_EmoteSetId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::NewProp_EmoteSetId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchSuspiciousUserMessageFragment_Emote Property Definitions *********
UObject* (*const Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::ClassParams = {
	&UTclTwitchSuspiciousUserMessageFragment_Emote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::Class_MetaDataParams)
};
void UTclTwitchSuspiciousUserMessageFragment_Emote::StaticRegisterNativesUTclTwitchSuspiciousUserMessageFragment_Emote()
{
}
UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote.OuterSingleton, Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote.OuterSingleton;
}
UTclTwitchSuspiciousUserMessageFragment_Emote::UTclTwitchSuspiciousUserMessageFragment_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchSuspiciousUserMessageFragment_Emote);
UTclTwitchSuspiciousUserMessageFragment_Emote::~UTclTwitchSuspiciousUserMessageFragment_Emote() {}
// ********** End Class UTclTwitchSuspiciousUserMessageFragment_Emote ******************************

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment;
UClass* UTclTwitchSuspiciousUserMessageFragment::GetPrivateStaticClass()
{
	using TClass = UTclTwitchSuspiciousUserMessageFragment;
	if (!Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchSuspiciousUserMessageFragment"),
			Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment.InnerSingleton,
			StaticRegisterNativesUTclTwitchSuspiciousUserMessageFragment,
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
	return Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_NoRegister()
{
	return UTclTwitchSuspiciousUserMessageFragment::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A single fragment of a Twitch suspicious user's message body. Mirrors the\nwire shape (like TwitchChatMessageFragment): subfields for the non-matching\nfragment types are null. */" },
		{ "DisplayName", "TwitchSuspiciousUserMessageFragment" },
		{ "IncludePath", "Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
		{ "ToolTip", "A single fragment of a Twitch suspicious user's message body. Mirrors the\nwire shape (like TwitchChatMessageFragment): subfields for the non-matching\nfragment types are null." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cheermote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchSuspiciousUserMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment constinit property declarations **
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Cheermote;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emote;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchSuspiciousUserMessageFragment constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchSuspiciousUserMessageFragment>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics

// ********** Begin Class UTclTwitchSuspiciousUserMessageFragment Property Definitions *************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Cheermote = { "Cheermote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment, Cheermote), Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cheermote_MetaData), NewProp_Cheermote_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchSuspiciousUserMessageFragment, Emote), Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Cheermote,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::NewProp_Emote,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchSuspiciousUserMessageFragment Property Definitions ***************
UObject* (*const Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::ClassParams = {
	&UTclTwitchSuspiciousUserMessageFragment::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::Class_MetaDataParams)
};
void UTclTwitchSuspiciousUserMessageFragment::StaticRegisterNativesUTclTwitchSuspiciousUserMessageFragment()
{
}
UClass* Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment()
{
	if (!Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment.OuterSingleton, Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment.OuterSingleton;
}
UTclTwitchSuspiciousUserMessageFragment::UTclTwitchSuspiciousUserMessageFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchSuspiciousUserMessageFragment);
UTclTwitchSuspiciousUserMessageFragment::~UTclTwitchSuspiciousUserMessageFragment() {}
// ********** End Class UTclTwitchSuspiciousUserMessageFragment ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserMessageFragment_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote, UTclTwitchSuspiciousUserMessageFragment_Cheermote::StaticClass, TEXT("UTclTwitchSuspiciousUserMessageFragment_Cheermote"), &Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Cheermote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchSuspiciousUserMessageFragment_Cheermote), 371677398U) },
		{ Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote, UTclTwitchSuspiciousUserMessageFragment_Emote::StaticClass, TEXT("UTclTwitchSuspiciousUserMessageFragment_Emote"), &Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchSuspiciousUserMessageFragment_Emote), 1705709971U) },
		{ Z_Construct_UClass_UTclTwitchSuspiciousUserMessageFragment, UTclTwitchSuspiciousUserMessageFragment::StaticClass, TEXT("UTclTwitchSuspiciousUserMessageFragment"), &Z_Registration_Info_UClass_UTclTwitchSuspiciousUserMessageFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchSuspiciousUserMessageFragment), 3110532701U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserMessageFragment_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserMessageFragment_h__Script_Tentacle_689559529{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserMessageFragment_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchSuspiciousUserMessageFragment_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
