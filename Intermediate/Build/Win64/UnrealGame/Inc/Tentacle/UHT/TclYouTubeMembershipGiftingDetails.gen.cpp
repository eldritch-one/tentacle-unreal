// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMembershipGiftingDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMembershipGiftingDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeMembershipGiftingDetails::StaticRegisterNativesUTclYouTubeMembershipGiftingDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeMembershipGiftingDetails);
	UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_NoRegister()
	{
		return UTclYouTubeMembershipGiftingDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipsCount_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_GiftMembershipsCount;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipsLevelName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GiftMembershipsLevelName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Gifted memberships' own details. */" },
		{ "DisplayName", "YouTubeMembershipGiftingDetails" },
		{ "IncludePath", "Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "Gifted memberships' own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How many memberships they gave. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "How many memberships they gave." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount = { "GiftMembershipsCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingDetails, GiftMembershipsCount), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount_MetaData), Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they gave. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "The membership level they gave." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName = { "GiftMembershipsLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingDetails, GiftMembershipsLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName_MetaData), Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsCount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::NewProp_GiftMembershipsLevelName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMembershipGiftingDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::ClassParams = {
		&UTclYouTubeMembershipGiftingDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeMembershipGiftingDetails>()
	{
		return UTclYouTubeMembershipGiftingDetails::StaticClass();
	}
	UTclYouTubeMembershipGiftingDetails::UTclYouTubeMembershipGiftingDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeMembershipGiftingDetails);
	UTclYouTubeMembershipGiftingDetails::~UTclYouTubeMembershipGiftingDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails, UTclYouTubeMembershipGiftingDetails::StaticClass, TEXT("UTclYouTubeMembershipGiftingDetails"), &Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMembershipGiftingDetails), 1688800676U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h_1435935998(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
