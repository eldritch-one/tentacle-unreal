// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TentacleProjectSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacleProjectSettings() {}

// ********** Begin Cross Module References ********************************************************
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleProjectSettings();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleProjectSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacleProjectSettings *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleProjectSettings;
UClass* UTentacleProjectSettings::GetPrivateStaticClass()
{
	using TClass = UTentacleProjectSettings;
	if (!Z_Registration_Info_UClass_UTentacleProjectSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TentacleProjectSettings"),
			Z_Registration_Info_UClass_UTentacleProjectSettings.InnerSingleton,
			StaticRegisterNativesUTentacleProjectSettings,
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
	return Z_Registration_Info_UClass_UTentacleProjectSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacleProjectSettings_NoRegister()
{
	return UTentacleProjectSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacleProjectSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Project-wide Tentacle settings, under Project Settings > Plugins > Tentacle.\n */" },
		{ "DisplayName", "Tentacle" },
		{ "IncludePath", "Base/TentacleProjectSettings.h" },
		{ "ModuleRelativePath", "Public/Base/TentacleProjectSettings.h" },
		{ "ToolTip", "Project-wide Tentacle settings, under Project Settings > Plugins > Tentacle." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIncludeCoreInPairedBuilds_MetaData[] = {
		{ "Category", "Packaging" },
		{ "Comment", "/**\n\x09 * Package Tentacle's core, which Embedded mode runs, into the game even when\n\x09 * every Tentacle actor's Build Mode is Paired: for a game that lets the\n\x09 * player switch to Embedded mode while it runs, or that you run with\n\x09 * -tentacle-mode=embedded. A Tentacle whose Build Mode is Embedded needs\n\x09 * nothing turned on. Off, a game whose Tentacle actors are all Paired leaves\n\x09 * the core and its license files out.\n\x09 */" },
		{ "DisplayName", "Include Core In Paired Builds" },
		{ "ModuleRelativePath", "Public/Base/TentacleProjectSettings.h" },
		{ "ToolTip", "Package Tentacle's core, which Embedded mode runs, into the game even when\nevery Tentacle actor's Build Mode is Paired: for a game that lets the\nplayer switch to Embedded mode while it runs, or that you run with\n-tentacle-mode=embedded. A Tentacle whose Build Mode is Embedded needs\nnothing turned on. Off, a game whose Tentacle actors are all Paired leaves\nthe core and its license files out." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EmbeddedTentaclePackages_MetaData[] = {
		{ "Category", "Packaging" },
		{ "Comment", "/**\n\x09 * The levels, actors, and Blueprints that hold a Tentacle whose Build Mode is\n\x09 * Embedded. The editor keeps this list as you open, edit, and save them, and\n\x09 * while it names any, a packaged game carries Tentacle's core with nothing to\n\x09 * turn on. It is kept in DefaultGame.ini, so commit it with them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/TentacleProjectSettings.h" },
		{ "ToolTip", "The levels, actors, and Blueprints that hold a Tentacle whose Build Mode is\nEmbedded. The editor keeps this list as you open, edit, and save them, and\nwhile it names any, a packaged game carries Tentacle's core with nothing to\nturn on. It is kept in DefaultGame.ini, so commit it with them." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIncludeCoreInPackagedBuilds_MetaData[] = {
		{ "Comment", "// The setting's name in 1.2.0-alpha.5 and alpha.6, before it became Include Core In\n// Paired Builds. Still read, here and by Tentacle.Build.cs, so a project that\n// turned it on keeps packaging the core; it mirrors the new setting from\n// then on, so both keys say the same whenever the section is saved.\n" },
		{ "ModuleRelativePath", "Public/Base/TentacleProjectSettings.h" },
		{ "ToolTip", "The setting's name in 1.2.0-alpha.5 and alpha.6, before it became Include Core In\nPaired Builds. Still read, here and by Tentacle.Build.cs, so a project that\nturned it on keeps packaging the core; it mirrors the new setting from\nthen on, so both keys say the same whenever the section is saved." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacleProjectSettings constinit property declarations *****************
	static void NewProp_bIncludeCoreInPairedBuilds_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncludeCoreInPairedBuilds;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmbeddedTentaclePackages_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EmbeddedTentaclePackages;
	static void NewProp_bIncludeCoreInPackagedBuilds_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncludeCoreInPackagedBuilds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacleProjectSettings constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleProjectSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacleProjectSettings_Statics

// ********** Begin Class UTentacleProjectSettings Property Definitions ****************************
void Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPairedBuilds_SetBit(void* Obj)
{
	((UTentacleProjectSettings*)Obj)->bIncludeCoreInPairedBuilds = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPairedBuilds = { "bIncludeCoreInPairedBuilds", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacleProjectSettings), &Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPairedBuilds_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIncludeCoreInPairedBuilds_MetaData), NewProp_bIncludeCoreInPairedBuilds_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_EmbeddedTentaclePackages_Inner = { "EmbeddedTentaclePackages", nullptr, (EPropertyFlags)0x0000000000024000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_EmbeddedTentaclePackages = { "EmbeddedTentaclePackages", nullptr, (EPropertyFlags)0x0010000000024041, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleProjectSettings, EmbeddedTentaclePackages), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmbeddedTentaclePackages_MetaData), NewProp_EmbeddedTentaclePackages_MetaData) };
void Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPackagedBuilds_SetBit(void* Obj)
{
	((UTentacleProjectSettings*)Obj)->bIncludeCoreInPackagedBuilds = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPackagedBuilds = { "bIncludeCoreInPackagedBuilds", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacleProjectSettings), &Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPackagedBuilds_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIncludeCoreInPackagedBuilds_MetaData), NewProp_bIncludeCoreInPackagedBuilds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacleProjectSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPairedBuilds,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_EmbeddedTentaclePackages_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_EmbeddedTentaclePackages,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleProjectSettings_Statics::NewProp_bIncludeCoreInPackagedBuilds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleProjectSettings_Statics::PropPointers) < 2048);
// ********** End Class UTentacleProjectSettings Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UTentacleProjectSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDeveloperSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleProjectSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacleProjectSettings_Statics::ClassParams = {
	&UTentacleProjectSettings::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTentacleProjectSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleProjectSettings_Statics::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleProjectSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacleProjectSettings_Statics::Class_MetaDataParams)
};
void UTentacleProjectSettings::StaticRegisterNativesUTentacleProjectSettings()
{
}
UClass* Z_Construct_UClass_UTentacleProjectSettings()
{
	if (!Z_Registration_Info_UClass_UTentacleProjectSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleProjectSettings.OuterSingleton, Z_Construct_UClass_UTentacleProjectSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleProjectSettings.OuterSingleton;
}
UTentacleProjectSettings::UTentacleProjectSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleProjectSettings);
UTentacleProjectSettings::~UTentacleProjectSettings() {}
// ********** End Class UTentacleProjectSettings ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleProjectSettings, UTentacleProjectSettings::StaticClass, TEXT("UTentacleProjectSettings"), &Z_Registration_Info_UClass_UTentacleProjectSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleProjectSettings), 1973333070U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_2213350877{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
