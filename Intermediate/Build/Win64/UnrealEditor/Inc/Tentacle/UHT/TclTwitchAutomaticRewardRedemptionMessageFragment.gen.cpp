// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchAutomaticRewardRedemptionMessageFragment.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchAutomaticRewardRedemptionMessageFragment() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote *****************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote;
UClass* UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::GetPrivateStaticClass()
{
	using TClass = UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote;
	if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchAutomaticRewardRedemptionMessageFragment_Emote"),
			Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.InnerSingleton,
			StaticRegisterNativesUTclTwitchAutomaticRewardRedemptionMessageFragment_Emote,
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
	return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_NoRegister()
{
	return UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote Property Definitions 
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::NewProp_Id,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote Property Definitions 
UObject* (*const Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::ClassParams = {
	&UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::Class_MetaDataParams)
};
void UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::StaticRegisterNativesUTclTwitchAutomaticRewardRedemptionMessageFragment_Emote()
{
}
UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote()
{
	if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.OuterSingleton, Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote.OuterSingleton;
}
UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote);
UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::~UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote() {}
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote *******************

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment ***********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment;
UClass* UTclTwitchAutomaticRewardRedemptionMessageFragment::GetPrivateStaticClass()
{
	using TClass = UTclTwitchAutomaticRewardRedemptionMessageFragment;
	if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchAutomaticRewardRedemptionMessageFragment"),
			Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.InnerSingleton,
			StaticRegisterNativesUTclTwitchAutomaticRewardRedemptionMessageFragment,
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
	return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_NoRegister()
{
	return UTclTwitchAutomaticRewardRedemptionMessageFragment::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchAutomaticRewardRedemptionMessageFragment>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics

// ********** Begin Class UTclTwitchAutomaticRewardRedemptionMessageFragment Property Definitions **
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::NewProp_Emote = { "Emote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchAutomaticRewardRedemptionMessageFragment, Emote), Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Emote_MetaData), NewProp_Emote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::NewProp_Emote,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment Property Definitions ****
UObject* (*const Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::ClassParams = {
	&UTclTwitchAutomaticRewardRedemptionMessageFragment::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::Class_MetaDataParams)
};
void UTclTwitchAutomaticRewardRedemptionMessageFragment::StaticRegisterNativesUTclTwitchAutomaticRewardRedemptionMessageFragment()
{
}
UClass* Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment()
{
	if (!Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.OuterSingleton, Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment.OuterSingleton;
}
UTclTwitchAutomaticRewardRedemptionMessageFragment::UTclTwitchAutomaticRewardRedemptionMessageFragment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchAutomaticRewardRedemptionMessageFragment);
UTclTwitchAutomaticRewardRedemptionMessageFragment::~UTclTwitchAutomaticRewardRedemptionMessageFragment() {}
// ********** End Class UTclTwitchAutomaticRewardRedemptionMessageFragment *************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote::StaticClass, TEXT("UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote"), &Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchAutomaticRewardRedemptionMessageFragment_Emote), 2071899674U) },
		{ Z_Construct_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment, UTclTwitchAutomaticRewardRedemptionMessageFragment::StaticClass, TEXT("UTclTwitchAutomaticRewardRedemptionMessageFragment"), &Z_Registration_Info_UClass_UTclTwitchAutomaticRewardRedemptionMessageFragment, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchAutomaticRewardRedemptionMessageFragment), 3702217049U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_1357914815{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchAutomaticRewardRedemptionMessageFragment_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
