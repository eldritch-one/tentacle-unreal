// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclBotCommandAction_Delete.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Delete() {}

// Begin Cross Module References
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Delete();
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Delete_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclBotCommandAction_Delete
void UTclBotCommandAction_Delete::StaticRegisterNativesUTclBotCommandAction_Delete()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBotCommandAction_Delete);
UClass* Z_Construct_UClass_UTclBotCommandAction_Delete_NoRegister()
{
	return UTclBotCommandAction_Delete::StaticClass();
}
struct Z_Construct_UClass_UTclBotCommandAction_Delete_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Deletes the chat message that used the command. */" },
		{ "DisplayName", "BotCommandAction_Delete" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Delete.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Delete.h" },
		{ "ToolTip", "Deletes the chat message that used the command." },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Delete>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::ClassParams = {
	&UTclBotCommandAction_Delete::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclBotCommandAction_Delete()
{
	if (!Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Delete_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclBotCommandAction_Delete.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclBotCommandAction_Delete>()
{
	return UTclBotCommandAction_Delete::StaticClass();
}
UTclBotCommandAction_Delete::UTclBotCommandAction_Delete(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommandAction_Delete);
UTclBotCommandAction_Delete::~UTclBotCommandAction_Delete() {}
// End Class UTclBotCommandAction_Delete

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Delete, UTclBotCommandAction_Delete::StaticClass, TEXT("UTclBotCommandAction_Delete"), &Z_Registration_Info_UClass_UTclBotCommandAction_Delete, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Delete), 2507402550U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h_1773318847(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Delete_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
