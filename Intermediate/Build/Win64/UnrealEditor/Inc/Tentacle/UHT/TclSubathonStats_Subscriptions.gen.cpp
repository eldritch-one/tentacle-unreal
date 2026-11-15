// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclSubathonStats_Subscriptions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclSubathonStats_Subscriptions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item();
TENTACLE_API UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclSubathonStats_Subscriptions_Unlocks_Item *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item;
UClass* UTclSubathonStats_Subscriptions_Unlocks_Item::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_Subscriptions_Unlocks_Item;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_Subscriptions_Unlocks_Item"),
			Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_Subscriptions_Unlocks_Item,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_NoRegister()
{
	return UTclSubathonStats_Subscriptions_Unlocks_Item::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "SubathonStats_Subscriptions_Unlocks_Item" },
		{ "IncludePath", "Sdk/TclSubathonStats_Subscriptions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReached_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_Subscriptions_Unlocks_Item constinit property declarations 
	static const UECodeGen_Private::FIntPropertyParams NewProp_Subs;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static void NewProp_bReached_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReached;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Subscriptions_Unlocks_Item constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Subscriptions_Unlocks_Item>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics

// ********** Begin Class UTclSubathonStats_Subscriptions_Unlocks_Item Property Definitions ********
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_Subs = { "Subs", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions_Unlocks_Item, Subs), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subs_MetaData), NewProp_Subs_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions_Unlocks_Item, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
void Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_bReached_SetBit(void* Obj)
{
	((UTclSubathonStats_Subscriptions_Unlocks_Item*)Obj)->bReached = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_bReached = { "bReached", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSubathonStats_Subscriptions_Unlocks_Item), &Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_bReached_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReached_MetaData), NewProp_bReached_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_Subs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::NewProp_bReached,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Subscriptions_Unlocks_Item Property Definitions **********
