// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclSubathonStats_Donations.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclSubathonStats_Donations() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclSubathonStats_Donations_Unlocks_Item *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item;
UClass* UTclSubathonStats_Donations_Unlocks_Item::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_Donations_Unlocks_Item;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_Donations_Unlocks_Item"),
			Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_Donations_Unlocks_Item,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_NoRegister()
{
	return UTclSubathonStats_Donations_Unlocks_Item::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static void NewProp_bReached_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReached;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Donations_Unlocks_Item constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Donations_Unlocks_Item>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics

// ********** Begin Class UTclSubathonStats_Donations_Unlocks_Item Property Definitions ************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_Dollars = { "Dollars", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_Unlocks_Item, Dollars), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dollars_MetaData), NewProp_Dollars_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_DollarsText = { "DollarsText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_Unlocks_Item, DollarsText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DollarsText_MetaData), NewProp_DollarsText_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_Unlocks_Item, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
void Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_bReached_SetBit(void* Obj)
{
	((UTclSubathonStats_Donations_Unlocks_Item*)Obj)->bReached = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_bReached = { "bReached", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSubathonStats_Donations_Unlocks_Item), &Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_bReached_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReached_MetaData), NewProp_bReached_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_Dollars,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_DollarsText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::NewProp_bReached,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Donations_Unlocks_Item Property Definitions **************
UObject* (*const Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::ClassParams = {
	&UTclSubathonStats_Donations_Unlocks_Item::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_Donations_Unlocks_Item::StaticRegisterNativesUTclSubathonStats_Donations_Unlocks_Item()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item.OuterSingleton;
}
UTclSubathonStats_Donations_Unlocks_Item::UTclSubathonStats_Donations_Unlocks_Item(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Donations_Unlocks_Item);
UTclSubathonStats_Donations_Unlocks_Item::~UTclSubathonStats_Donations_Unlocks_Item() {}
// ********** End Class UTclSubathonStats_Donations_Unlocks_Item ***********************************

// ********** Begin Class UTclSubathonStats_Donations_NextUnlock ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock;
UClass* UTclSubathonStats_Donations_NextUnlock::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_Donations_NextUnlock;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_Donations_NextUnlock"),
			Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_Donations_NextUnlock,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_NoRegister()
{
	return UTclSubathonStats_Donations_NextUnlock::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Donations_NextUnlock>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics

// ********** Begin Class UTclSubathonStats_Donations_NextUnlock Property Definitions **************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::NewProp_Dollars = { "Dollars", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_NextUnlock, Dollars), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dollars_MetaData), NewProp_Dollars_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::NewProp_DollarsText = { "DollarsText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_NextUnlock, DollarsText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DollarsText_MetaData), NewProp_DollarsText_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations_NextUnlock, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::NewProp_Dollars,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::NewProp_DollarsText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::NewProp_Title,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Donations_NextUnlock Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::ClassParams = {
	&UTclSubathonStats_Donations_NextUnlock::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_Donations_NextUnlock::StaticRegisterNativesUTclSubathonStats_Donations_NextUnlock()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock.OuterSingleton;
}
UTclSubathonStats_Donations_NextUnlock::UTclSubathonStats_Donations_NextUnlock(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Donations_NextUnlock);
UTclSubathonStats_Donations_NextUnlock::~UTclSubathonStats_Donations_NextUnlock() {}
// ********** End Class UTclSubathonStats_Donations_NextUnlock *************************************

// ********** Begin Class UTclSubathonStats_Donations **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Donations;
UClass* UTclSubathonStats_Donations::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_Donations;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_Donations"),
			Z_Registration_Info_UClass_UTclSubathonStats_Donations.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_Donations,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_Donations_NoRegister()
{
	return UTclSubathonStats_Donations::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_Donations_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Donations>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_Donations_Statics

// ********** Begin Class UTclSubathonStats_Donations Property Definitions *************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Dollars = { "Dollars", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, Dollars), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Dollars_MetaData), NewProp_Dollars_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Goal = { "Goal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, Goal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Goal_MetaData), NewProp_Goal_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_GoalProgress = { "GoalProgress", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, GoalProgress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GoalProgress_MetaData), NewProp_GoalProgress_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_LatestCheer = { "LatestCheer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, LatestCheer), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LatestCheer_MetaData), NewProp_LatestCheer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_TopDonorViewers_Inner = { "TopDonorViewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_TopDonorViewers = { "TopDonorViewers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, TopDonorViewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopDonorViewers_MetaData), NewProp_TopDonorViewers_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_ViewerIdToTotalBits_ValueProp = { "ViewerIdToTotalBits", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_ViewerIdToTotalBits_Key_KeyProp = { "ViewerIdToTotalBits_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_ViewerIdToTotalBits = { "ViewerIdToTotalBits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, ViewerIdToTotalBits), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerIdToTotalBits_MetaData), NewProp_ViewerIdToTotalBits_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Unlocks_Inner = { "Unlocks", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Unlocks = { "Unlocks", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, Unlocks), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Unlocks_MetaData), NewProp_Unlocks_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_NextUnlock = { "NextUnlock", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Donations, NextUnlock), Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextUnlock_MetaData), NewProp_NextUnlock_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_Donations_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Dollars,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Goal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_GoalProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_LatestCheer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_TopDonorViewers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_TopDonorViewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_ViewerIdToTotalBits_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_ViewerIdToTotalBits_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_ViewerIdToTotalBits,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Unlocks_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_Unlocks,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Donations_Statics::NewProp_NextUnlock,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Donations Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclSubathonStats_Donations_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_Donations_Statics::ClassParams = {
	&UTclSubathonStats_Donations::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_Donations_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Donations_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_Donations_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_Donations::StaticRegisterNativesUTclSubathonStats_Donations()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_Donations()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Donations.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Donations.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_Donations_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Donations.OuterSingleton;
}
UTclSubathonStats_Donations::UTclSubathonStats_Donations(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Donations);
UTclSubathonStats_Donations::~UTclSubathonStats_Donations() {}
// ********** End Class UTclSubathonStats_Donations ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSubathonStats_Donations_Unlocks_Item, UTclSubathonStats_Donations_Unlocks_Item::StaticClass, TEXT("UTclSubathonStats_Donations_Unlocks_Item"), &Z_Registration_Info_UClass_UTclSubathonStats_Donations_Unlocks_Item, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Donations_Unlocks_Item), 379885496U) },
		{ Z_Construct_UClass_UTclSubathonStats_Donations_NextUnlock, UTclSubathonStats_Donations_NextUnlock::StaticClass, TEXT("UTclSubathonStats_Donations_NextUnlock"), &Z_Registration_Info_UClass_UTclSubathonStats_Donations_NextUnlock, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Donations_NextUnlock), 3682684934U) },
		{ Z_Construct_UClass_UTclSubathonStats_Donations, UTclSubathonStats_Donations::StaticClass, TEXT("UTclSubathonStats_Donations"), &Z_Registration_Info_UClass_UTclSubathonStats_Donations, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Donations), 1790250868U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_1348382795{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Donations_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
