// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMemberMilestoneChatSnippet() {}

// Begin Cross Module References
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclYouTubeMemberMilestoneChatSnippet
void UTclYouTubeMemberMilestoneChatSnippet::StaticRegisterNativesUTclYouTubeMemberMilestoneChatSnippet()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeMemberMilestoneChatSnippet);
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_NoRegister()
{
	return UTclYouTubeMemberMilestoneChatSnippet::StaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A membership milestone's `snippet`. */" },
		{ "DisplayName", "YouTubeMemberMilestoneChatSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
		{ "ToolTip", "A membership milestone's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberMilestoneChatDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MemberMilestoneChatDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMemberMilestoneChatSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_MemberMilestoneChatDetails = { "MemberMilestoneChatDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatSnippet, MemberMilestoneChatDetails), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberMilestoneChatDetails_MetaData), NewProp_MemberMilestoneChatDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::NewProp_MemberMilestoneChatDetails,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclYouTubeSnippet,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::ClassParams = {
	&UTclYouTubeMemberMilestoneChatSnippet::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton, Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclYouTubeMemberMilestoneChatSnippet>()
{
	return UTclYouTubeMemberMilestoneChatSnippet::StaticClass();
}
UTclYouTubeMemberMilestoneChatSnippet::UTclYouTubeMemberMilestoneChatSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeMemberMilestoneChatSnippet);
UTclYouTubeMemberMilestoneChatSnippet::~UTclYouTubeMemberMilestoneChatSnippet() {}
// End Class UTclYouTubeMemberMilestoneChatSnippet

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet, UTclYouTubeMemberMilestoneChatSnippet::StaticClass, TEXT("UTclYouTubeMemberMilestoneChatSnippet"), &Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMemberMilestoneChatSnippet), 242790670U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h_3453893922(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
