// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchBitsUseMessageFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchBitsUseMessageFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Cheermote *******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchBitsUseMessageFragment_Cheermote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Cheermote Property Definitions **********
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Prefix = { "Prefix", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Cheermote, Prefix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prefix_MetaData), NewProp_Prefix_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Cheermote, Bits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bits_MetaData), NewProp_Bits_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Cheermote, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Prefix,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Bits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchBitsUseMessageFragment_Cheermote Property Definitions ************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote;
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchBitsUseMessageFragment_Cheermote;
		if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchBitsUseMessageFragment_Cheermote"),
				Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchBitsUseMessageFragment_Cheermote::UTclTwitchBitsUseMessageFragment_Cheermote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchBitsUseMessageFragment_Cheermote);
UTclTwitchBitsUseMessageFragment_Cheermote::~UTclTwitchBitsUseMessageFragment_Cheermote() {}
// ********** End Class UTclTwitchBitsUseMessageFragment_Cheermote *********************************

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Emote ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchBitsUseMessageFragment_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchBitsUseMessageFragment_Emote Property Definitions **************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_EmoteSetId = { "EmoteSetId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, EmoteSetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmoteSetId_MetaData), NewProp_EmoteSetId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OwnerId = { "OwnerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, OwnerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwnerId_MetaData), NewProp_OwnerId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Format_Inner = { "Format", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Format = { "Format", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment_Emote, Format), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Format_MetaData), NewProp_Format_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EmoteSetId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OwnerId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Format_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Format,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchBitsUseMessageFragment_Emote Property Definitions ****************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote;
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchBitsUseMessageFragment_Emote;
		if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchBitsUseMessageFragment_Emote"),
				Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchBitsUseMessageFragment_Emote::UTclTwitchBitsUseMessageFragment_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchBitsUseMessageFragment_Emote);
UTclTwitchBitsUseMessageFragment_Emote::~UTclTwitchBitsUseMessageFragment_Emote() {}
// ********** End Class UTclTwitchBitsUseMessageFragment_Emote *************************************

// ********** Begin Class UTclTwitchBitsUseMessageFragment *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchBitsUseMessageFragment>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchBitsUseMessageFragment Property Definitions ********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Cheermote = { "Cheermote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Cheermote), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cheermote_MetaData), NewProp_Cheermote_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchBitsUseMessageFragment, Emote), Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Cheermote,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Emote,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchBitsUseMessageFragment Property Definitions **********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchBitsUseMessageFragment,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment;
UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchBitsUseMessageFragment;
		if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchBitsUseMessageFragment"),
				Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchBitsUseMessageFragment::UTclTwitchBitsUseMessageFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchBitsUseMessageFragment);
UTclTwitchBitsUseMessageFragment::~UTclTwitchBitsUseMessageFragment() {}
// ********** End Class UTclTwitchBitsUseMessageFragment *******************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Cheermote, TEXT("UTclTwitchBitsUseMessageFragment_Cheermote"), &Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Cheermote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchBitsUseMessageFragment_Cheermote), 3252666268U) },
		{ Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_Emote, TEXT("UTclTwitchBitsUseMessageFragment_Emote"), &Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchBitsUseMessageFragment_Emote), 2327864792U) },
		{ Z_Construct_UClass_UTclTwitchBitsUseMessageFragment, TEXT("UTclTwitchBitsUseMessageFragment"), &Z_Registration_Info_UClass_UTclTwitchBitsUseMessageFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchBitsUseMessageFragment), 2140906538U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchBitsUseMessageFragment_h__Script_Tentacle_6c15ebd90b82b509fc1ba3fc4f50d7864c5bc873{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
