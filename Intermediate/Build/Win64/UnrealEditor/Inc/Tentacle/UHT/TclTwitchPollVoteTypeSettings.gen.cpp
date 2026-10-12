// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPollVoteTypeSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPollVoteTypeSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollVoteTypeSettings();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchPollVoteTypeSettings *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings;
UClass* UTclTwitchPollVoteTypeSettings::GetPrivateStaticClass()
{
	using TClass = UTclTwitchPollVoteTypeSettings;
	if (!Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchPollVoteTypeSettings"),
			Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings.InnerSingleton,
			StaticRegisterNativesUTclTwitchPollVoteTypeSettings,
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
	return Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_NoRegister()
{
	return UTclTwitchPollVoteTypeSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Per-vote-type settings of a Twitch poll (Bits / Channel Points voting). */" },
		{ "DisplayName", "TwitchPollVoteTypeSettings" },
		{ "IncludePath", "Sdk/TclTwitchPollVoteTypeSettings.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollVoteTypeSettings.h" },
		{ "ToolTip", "Per-vote-type settings of a Twitch poll (Bits / Channel Points voting)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollVoteTypeSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AmountPerVote_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollVoteTypeSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPollVoteTypeSettings constinit property declarations ***********
	static void NewProp_bIsEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AmountPerVote;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPollVoteTypeSettings constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPollVoteTypeSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics

// ********** Begin Class UTclTwitchPollVoteTypeSettings Property Definitions **********************
void Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
{
	((UTclTwitchPollVoteTypeSettings*)Obj)->bIsEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchPollVoteTypeSettings), &Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::NewProp_AmountPerVote = { "AmountPerVote", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollVoteTypeSettings, AmountPerVote), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AmountPerVote_MetaData), NewProp_AmountPerVote_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::NewProp_AmountPerVote,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchPollVoteTypeSettings Property Definitions ************************
UObject* (*const Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::ClassParams = {
	&UTclTwitchPollVoteTypeSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::Class_MetaDataParams)
};
void UTclTwitchPollVoteTypeSettings::StaticRegisterNativesUTclTwitchPollVoteTypeSettings()
{
}
UClass* Z_Construct_UClass_UTclTwitchPollVoteTypeSettings()
{
	if (!Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings.OuterSingleton, Z_Construct_UClass_UTclTwitchPollVoteTypeSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings.OuterSingleton;
}
UTclTwitchPollVoteTypeSettings::UTclTwitchPollVoteTypeSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPollVoteTypeSettings);
UTclTwitchPollVoteTypeSettings::~UTclTwitchPollVoteTypeSettings() {}
// ********** End Class UTclTwitchPollVoteTypeSettings *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollVoteTypeSettings_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPollVoteTypeSettings, UTclTwitchPollVoteTypeSettings::StaticClass, TEXT("UTclTwitchPollVoteTypeSettings"), &Z_Registration_Info_UClass_UTclTwitchPollVoteTypeSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPollVoteTypeSettings), 319937467U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollVoteTypeSettings_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollVoteTypeSettings_h__Script_Tentacle_1619683181{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollVoteTypeSettings_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollVoteTypeSettings_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
