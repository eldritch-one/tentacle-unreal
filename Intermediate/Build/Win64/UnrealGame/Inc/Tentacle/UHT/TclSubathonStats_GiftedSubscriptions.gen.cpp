// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclSubathonStats_GiftedSubscriptions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclSubathonStats_GiftedSubscriptions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions_Unlocks_Item ***********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item;
UClass* UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_GiftedSubscriptions_Unlocks_Item;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_GiftedSubscriptions_Unlocks_Item"),
			Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_GiftedSubscriptions_Unlocks_Item,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_NoRegister()
{
	return UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "SubathonStats_GiftedSubscriptions_Unlocks_Item" },
		{ "IncludePath", "Sdk/TclSubathonStats_GiftedSubscriptions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftedSubs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReached_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions_Unlocks_Item constinit property declarations 
	static const UECodeGen_Private::FIntPropertyParams NewProp_GiftedSubs;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static void NewProp_bReached_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReached;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_GiftedSubscriptions_Unlocks_Item constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_GiftedSubscriptions_Unlocks_Item>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions_Unlocks_Item Property Definitions **
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_GiftedSubs = { "GiftedSubs", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions_Unlocks_Item, GiftedSubs), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftedSubs_MetaData), NewProp_GiftedSubs_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions_Unlocks_Item, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
void Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_bReached_SetBit(void* Obj)
{
	((UTclSubathonStats_GiftedSubscriptions_Unlocks_Item*)Obj)->bReached = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_bReached = { "bReached", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSubathonStats_GiftedSubscriptions_Unlocks_Item), &Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_bReached_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReached_MetaData), NewProp_bReached_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_GiftedSubs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::NewProp_bReached,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_GiftedSubscriptions_Unlocks_Item Property Definitions ****
