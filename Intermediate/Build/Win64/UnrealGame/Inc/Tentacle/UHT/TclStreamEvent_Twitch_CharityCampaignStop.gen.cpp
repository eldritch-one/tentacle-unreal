// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_CharityCampaignStop.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_CharityCampaignStop() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_CharityCampaignStop *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop;
UClass* UTclStreamEvent_Twitch_CharityCampaignStop::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_CharityCampaignStop;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_CharityCampaignStop"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_CharityCampaignStop,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_NoRegister()
{
	return UTclStreamEvent_Twitch_CharityCampaignStop::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch charity campaign stop event. */" },
		{ "DisplayName", "StreamEvent_Twitch_CharityCampaignStop" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
		{ "ToolTip", "Twitch charity campaign stop event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityDescription_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityLogo_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityWebsite_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentAmount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetAmount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StoppedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStop.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_CharityCampaignStop constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityDescription;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityLogo;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityWebsite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CurrentAmount;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetAmount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StoppedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_CharityCampaignStop constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_CharityCampaignStop>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics

// ********** Begin Class UTclStreamEvent_Twitch_CharityCampaignStop Property Definitions **********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_BroadcasterId = { "BroadcasterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, BroadcasterId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterId_MetaData), NewProp_BroadcasterId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_BroadcasterLogin = { "BroadcasterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, BroadcasterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterLogin_MetaData), NewProp_BroadcasterLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_BroadcasterName = { "BroadcasterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, BroadcasterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterName_MetaData), NewProp_BroadcasterName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityName = { "CharityName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, CharityName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityName_MetaData), NewProp_CharityName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityDescription = { "CharityDescription", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, CharityDescription), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityDescription_MetaData), NewProp_CharityDescription_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityLogo = { "CharityLogo", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, CharityLogo), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityLogo_MetaData), NewProp_CharityLogo_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityWebsite = { "CharityWebsite", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, CharityWebsite), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityWebsite_MetaData), NewProp_CharityWebsite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CurrentAmount = { "CurrentAmount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, CurrentAmount), Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentAmount_MetaData), NewProp_CurrentAmount_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_TargetAmount = { "TargetAmount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, TargetAmount), Z_Construct_UClass_UTclTwitchCharityAmount_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetAmount_MetaData), NewProp_TargetAmount_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_StoppedAt = { "StoppedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStop, StoppedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StoppedAt_MetaData), NewProp_StoppedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_BroadcasterId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_BroadcasterLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_BroadcasterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityDescription,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityLogo,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CharityWebsite,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_CurrentAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_TargetAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::NewProp_StoppedAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_CharityCampaignStop Property Definitions ************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_CharityCampaignStop::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_CharityCampaignStop::StaticRegisterNativesUTclStreamEvent_Twitch_CharityCampaignStop()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop.OuterSingleton;
}
UTclStreamEvent_Twitch_CharityCampaignStop::UTclStreamEvent_Twitch_CharityCampaignStop(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_CharityCampaignStop);
UTclStreamEvent_Twitch_CharityCampaignStop::~UTclStreamEvent_Twitch_CharityCampaignStop() {}
// ********** End Class UTclStreamEvent_Twitch_CharityCampaignStop *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStop_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStop, UTclStreamEvent_Twitch_CharityCampaignStop::StaticClass, TEXT("UTclStreamEvent_Twitch_CharityCampaignStop"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStop, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_CharityCampaignStop), 3859247655U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStop_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStop_h__Script_Tentacle_1943514672{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStop_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStop_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
