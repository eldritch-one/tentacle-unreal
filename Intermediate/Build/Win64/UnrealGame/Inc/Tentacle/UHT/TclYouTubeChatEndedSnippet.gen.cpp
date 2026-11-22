// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclYouTubeChatEndedSnippet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeChatEndedSnippet() {}

// Begin Cross Module References
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclYouTubeChatEndedSnippet
void UTclYouTubeChatEndedSnippet::StaticRegisterNativesUTclYouTubeChatEndedSnippet()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeChatEndedSnippet);
UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet_NoRegister()
{
	return UTclYouTubeChatEndedSnippet::StaticClass();
}
struct Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The `snippet` of the chat closing. */" },
		{ "DisplayName", "YouTubeChatEndedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeChatEndedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChatEndedSnippet.h" },
		{ "ToolTip", "The `snippet` of the chat closing." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeChatEndedSnippet.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeChatEndedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeChatEndedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::NewProp_Type,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::ClassParams = {
	&UTclYouTubeChatEndedSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclYouTubeChatEndedSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeChatEndedSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclYouTubeChatEndedSnippet>()
{
	return UTclYouTubeChatEndedSnippet::StaticClass();
}
UTclYouTubeChatEndedSnippet::UTclYouTubeChatEndedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeChatEndedSnippet);
UTclYouTubeChatEndedSnippet::~UTclYouTubeChatEndedSnippet() {}
// End Class UTclYouTubeChatEndedSnippet

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeChatEndedSnippet, UTclYouTubeChatEndedSnippet::StaticClass, TEXT("UTclYouTubeChatEndedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeChatEndedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeChatEndedSnippet), 1770217008U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h_1538482930(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeChatEndedSnippet_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
