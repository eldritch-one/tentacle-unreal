// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPollChoice.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPollChoice() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollChoice(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollChoice(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchPollChoice *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchPollChoice_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch poll choice with vote tallies (progress / end events). */" },
		{ "DisplayName", "TwitchPollChoice" },
		{ "IncludePath", "Sdk/TclTwitchPollChoice.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
		{ "ToolTip", "A Twitch poll choice with vote tallies (progress / end events)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BitsVotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPointsVotes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Votes_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollChoice.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPollChoice constinit property declarations *********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_BitsVotes;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPointsVotes;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Votes;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPollChoice constinit property declarations ***********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPollChoice>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchPollChoice Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_BitsVotes = { "BitsVotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, BitsVotes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BitsVotes_MetaData), NewProp_BitsVotes_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ChannelPointsVotes = { "ChannelPointsVotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, ChannelPointsVotes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPointsVotes_MetaData), NewProp_ChannelPointsVotes_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Votes = { "Votes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, Votes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Votes_MetaData), NewProp_Votes_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BitsVotes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChannelPointsVotes,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Votes,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchPollChoice Property Definitions **********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclTwitchPollBeginChoice,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchPollChoice,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPollChoice;
UClass* Z_Construct_UClass_UTclTwitchPollChoice(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchPollChoice;
		if (!Z_Registration_Info_UClass_UTclTwitchPollChoice.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchPollChoice"),
				Z_Registration_Info_UClass_UTclTwitchPollChoice.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchPollChoice.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchPollChoice::UTclTwitchPollChoice(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPollChoice);
UTclTwitchPollChoice::~UTclTwitchPollChoice() {}
// ********** End Class UTclTwitchPollChoice *******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPollChoice, TEXT("UTclTwitchPollChoice"), &Z_Registration_Info_UClass_UTclTwitchPollChoice, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPollChoice), 1205638264U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_6e5de0eae6d8cdf8605c345d0b0974e53ed2fee1{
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
