// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchBitsUseMessageFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchBitsUseMessageFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Cheermote *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote;
UClass* UTclTwitchBitsUseMessageFragment_Cheermote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchBitsUseMessageFragment_Cheermote;
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchBitsUseMessageFragment_Cheermote"),
			Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.InnerSingleton,
			StaticRegisterNativesUTclTwitchBitsUseMessageFragment_Cheermote,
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
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_NoRegister()
{
	return UTclTwitchBitsUseMessageFragment_Cheermote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchBitsUseMessageFragment_Cheermote" },
		{ "IncludePath", "Sdk/TclTwitchBitsUseMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prefix_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Cheermote constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Prefix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Bits;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchBitsUseMessageFragment_Cheermote constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchBitsUseMessageFragment_Cheermote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Cheermote Property Definitions **********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::NewProp_Prefix = { "Prefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Cheermote, Prefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prefix_MetaData), NewProp_Prefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Cheermote, Bits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bits_MetaData), NewProp_Bits_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Cheermote, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::NewProp_Prefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::NewProp_Bits,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchBitsUseMessageFragment_Cheermote Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::ClassParams = {
	&UTclTwitchBitsUseMessageFragment_Cheermote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::Class_MetaDataParams)
};
void UTclTwitchBitsUseMessageFragment_Cheermote::StaticRegisterNativesUTclTwitchBitsUseMessageFragment_Cheermote()
{
}
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.OuterSingleton, Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.OuterSingleton;
}
UTclTwitchBitsUseMessageFragment_Cheermote::UTclTwitchBitsUseMessageFragment_Cheermote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchBitsUseMessageFragment_Cheermote);
UTclTwitchBitsUseMessageFragment_Cheermote::~UTclTwitchBitsUseMessageFragment_Cheermote() {}
// ********** End Class UTclTwitchBitsUseMessageFragment_Cheermote *********************************

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Emote ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote;
UClass* UTclTwitchBitsUseMessageFragment_Emote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchBitsUseMessageFragment_Emote;
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchBitsUseMessageFragment_Emote"),
			Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.InnerSingleton,
			StaticRegisterNativesUTclTwitchBitsUseMessageFragment_Emote,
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
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_NoRegister()
{
	return UTclTwitchBitsUseMessageFragment_Emote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchBitsUseMessageFragment_Emote" },
		{ "IncludePath", "Sdk/TclTwitchBitsUseMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EmoteSetId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwnerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Format_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Emote constinit property declarations ***
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmoteSetId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OwnerId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Format_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Format;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchBitsUseMessageFragment_Emote constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchBitsUseMessageFragment_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Emote Property Definitions **************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_EmoteSetId = { "EmoteSetId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, EmoteSetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmoteSetId_MetaData), NewProp_EmoteSetId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_OwnerId = { "OwnerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, OwnerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwnerId_MetaData), NewProp_OwnerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_Format_Inner = { "Format", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_Format = { "Format", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, Format), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Format_MetaData), NewProp_Format_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_EmoteSetId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_OwnerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_Format_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::NewProp_Format,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchBitsUseMessageFragment_Emote Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::ClassParams = {
	&UTclTwitchBitsUseMessageFragment_Emote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::Class_MetaDataParams)
};
void UTclTwitchBitsUseMessageFragment_Emote::StaticRegisterNativesUTclTwitchBitsUseMessageFragment_Emote()
{
}
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.OuterSingleton, Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.OuterSingleton;
}
UTclTwitchBitsUseMessageFragment_Emote::UTclTwitchBitsUseMessageFragment_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchBitsUseMessageFragment_Emote);
UTclTwitchBitsUseMessageFragment_Emote::~UTclTwitchBitsUseMessageFragment_Emote() {}
// ********** End Class UTclTwitchBitsUseMessageFragment_Emote *************************************

// ********** Begin Class UTclTwitchBitsUseMessageFragment *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment;
UClass* UTclTwitchBitsUseMessageFragment::GetPrivateStaticClass()
{
	using TClass = UTclTwitchBitsUseMessageFragment;
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchBitsUseMessageFragment"),
			Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.InnerSingleton,
			StaticRegisterNativesUTclTwitchBitsUseMessageFragment,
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
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_NoRegister()
{
	return UTclTwitchBitsUseMessageFragment::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A single fragment of a Twitch bits-use message body. Mirrors the wire shape\n(like TwitchChatMessageFragment): subfields for the non-matching fragment\ntypes are null. */" },
		{ "DisplayName", "TwitchBitsUseMessageFragment" },
		{ "IncludePath", "Sdk/TclTwitchBitsUseMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
		{ "ToolTip", "A single fragment of a Twitch bits-use message body. Mirrors the wire shape\n(like TwitchChatMessageFragment): subfields for the non-matching fragment\ntypes are null." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cheermote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchBitsUseMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchBitsUseMessageFragment constinit property declarations *********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Cheermote;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emote;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchBitsUseMessageFragment constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchBitsUseMessageFragment>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics

// ********** Begin Class UTclTwitchBitsUseMessageFragment Property Definitions ********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Cheermote = { "Cheermote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Cheermote), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cheermote_MetaData), NewProp_Cheermote_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Emote), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Cheermote,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::NewProp_Emote,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchBitsUseMessageFragment Property Definitions **********************
UObject* (*const Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::ClassParams = {
	&UTclTwitchBitsUseMessageFragment::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::Class_MetaDataParams)
};
void UTclTwitchBitsUseMessageFragment::StaticRegisterNativesUTclTwitchBitsUseMessageFragment()
{
}
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment()
{
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.OuterSingleton, Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.OuterSingleton;
}
UTclTwitchBitsUseMessageFragment::UTclTwitchBitsUseMessageFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchBitsUseMessageFragment);
UTclTwitchBitsUseMessageFragment::~UTclTwitchBitsUseMessageFragment() {}
// ********** End Class UTclTwitchBitsUseMessageFragment *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote, UTclTwitchBitsUseMessageFragment_Cheermote::StaticClass, TEXT("UTclTwitchBitsUseMessageFragment_Cheermote"), &Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchBitsUseMessageFragment_Cheermote), 3099970025U) },
		{ Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote, UTclTwitchBitsUseMessageFragment_Emote::StaticClass, TEXT("UTclTwitchBitsUseMessageFragment_Emote"), &Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchBitsUseMessageFragment_Emote), 986195382U) },
		{ Z_Construct_UClass_UTclTwitchBitsUseMessageFragment, UTclTwitchBitsUseMessageFragment::StaticClass, TEXT("UTclTwitchBitsUseMessageFragment"), &Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchBitsUseMessageFragment), 1382095779U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_2317663537{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
