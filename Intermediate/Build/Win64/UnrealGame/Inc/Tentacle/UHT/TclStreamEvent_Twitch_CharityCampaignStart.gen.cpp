// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_CharityCampaignStart.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_CharityCampaignStart() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStart(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStart(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchCharityAmount(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Twitch_CharityCampaignStart ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStart_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch charity campaign start event.\n\nNote: charity events carry `broadcaster_id` / `broadcaster_login` /\n`broadcaster_name` (no `_user_` infix), unlike every other channel event. */" },
		{ "DisplayName", "StreamEvent_Twitch_CharityCampaignStart" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
		{ "ToolTip", "Twitch charity campaign start event.\n\nNote: charity events carry `broadcaster_id` / `broadcaster_login` /\n`broadcaster_name` (no `_user_` infix), unlike every other channel event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityDescription_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityLogo_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharityWebsite_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentAmount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetAmount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_CharityCampaignStart.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_CharityCampaignStart constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityDescription;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityLogo;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CharityWebsite;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CurrentAmount;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetAmount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_CharityCampaignStart constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_CharityCampaignStart>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Twitch_CharityCampaignStart Property Definitions *********
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterId = { "BroadcasterId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, BroadcasterId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterId_MetaData), NewProp_BroadcasterId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterLogin = { "BroadcasterLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, BroadcasterLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterLogin_MetaData), NewProp_BroadcasterLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BroadcasterName = { "BroadcasterName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, BroadcasterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterName_MetaData), NewProp_BroadcasterName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CharityName = { "CharityName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, CharityName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityName_MetaData), NewProp_CharityName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CharityDescription = { "CharityDescription", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, CharityDescription), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityDescription_MetaData), NewProp_CharityDescription_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CharityLogo = { "CharityLogo", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, CharityLogo), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityLogo_MetaData), NewProp_CharityLogo_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_CharityWebsite = { "CharityWebsite", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, CharityWebsite), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharityWebsite_MetaData), NewProp_CharityWebsite_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CurrentAmount = { "CurrentAmount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, CurrentAmount), Z_Construct_UClass_UTclTwitchCharityAmount, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentAmount_MetaData), NewProp_CurrentAmount_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TargetAmount = { "TargetAmount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, TargetAmount), Z_Construct_UClass_UTclTwitchCharityAmount, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetAmount_MetaData), NewProp_TargetAmount_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_CharityCampaignStart, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartedAt_MetaData), NewProp_StartedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BroadcasterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CharityName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CharityDescription,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CharityLogo,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CharityWebsite,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CurrentAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StartedAt,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_CharityCampaignStart Property Definitions ***********
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStart,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart;
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStart(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Twitch_CharityCampaignStart;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Twitch_CharityCampaignStart"),
				Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Twitch_CharityCampaignStart::UTclStreamEvent_Twitch_CharityCampaignStart(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_CharityCampaignStart);
UTclStreamEvent_Twitch_CharityCampaignStart::~UTclStreamEvent_Twitch_CharityCampaignStart() {}
// ********** End Class UTclStreamEvent_Twitch_CharityCampaignStart ********************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStart_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_CharityCampaignStart, TEXT("UTclStreamEvent_Twitch_CharityCampaignStart"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_CharityCampaignStart, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_CharityCampaignStart), 4070768178U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_CharityCampaignStart_h__Script_Tentacle_65b0378c1631454bde1d21bd0be1362e7496e07c{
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
