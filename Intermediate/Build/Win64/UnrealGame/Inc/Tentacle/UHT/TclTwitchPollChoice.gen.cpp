// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPollChoice.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPollChoice() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollChoice();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollChoice_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchPollChoice *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPollChoice;
UClass* UTclTwitchPollChoice::GetPrivateStaticClass()
{
	using TClass = UTclTwitchPollChoice;
	if (!Z_Registration_Info_UClass_UTclTwitchPollChoice.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchPollChoice"),
			Z_Registration_Info_UClass_UTclTwitchPollChoice.InnerSingleton,
			StaticRegisterNativesUTclTwitchPollChoice,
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
	return Z_Registration_Info_UClass_UTclTwitchPollChoice.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchPollChoice_NoRegister()
{
	return UTclTwitchPollChoice::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchPollChoice_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPollChoice>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchPollChoice_Statics

// ********** Begin Class UTclTwitchPollChoice Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes = { "BitsVotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, BitsVotes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BitsVotes_MetaData), NewProp_BitsVotes_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes = { "ChannelPointsVotes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, ChannelPointsVotes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPointsVotes_MetaData), NewProp_ChannelPointsVotes_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes = { "Votes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollChoice, Votes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Votes_MetaData), NewProp_Votes_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_BitsVotes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_ChannelPointsVotes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollChoice_Statics::NewProp_Votes,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchPollChoice Property Definitions **********************************
UObject* (*const Z_Construct_UClass_UTclTwitchPollChoice_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclTwitchPollBeginChoice,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPollChoice_Statics::ClassParams = {
	&UTclTwitchPollChoice::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollChoice_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPollChoice_Statics::Class_MetaDataParams)
};
void UTclTwitchPollChoice::StaticRegisterNativesUTclTwitchPollChoice()
{
}
UClass* Z_Construct_UClass_UTclTwitchPollChoice()
{
	if (!Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton, Z_Construct_UClass_UTclTwitchPollChoice_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPollChoice.OuterSingleton;
}
UTclTwitchPollChoice::UTclTwitchPollChoice(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPollChoice);
UTclTwitchPollChoice::~UTclTwitchPollChoice() {}
// ********** End Class UTclTwitchPollChoice *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPollChoice, UTclTwitchPollChoice::StaticClass, TEXT("UTclTwitchPollChoice"), &Z_Registration_Info_UClass_UTclTwitchPollChoice, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPollChoice), 142541771U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_1813758929{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollChoice_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