UObject* (*const Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::ClassParams = {
	&UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::StaticRegisterNativesUTclSubathonStats_GiftedSubscriptions_Unlocks_Item()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item.OuterSingleton;
}
UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::UTclSubathonStats_GiftedSubscriptions_Unlocks_Item(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_GiftedSubscriptions_Unlocks_Item);
UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::~UTclSubathonStats_GiftedSubscriptions_Unlocks_Item() {}
// ********** End Class UTclSubathonStats_GiftedSubscriptions_Unlocks_Item *************************

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions_NextUnlock *************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock;
UClass* UTclSubathonStats_GiftedSubscriptions_NextUnlock::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_GiftedSubscriptions_NextUnlock;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_GiftedSubscriptions_NextUnlock"),
			Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_GiftedSubscriptions_NextUnlock,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_NoRegister()
{
	return UTclSubathonStats_GiftedSubscriptions_NextUnlock::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "SubathonStats_GiftedSubscriptions_NextUnlock" },
		{ "IncludePath", "Sdk/TclSubathonStats_GiftedSubscriptions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftedSubs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions_NextUnlock constinit property declarations 
	static const UECodeGen_Private::FIntPropertyParams NewProp_GiftedSubs;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_GiftedSubscriptions_NextUnlock constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_GiftedSubscriptions_NextUnlock>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions_NextUnlock Property Definitions ****
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::NewProp_GiftedSubs = { "GiftedSubs", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions_NextUnlock, GiftedSubs), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftedSubs_MetaData), NewProp_GiftedSubs_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions_NextUnlock, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::NewProp_GiftedSubs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::NewProp_Title,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_GiftedSubscriptions_NextUnlock Property Definitions ******
UObject* (*const Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::ClassParams = {
	&UTclSubathonStats_GiftedSubscriptions_NextUnlock::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_GiftedSubscriptions_NextUnlock::StaticRegisterNativesUTclSubathonStats_GiftedSubscriptions_NextUnlock()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock.OuterSingleton;
}
UTclSubathonStats_GiftedSubscriptions_NextUnlock::UTclSubathonStats_GiftedSubscriptions_NextUnlock(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_GiftedSubscriptions_NextUnlock);
UTclSubathonStats_GiftedSubscriptions_NextUnlock::~UTclSubathonStats_GiftedSubscriptions_NextUnlock() {}
// ********** End Class UTclSubathonStats_GiftedSubscriptions_NextUnlock ***************************

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions;
UClass* UTclSubathonStats_GiftedSubscriptions::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_GiftedSubscriptions;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_GiftedSubscriptions"),
			Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_GiftedSubscriptions,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NoRegister()
{
	return UTclSubathonStats_GiftedSubscriptions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Subathon gifted subscription statistics. */" },
		{ "DisplayName", "SubathonStats_GiftedSubscriptions" },
		{ "IncludePath", "Sdk/TclSubathonStats_GiftedSubscriptions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
		{ "ToolTip", "Subathon gifted subscription statistics." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Count_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Goal_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GoalProgress_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LatestGiftedSub_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopGifterViewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerIdToTotal_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Unlocks_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NextUnlock_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_GiftedSubscriptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions constinit property declarations ****
	static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Goal;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GoalProgress;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LatestGiftedSub;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TopGifterViewers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TopGifterViewers;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ViewerIdToTotal_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerIdToTotal_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ViewerIdToTotal;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Unlocks_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Unlocks;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NextUnlock;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_GiftedSubscriptions constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_GiftedSubscriptions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics

// ********** Begin Class UTclSubathonStats_GiftedSubscriptions Property Definitions ***************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, Count), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Count_MetaData), NewProp_Count_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Goal = { "Goal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, Goal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Goal_MetaData), NewProp_Goal_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_GoalProgress = { "GoalProgress", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, GoalProgress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GoalProgress_MetaData), NewProp_GoalProgress_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_LatestGiftedSub = { "LatestGiftedSub", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, LatestGiftedSub), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LatestGiftedSub_MetaData), NewProp_LatestGiftedSub_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_TopGifterViewers_Inner = { "TopGifterViewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_TopGifterViewers = { "TopGifterViewers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, TopGifterViewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopGifterViewers_MetaData), NewProp_TopGifterViewers_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_ViewerIdToTotal_ValueProp = { "ViewerIdToTotal", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_ViewerIdToTotal_Key_KeyProp = { "ViewerIdToTotal_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_ViewerIdToTotal = { "ViewerIdToTotal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, ViewerIdToTotal), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerIdToTotal_MetaData), NewProp_ViewerIdToTotal_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Unlocks_Inner = { "Unlocks", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Unlocks = { "Unlocks", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, Unlocks), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Unlocks_MetaData), NewProp_Unlocks_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_NextUnlock = { "NextUnlock", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_GiftedSubscriptions, NextUnlock), Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextUnlock_MetaData), NewProp_NextUnlock_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Count,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Goal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_GoalProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_LatestGiftedSub,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_TopGifterViewers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_TopGifterViewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_ViewerIdToTotal_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_ViewerIdToTotal_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_ViewerIdToTotal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Unlocks_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_Unlocks,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::NewProp_NextUnlock,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_GiftedSubscriptions Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::ClassParams = {
	&UTclSubathonStats_GiftedSubscriptions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_GiftedSubscriptions::StaticRegisterNativesUTclSubathonStats_GiftedSubscriptions()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions.OuterSingleton;
}
UTclSubathonStats_GiftedSubscriptions::UTclSubathonStats_GiftedSubscriptions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_GiftedSubscriptions);
UTclSubathonStats_GiftedSubscriptions::~UTclSubathonStats_GiftedSubscriptions() {}
// ********** End Class UTclSubathonStats_GiftedSubscriptions **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_GiftedSubscriptions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item, UTclSubathonStats_GiftedSubscriptions_Unlocks_Item::StaticClass, TEXT("UTclSubathonStats_GiftedSubscriptions_Unlocks_Item"), &Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_Unlocks_Item, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_GiftedSubscriptions_Unlocks_Item), 4017711943U) },
		{ Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock, UTclSubathonStats_GiftedSubscriptions_NextUnlock::StaticClass, TEXT("UTclSubathonStats_GiftedSubscriptions_NextUnlock"), &Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions_NextUnlock, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_GiftedSubscriptions_NextUnlock), 2645662562U) },
		{ Z_Construct_UClass_UTclSubathonStats_GiftedSubscriptions, UTclSubathonStats_GiftedSubscriptions::StaticClass, TEXT("UTclSubathonStats_GiftedSubscriptions"), &Z_Registration_Info_UClass_UTclSubathonStats_GiftedSubscriptions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_GiftedSubscriptions), 2995991045U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_GiftedSubscriptions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_GiftedSubscriptions_h__Script_Tentacle_2378961844{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_GiftedSubscriptions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_GiftedSubscriptions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
