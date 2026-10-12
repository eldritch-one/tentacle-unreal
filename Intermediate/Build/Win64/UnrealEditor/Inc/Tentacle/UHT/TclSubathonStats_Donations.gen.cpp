// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclSubathonStats_Donations.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclSubathonStats_Donations() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclSubathonStats_Donations_Unlocks_Item *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "SubathonStats_Donations_Unlocks_Item" },
		{ "IncludePath", "Sdk/TclSubathonStats_Donations.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Dollars_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DollarsText_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReached_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_Donations_Unlocks_Item constinit property declarations *
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Dollars;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DollarsText;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static void NewProp_bReached_SetBit(void* Obj)
	{
		((UTclSubathonStats_Donations_Unlocks_Item*)Obj)->bReached = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReached;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Donations_Unlocks_Item constinit property declarations ***
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Donations_Unlocks_Item>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclSubathonStats_Donations_Unlocks_Item Property Definitions ************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Dollars = { "Dollars", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_Unlocks_Item, Dollars), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dollars_MetaData), NewProp_Dollars_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DollarsText = { "DollarsText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_Unlocks_Item, DollarsText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DollarsText_MetaData), NewProp_DollarsText_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_Unlocks_Item, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bReached = { "bReached", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSubathonStats_Donations_Unlocks_Item), &UHT_STATICS::NewProp_bReached_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReached_MetaData), NewProp_bReached_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Dollars,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DollarsText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bReached,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Donations_Unlocks_Item Property Definitions **************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item;
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclSubathonStats_Donations_Unlocks_Item;
		if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclSubathonStats_Donations_Unlocks_Item"),
				Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.OuterSingleton;
}
#undef UHT_STATICS
UTclSubathonStats_Donations_Unlocks_Item::UTclSubathonStats_Donations_Unlocks_Item(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Donations_Unlocks_Item);
UTclSubathonStats_Donations_Unlocks_Item::~UTclSubathonStats_Donations_Unlocks_Item() {}
// ********** End Class UTclSubathonStats_Donations_Unlocks_Item ***********************************

// ********** Begin Class UTclSubathonStats_Donations_NextUnlock ***********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "SubathonStats_Donations_NextUnlock" },
		{ "IncludePath", "Sdk/TclSubathonStats_Donations.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Dollars_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DollarsText_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_Donations_NextUnlock constinit property declarations ***
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Dollars;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DollarsText;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Donations_NextUnlock constinit property declarations *****
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Donations_NextUnlock>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclSubathonStats_Donations_NextUnlock Property Definitions **************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Dollars = { "Dollars", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_NextUnlock, Dollars), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dollars_MetaData), NewProp_Dollars_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_DollarsText = { "DollarsText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_NextUnlock, DollarsText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DollarsText_MetaData), NewProp_DollarsText_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_NextUnlock, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Dollars,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DollarsText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Title,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Donations_NextUnlock Property Definitions ****************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock;
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclSubathonStats_Donations_NextUnlock;
		if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclSubathonStats_Donations_NextUnlock"),
				Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.OuterSingleton;
}
#undef UHT_STATICS
UTclSubathonStats_Donations_NextUnlock::UTclSubathonStats_Donations_NextUnlock(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Donations_NextUnlock);
UTclSubathonStats_Donations_NextUnlock::~UTclSubathonStats_Donations_NextUnlock() {}
// ********** End Class UTclSubathonStats_Donations_NextUnlock *************************************

// ********** Begin Class UTclSubathonStats_Donations **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclSubathonStats_Donations_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Subathon donation statistics. */" },
		{ "DisplayName", "SubathonStats_Donations" },
		{ "IncludePath", "Sdk/TclSubathonStats_Donations.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
		{ "ToolTip", "Subathon donation statistics." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Dollars_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Goal_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GoalProgress_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LatestCheer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopDonorViewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerIdToTotalBits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Unlocks_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NextUnlock_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Donations.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_Donations constinit property declarations **************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Dollars;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Goal;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GoalProgress;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LatestCheer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TopDonorViewers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TopDonorViewers;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ViewerIdToTotalBits_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerIdToTotalBits_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ViewerIdToTotalBits;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Unlocks_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Unlocks;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NextUnlock;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Donations constinit property declarations ****************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Donations>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclSubathonStats_Donations Property Definitions *************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Dollars = { "Dollars", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, Dollars), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dollars_MetaData), NewProp_Dollars_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Goal = { "Goal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, Goal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Goal_MetaData), NewProp_Goal_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_GoalProgress = { "GoalProgress", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, GoalProgress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GoalProgress_MetaData), NewProp_GoalProgress_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_LatestCheer = { "LatestCheer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, LatestCheer), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LatestCheer_MetaData), NewProp_LatestCheer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TopDonorViewers_Inner = { "TopDonorViewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerData, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TopDonorViewers = { "TopDonorViewers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, TopDonorViewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopDonorViewers_MetaData), NewProp_TopDonorViewers_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ViewerIdToTotalBits_ValueProp = { "ViewerIdToTotalBits", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ViewerIdToTotalBits_Key_KeyProp = { "ViewerIdToTotalBits_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams UHT_STATICS::NewProp_ViewerIdToTotalBits = { "ViewerIdToTotalBits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, ViewerIdToTotalBits), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerIdToTotalBits_MetaData), NewProp_ViewerIdToTotalBits_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Unlocks_Inner = { "Unlocks", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Unlocks = { "Unlocks", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, Unlocks), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Unlocks_MetaData), NewProp_Unlocks_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NextUnlock = { "NextUnlock", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, NextUnlock), Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextUnlock_MetaData), NewProp_NextUnlock_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Dollars,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Goal,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GoalProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_LatestCheer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TopDonorViewers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TopDonorViewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerIdToTotalBits_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerIdToTotalBits_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewerIdToTotalBits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Unlocks_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Unlocks,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NextUnlock,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Donations Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclSubathonStats_Donations,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Donations;
UClass* Z_Construct_UClass_UTclSubathonStats_Donations(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclSubathonStats_Donations;
		if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclSubathonStats_Donations"),
				Z_Registration_Info_UClass_UTclSubathonStats_Donations.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclSubathonStats_Donations.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Donations.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations.OuterSingleton;
}
#undef UHT_STATICS
UTclSubathonStats_Donations::UTclSubathonStats_Donations(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Donations);
UTclSubathonStats_Donations::~UTclSubathonStats_Donations() {}
// ********** End Class UTclSubathonStats_Donations ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item, TEXT("UTclSubathonStats_Donations_Unlocks_Item"), &Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Donations_Unlocks_Item), 561993616U) },
		{ Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock, TEXT("UTclSubathonStats_Donations_NextUnlock"), &Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Donations_NextUnlock), 2234426786U) },
		{ Z_Construct_UClass_UTclSubathonStats_Donations, TEXT("UTclSubathonStats_Donations"), &Z_Registration_Info_UClass_UTclSubathonStats_Donations, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Donations), 3100984813U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_53a44ff4da813fbbad0cce1bbfe951ff983d1fee{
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
