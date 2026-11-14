// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_BitsUse.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_BitsUse() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote ****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote;
UClass* UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_BitsUse_Power_Up_Emote"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Power_Up_Emote,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_NoRegister()
{
	return UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_BitsUse_Power_Up_Emote" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote Property Definitions *******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::NewProp_Name,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote Property Definitions *********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Power_Up_Emote()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote.OuterSingleton;
}
UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote);
UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::~UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote() {}
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote ******************************

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Power_Up **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up;
UClass* UTclStreamEvent_Twitch_BitsUse_Power_Up::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_BitsUse_Power_Up;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_BitsUse_Power_Up"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Power_Up,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_NoRegister()
{
	return UTclStreamEvent_Twitch_BitsUse_Power_Up::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_BitsUse_Power_Up" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MessageEffectId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Power_Up constinit property declarations **
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emote;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MessageEffectId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Power_Up constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_BitsUse_Power_Up>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Power_Up Property Definitions *************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Power_Up, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Power_Up, Emote), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::NewProp_MessageEffectId = { "MessageEffectId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Power_Up, MessageEffectId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MessageEffectId_MetaData), NewProp_MessageEffectId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::NewProp_Emote,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::NewProp_MessageEffectId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Power_Up Property Definitions ***************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_BitsUse_Power_Up::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_BitsUse_Power_Up::StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Power_Up()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up.OuterSingleton;
}
UTclStreamEvent_Twitch_BitsUse_Power_Up::UTclStreamEvent_Twitch_BitsUse_Power_Up(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_BitsUse_Power_Up);
UTclStreamEvent_Twitch_BitsUse_Power_Up::~UTclStreamEvent_Twitch_BitsUse_Power_Up() {}
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Power_Up ************************************

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up ***************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up;
UClass* UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_BitsUse_Custom_Power_Up"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Custom_Power_Up,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_NoRegister()
{
	return UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_BitsUse_Custom_Power_Up" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RewardId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RewardId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up Property Definitions ******
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::NewProp_RewardId = { "RewardId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up, RewardId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RewardId_MetaData), NewProp_RewardId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::NewProp_RewardId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up Property Definitions ********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Custom_Power_Up()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up.OuterSingleton;
}
UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up);
UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::~UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up() {}
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up *****************************

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Message ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message;
UClass* UTclStreamEvent_Twitch_BitsUse_Message::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_BitsUse_Message;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_BitsUse_Message"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Message,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_NoRegister()
{
	return UTclStreamEvent_Twitch_BitsUse_Message::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "StreamEvent_Twitch_BitsUse_Message" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Fragments_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Message constinit property declarations ***
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Fragments_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Fragments;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Message constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_BitsUse_Message>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse_Message Property Definitions **************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Message, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::NewProp_Fragments_Inner = { "Fragments", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchBitsUseMessageFragment_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::NewProp_Fragments = { "Fragments", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse_Message, Fragments), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Fragments_MetaData), NewProp_Fragments_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::NewProp_Fragments_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::NewProp_Fragments,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Message Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_BitsUse_Message::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_BitsUse_Message::StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse_Message()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message.OuterSingleton;
}
UTclStreamEvent_Twitch_BitsUse_Message::UTclStreamEvent_Twitch_BitsUse_Message(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_BitsUse_Message);
UTclStreamEvent_Twitch_BitsUse_Message::~UTclStreamEvent_Twitch_BitsUse_Message() {}
// ********** End Class UTclStreamEvent_Twitch_BitsUse_Message *************************************

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse;
UClass* UTclStreamEvent_Twitch_BitsUse::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_BitsUse;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_BitsUse"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_NoRegister()
{
	return UTclStreamEvent_Twitch_BitsUse::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch bits use event (a cheer, a Power-up, or a custom Power-up). */" },
		{ "DisplayName", "StreamEvent_Twitch_BitsUse" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ToolTip", "Twitch bits use event (a cheer, a Power-up, or a custom Power-up)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bits_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NativeType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PowerUp_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomPowerUp_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The custom Power-up the viewer used, when `type` is `\"custom_power_up\"`. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
		{ "ToolTip", "The custom Power-up the viewer used, when `type` is `\"custom_power_up\"`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_BitsUse.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse constinit property declarations ***********
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Bits;
	static const UECodeGen_Private::FStrPropertyParams NewProp_NativeType;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PowerUp;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomPowerUp;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_BitsUse constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_BitsUse>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics

// ********** Begin Class UTclStreamEvent_Twitch_BitsUse Property Definitions **********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_Bits = { "Bits", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, Bits), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bits_MetaData), NewProp_Bits_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_NativeType = { "NativeType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, NativeType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NativeType_MetaData), NewProp_NativeType_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_PowerUp = { "PowerUp", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, PowerUp), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PowerUp_MetaData), NewProp_PowerUp_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_CustomPowerUp = { "CustomPowerUp", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, CustomPowerUp), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomPowerUp_MetaData), NewProp_CustomPowerUp_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_BitsUse, Message), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_Bits,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_NativeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_PowerUp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_CustomPowerUp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_BitsUse Property Definitions ************************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_BitsUse::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_BitsUse::StaticRegisterNativesUTclStreamEvent_Twitch_BitsUse()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse.OuterSingleton;
}
UTclStreamEvent_Twitch_BitsUse::UTclStreamEvent_Twitch_BitsUse(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_BitsUse);
UTclStreamEvent_Twitch_BitsUse::~UTclStreamEvent_Twitch_BitsUse() {}
// ********** End Class UTclStreamEvent_Twitch_BitsUse *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_BitsUse_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote, UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote::StaticClass, TEXT("UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_BitsUse_Power_Up_Emote), 1800014382U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up, UTclStreamEvent_Twitch_BitsUse_Power_Up::StaticClass, TEXT("UTclStreamEvent_Twitch_BitsUse_Power_Up"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Power_Up, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_BitsUse_Power_Up), 2091421019U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up, UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up::StaticClass, TEXT("UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_BitsUse_Custom_Power_Up), 1218723272U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse_Message, UTclStreamEvent_Twitch_BitsUse_Message::StaticClass, TEXT("UTclStreamEvent_Twitch_BitsUse_Message"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse_Message, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_BitsUse_Message), 45414709U) },
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_BitsUse, UTclStreamEvent_Twitch_BitsUse::StaticClass, TEXT("UTclStreamEvent_Twitch_BitsUse"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_BitsUse, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_BitsUse), 2303245203U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_BitsUse_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_BitsUse_h__Script_Tentacle_3829114719{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_BitsUse_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_BitsUse_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
