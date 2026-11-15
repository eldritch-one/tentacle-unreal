// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclBotCommandAction.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclBotCommandAction
void UTclBotCommandAction::StaticRegisterNativesUTclBotCommandAction()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBotCommandAction);
UClass* Z_Construct_UClass_UTclBotCommandAction_NoRegister()
{
	return UTclBotCommandAction::StaticClass();
}
struct Z_Construct_UClass_UTclBotCommandAction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Something a bot command does besides replying (union of every action). */" },
		{ "DisplayName", "BotCommandAction" },
		{ "IncludePath", "Sdk/TclBotCommandAction.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction.h" },
		{ "ToolTip", "Something a bot command does besides replying (union of every action)." },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Statics::ClassParams = {
	&UTclBotCommandAction::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclBotCommandAction()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclBotCommandAction>()
{
	return UTclBotCommandAction::StaticClass();
}
UTclBotCommandAction::UTclBotCommandAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommandAction);
UTclBotCommandAction::~UTclBotCommandAction() {}
// End Class UTclBotCommandAction

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction, UTclBotCommandAction::StaticClass, TEXT("UTclBotCommandAction"), &Z_Registration_Info_UClass_UTclBotCommandAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction), 2246530652U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_2621424071(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
