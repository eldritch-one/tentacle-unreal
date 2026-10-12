// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/TclSettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclSettings() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_USaveGame();
TENTACLE_API UClass* Z_Construct_UClass_UTclSettings();
TENTACLE_API UClass* Z_Construct_UClass_UTclSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclSettings
void UTclSettings::StaticRegisterNativesUTclSettings()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclSettings);
UClass* Z_Construct_UClass_UTclSettings_NoRegister()
{
	return UTclSettings::StaticClass();
}
struct Z_Construct_UClass_UTclSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Persisted Tentacle settings via USaveGame.\n * Replaces TentacleSettings.ts.\n *\n * Save slot: \"TentacleSettings\", user index 0.\n */" },
		{ "IncludePath", "TclSettings.h" },
		{ "ModuleRelativePath", "Public/TclSettings.h" },
		{ "ToolTip", "Persisted Tentacle settings via USaveGame.\nReplaces TentacleSettings.ts.\n\nSave slot: \"TentacleSettings\", user index 0." },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTclSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USaveGame,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSettings_Statics::ClassParams = {
	&UTclSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSettings_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclSettings()
{
	if (!Z_Registration_Info_UClass_UTclSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSettings.OuterSingleton, Z_Construct_UClass_UTclSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSettings.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclSettings>()
{
	return UTclSettings::StaticClass();
}
UTclSettings::UTclSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclSettings);
UTclSettings::~UTclSettings() {}
// End Class UTclSettings

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclSettings_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSettings, UTclSettings::StaticClass, TEXT("UTclSettings"), &Z_Registration_Info_UClass_UTclSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSettings), 3421249000U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclSettings_h_3566921032(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclSettings_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_TclSettings_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
