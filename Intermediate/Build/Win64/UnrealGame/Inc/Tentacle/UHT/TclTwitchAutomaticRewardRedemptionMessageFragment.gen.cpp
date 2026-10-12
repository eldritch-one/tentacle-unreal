// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchAutomaticRewardRedemptionMessageFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchAutomaticRewardRedemptionMessageFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "TwitchAutomaticRewardRedemptionMessageFragment_Emote" },
		{ "IncludePath", "Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote Property Definitions 
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Id,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote Property Definitions 
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote;
UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote;
		if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchAutomaticRewardRedemptionMessageFragment_Emote"),
				Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote);
UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::~UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote() {}
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote *******************

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A single fragment of a Twitch automatic-reward-redemption message body.\nMirrors the wire shape (like TwitchChatMessageFragment): the emote subfield\nis null for text fragments. */" },
		{ "DisplayName", "TwitchAutomaticRewardRedemptionMessageFragment" },
		{ "IncludePath", "Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
		{ "ToolTip", "A single fragment of a Twitch automatic-reward-redemption message body.\nMirrors the wire shape (like TwitchChatMessageFragment): the emote subfield\nis null for text fragments." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Emote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchAutomaticRewardRedemptionMessageFragment.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Emote;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchAutomaticRewardRedemptionMessageFragment>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment Property Definitions **
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment, Emote), Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Emote,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment Property Definitions ****
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment;
UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchAutomaticRewardRedemptionMessageFragment;
		if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchAutomaticRewardRedemptionMessageFragment"),
				Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchAutomaticRewardRedemptionMessageFragment::UTclTwitchAutomaticRewardRedemptionMessageFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchAutomaticRewardRedemptionMessageFragment);
UTclTwitchAutomaticRewardRedemptionMessageFragment::~UTclTwitchAutomaticRewardRedemptionMessageFragment() {}
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment *************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, TEXT("UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote"), &Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote), 437380207U) },
		{ Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment, TEXT("UTclTwitchAutomaticRewardRedemptionMessageFragment"), &Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchAutomaticRewardRedemptionMessageFragment), 4119887927U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_cfe876ed11378db8f8b30e4d99019008d941be10{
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
