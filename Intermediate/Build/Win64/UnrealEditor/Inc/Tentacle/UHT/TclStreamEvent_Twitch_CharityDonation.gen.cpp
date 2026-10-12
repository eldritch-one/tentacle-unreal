// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_CharityDonation.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_CharityDonation() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_CharityDonation ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation;
UClass* UTclStreamEvent_Twitch_CharityDonation::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_CharityDonation;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_CharityDonation"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_CharityDonation,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_NoRegister()
{
	return UTclStreamEvent_Twitch_CharityDonation::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch charity donation event. */" },
		{ "DisplayName", "StreamEvent_Twitch_CharityDonation" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
		{ "ToolTip", "Twitch charity donation event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CampaignId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityDescription_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityLogo_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityWebsite_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Amount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityDonation.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_CharityDonation constinit property declarations ***
	static const UECodeGen_Private::FStrPropertyParams NewProp_CampaignId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityDescription;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityLogo;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityWebsite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_CharityDonation constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_CharityDonation>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics

// ********** Begin Class UTclStreamEvent_Twitch_CharityDonation Property Definitions **************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CampaignId = { "CampaignId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, CampaignId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CampaignId_MetaData), NewProp_CampaignId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_BroadcasterId = { "BroadcasterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, BroadcasterId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterId_MetaData), NewProp_BroadcasterId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_BroadcasterLogin = { "BroadcasterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, BroadcasterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterLogin_MetaData), NewProp_BroadcasterLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_BroadcasterName = { "BroadcasterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, BroadcasterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterName_MetaData), NewProp_BroadcasterName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_UserId = { "UserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, UserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserId_MetaData), NewProp_UserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_UserLogin = { "UserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, UserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserLogin_MetaData), NewProp_UserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_UserName = { "UserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, UserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserName_MetaData), NewProp_UserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityName = { "CharityName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, CharityName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityName_MetaData), NewProp_CharityName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityDescription = { "CharityDescription", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, CharityDescription), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityDescription_MetaData), NewProp_CharityDescription_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityLogo = { "CharityLogo", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, CharityLogo), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityLogo_MetaData), NewProp_CharityLogo_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityWebsite = { "CharityWebsite", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, CharityWebsite), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityWebsite_MetaData), NewProp_CharityWebsite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityDonation, Amount), Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Amount_MetaData), NewProp_Amount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CampaignId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_BroadcasterId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_BroadcasterLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_BroadcasterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_UserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_UserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_UserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityDescription,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityLogo,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_CharityWebsite,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::NewProp_Amount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_CharityDonation Property Definitions ****************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_CharityDonation::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_CharityDonation::StaticRegisterNativesUTclStreamEvent_Twitch_CharityDonation()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation.OuterSingleton;
}
UTclStreamEvent_Twitch_CharityDonation::UTclStreamEvent_Twitch_CharityDonation(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_CharityDonation);
UTclStreamEvent_Twitch_CharityDonation::~UTclStreamEvent_Twitch_CharityDonation() {}
// ********** End Class UTclStreamEvent_Twitch_CharityDonation *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityDonation_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_CharityDonation, UTclStreamEvent_Twitch_CharityDonation::StaticClass, TEXT("UTclStreamEvent_Twitch_CharityDonation"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityDonation, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_CharityDonation), 3615419562U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityDonation_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityDonation_h__Script_Tentacle_3051116209{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityDonation_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityDonation_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