UObject* (*const Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::ClassParams = {
	&UTclSubathonStats_Subscriptions_Unlocks_Item::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_Subscriptions_Unlocks_Item::StaticRegisterNativesUTclSubathonStats_Subscriptions_Unlocks_Item()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item.OuterSingleton;
}
UTclSubathonStats_Subscriptions_Unlocks_Item::UTclSubathonStats_Subscriptions_Unlocks_Item(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Subscriptions_Unlocks_Item);
UTclSubathonStats_Subscriptions_Unlocks_Item::~UTclSubathonStats_Subscriptions_Unlocks_Item() {}
// ********** End Class UTclSubathonStats_Subscriptions_Unlocks_Item *******************************

// ********** Begin Class UTclSubathonStats_Subscriptions_NextUnlock *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock;
UClass* UTclSubathonStats_Subscriptions_NextUnlock::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_Subscriptions_NextUnlock;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_Subscriptions_NextUnlock"),
			Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_Subscriptions_NextUnlock,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_NoRegister()
{
	return UTclSubathonStats_Subscriptions_NextUnlock::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "SubathonStats_Subscriptions_NextUnlock" },
		{ "IncludePath", "Sdk/TclSubathonStats_Subscriptions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subs_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_Subscriptions_NextUnlock constinit property declarations 
	static const UECodeGen_Private::FIntPropertyParams NewProp_Subs;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Subscriptions_NextUnlock constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Subscriptions_NextUnlock>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics

// ********** Begin Class UTclSubathonStats_Subscriptions_NextUnlock Property Definitions **********
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::NewProp_Subs = { "Subs", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions_NextUnlock, Subs), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subs_MetaData), NewProp_Subs_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions_NextUnlock, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::NewProp_Subs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::NewProp_Title,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Subscriptions_NextUnlock Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::ClassParams = {
	&UTclSubathonStats_Subscriptions_NextUnlock::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_Subscriptions_NextUnlock::StaticRegisterNativesUTclSubathonStats_Subscriptions_NextUnlock()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock.OuterSingleton;
}
UTclSubathonStats_Subscriptions_NextUnlock::UTclSubathonStats_Subscriptions_NextUnlock(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Subscriptions_NextUnlock);
UTclSubathonStats_Subscriptions_NextUnlock::~UTclSubathonStats_Subscriptions_NextUnlock() {}
// ********** End Class UTclSubathonStats_Subscriptions_NextUnlock *********************************

// ********** Begin Class UTclSubathonStats_Subscriptions ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions;
UClass* UTclSubathonStats_Subscriptions::GetPrivateStaticClass()
{
	using TClass = UTclSubathonStats_Subscriptions;
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclSubathonStats_Subscriptions"),
			Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions.InnerSingleton,
			StaticRegisterNativesUTclSubathonStats_Subscriptions,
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
	return Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions_NoRegister()
{
	return UTclSubathonStats_Subscriptions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Subathon subscription statistics. */" },
		{ "DisplayName", "SubathonStats_Subscriptions" },
		{ "IncludePath", "Sdk/TclSubathonStats_Subscriptions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
		{ "ToolTip", "Subathon subscription statistics." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Count_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Goal_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GoalProgress_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewestSubViewers_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Unlocks_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NextUnlock_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclSubathonStats_Subscriptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSubathonStats_Subscriptions constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Goal;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GoalProgress;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NewestSubViewers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NewestSubViewers;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Unlocks_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Unlocks;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NextUnlock;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSubathonStats_Subscriptions constinit property declarations ************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSubathonStats_Subscriptions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics

// ********** Begin Class UTclSubathonStats_Subscriptions Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions, Count), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Count_MetaData), NewProp_Count_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Goal = { "Goal", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions, Goal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Goal_MetaData), NewProp_Goal_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_GoalProgress = { "GoalProgress", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions, GoalProgress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GoalProgress_MetaData), NewProp_GoalProgress_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_NewestSubViewers_Inner = { "NewestSubViewers", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_NewestSubViewers = { "NewestSubViewers", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions, NewestSubViewers), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewestSubViewers_MetaData), NewProp_NewestSubViewers_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Unlocks_Inner = { "Unlocks", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Unlocks = { "Unlocks", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions, Unlocks), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Unlocks_MetaData), NewProp_Unlocks_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_NextUnlock = { "NextUnlock", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSubathonStats_Subscriptions, NextUnlock), Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NextUnlock_MetaData), NewProp_NextUnlock_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Count,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Goal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_GoalProgress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_NewestSubViewers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_NewestSubViewers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Unlocks_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_Unlocks,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::NewProp_NextUnlock,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::PropPointers) < 2048);
// ********** End Class UTclSubathonStats_Subscriptions Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::ClassParams = {
	&UTclSubathonStats_Subscriptions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::Class_MetaDataParams)
};
void UTclSubathonStats_Subscriptions::StaticRegisterNativesUTclSubathonStats_Subscriptions()
{
}
UClass* Z_Construct_UClass_UTclSubathonStats_Subscriptions()
{
	if (!Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions.OuterSingleton, Z_Construct_UClass_UTclSubathonStats_Subscriptions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions.OuterSingleton;
}
UTclSubathonStats_Subscriptions::UTclSubathonStats_Subscriptions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSubathonStats_Subscriptions);
UTclSubathonStats_Subscriptions::~UTclSubathonStats_Subscriptions() {}
// ********** End Class UTclSubathonStats_Subscriptions ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Subscriptions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item, UTclSubathonStats_Subscriptions_Unlocks_Item::StaticClass, TEXT("UTclSubathonStats_Subscriptions_Unlocks_Item"), &Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_Unlocks_Item, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Subscriptions_Unlocks_Item), 1292081390U) },
		{ Z_Construct_UClass_UTclSubathonStats_Subscriptions_NextUnlock, UTclSubathonStats_Subscriptions_NextUnlock::StaticClass, TEXT("UTclSubathonStats_Subscriptions_NextUnlock"), &Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions_NextUnlock, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Subscriptions_NextUnlock), 146796098U) },
		{ Z_Construct_UClass_UTclSubathonStats_Subscriptions, UTclSubathonStats_Subscriptions::StaticClass, TEXT("UTclSubathonStats_Subscriptions"), &Z_Registration_Info_UClass_UTclSubathonStats_Subscriptions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSubathonStats_Subscriptions), 261488507U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Subscriptions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Subscriptions_h__Script_Tentacle_1645696725{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Subscriptions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclSubathonStats_Subscriptions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
