// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclMsg_ServerToClient_BotCommands.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_BotCommands() {}

// Begin Cross Module References
TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommands_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclMsg_ServerToClient_BotCommands
void UTclMsg_ServerToClient_BotCommands::StaticRegisterNativesUTclMsg_ServerToClient_BotCommands()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ServerToClient_BotCommands);
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_NoRegister()
{
	return UTclMsg_ServerToClient_BotCommands::StaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_BotCommands" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_BotCommands.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_BotCommands.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_BotCommands.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Data;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_BotCommands>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_BotCommands, Data), Z_Construct_UClass_UTclBotCommands_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::NewProp_Data,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::ClassParams = {
	&UTclMsg_ServerToClient_BotCommands::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_BotCommands.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_BotCommands.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_BotCommands.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclMsg_ServerToClient_BotCommands>()
{
	return UTclMsg_ServerToClient_BotCommands::StaticClass();
}
UTclMsg_ServerToClient_BotCommands::UTclMsg_ServerToClient_BotCommands(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ServerToClient_BotCommands);
UTclMsg_ServerToClient_BotCommands::~UTclMsg_ServerToClient_BotCommands() {}
// End Class UTclMsg_ServerToClient_BotCommands

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_BotCommands_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_BotCommands, UTclMsg_ServerToClient_BotCommands::StaticClass, TEXT("UTclMsg_ServerToClient_BotCommands"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_BotCommands, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_BotCommands), 2339397623U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_BotCommands_h_2751927920(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_BotCommands_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_BotCommands_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
