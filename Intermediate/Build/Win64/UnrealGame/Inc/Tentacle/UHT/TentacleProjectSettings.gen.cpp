// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TentacleProjectSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacleProjectSettings() {}

// ********** Begin Cross Module References ********************************************************
DEVELOPERSETTINGS_API UClass* Z_Construct_UClass_UDeveloperSettings(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacleProjectSettings(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacleProjectSettings(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTentacleProjectSettings *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacleProjectSettings_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bIncludeCoreInPairedBuilds_SetBit(void* Obj)
	{
		((UTentacleProjectSettings*)Obj)->bIncludeCoreInPairedBuilds = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncludeCoreInPairedBuilds;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmbeddedTentaclePackages_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EmbeddedTentaclePackages;
	static void NewProp_bIncludeCoreInPackagedBuilds_SetBit(void* Obj)
	{
		((UTentacleProjectSettings*)Obj)->bIncludeCoreInPackagedBuilds = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIncludeCoreInPackagedBuilds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacleProjectSettings constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleProjectSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacleProjectSettings Property Definitions ****************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIncludeCoreInPairedBuilds = { "bIncludeCoreInPairedBuilds", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacleProjectSettings), &UHT_STATICS::NewProp_bIncludeCoreInPairedBuilds_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIncludeCoreInPairedBuilds_MetaData), NewProp_bIncludeCoreInPairedBuilds_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_EmbeddedTentaclePackages_Inner = { "EmbeddedTentaclePackages", nullptr, (EPropertyFlags)0x0000000000024000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_EmbeddedTentaclePackages = { "EmbeddedTentaclePackages", nullptr, (EPropertyFlags)0x0010000000024041, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleProjectSettings, EmbeddedTentaclePackages), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmbeddedTentaclePackages_MetaData), NewProp_EmbeddedTentaclePackages_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIncludeCoreInPackagedBuilds = { "bIncludeCoreInPackagedBuilds", nullptr, (EPropertyFlags)0x0040000000004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacleProjectSettings), &UHT_STATICS::NewProp_bIncludeCoreInPackagedBuilds_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIncludeCoreInPackagedBuilds_MetaData), NewProp_bIncludeCoreInPackagedBuilds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIncludeCoreInPairedBuilds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EmbeddedTentaclePackages_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_EmbeddedTentaclePackages,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIncludeCoreInPackagedBuilds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacleProjectSettings Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UDeveloperSettings,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacleProjectSettings,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A6u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleProjectSettings;
UClass* Z_Construct_UClass_UTentacleProjectSettings(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacleProjectSettings;
		if (!Z_Registration_Info_UClass_UTentacleProjectSettings.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TentacleProjectSettings"),
				Z_Registration_Info_UClass_UTentacleProjectSettings.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTentacleProjectSettings.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacleProjectSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleProjectSettings.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleProjectSettings.OuterSingleton;
}
#undef UHT_STATICS
UTentacleProjectSettings::UTentacleProjectSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleProjectSettings);
UTentacleProjectSettings::~UTentacleProjectSettings() {}
// ********** End Class UTentacleProjectSettings ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleProjectSettings, TEXT("UTentacleProjectSettings"), &Z_Registration_Info_UClass_UTentacleProjectSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleProjectSettings), 4041665943U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TentacleProjectSettings_h__Script_Tentacle_4fbd059824444ca45742a2d3a06445e739c20e0b{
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
