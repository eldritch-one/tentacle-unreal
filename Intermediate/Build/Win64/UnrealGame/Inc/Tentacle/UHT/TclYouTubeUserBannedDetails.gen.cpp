// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeUserBannedDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeUserBannedDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChannelDetails_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeUserBannedDetails::StaticRegisterNativesUTclYouTubeUserBannedDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeUserBannedDetails);
	UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails_NoRegister()
	{
		return UTclYouTubeUserBannedDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BannedUserDetails_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_BannedUserDetails;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BanType_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BanType;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BanDurationSeconds_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BanDurationSeconds;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban's or timeout's own details. */" },
		{ "DisplayName", "YouTubeUserBannedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "A ban's or timeout's own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails = { "BannedUserDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BannedUserDetails), Z_Construct_UClass_UTclYouTubeChannelDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails_MetaData), Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** `\"temporary\"` for a timeout, `\"permanent\"` for a ban. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "`\"temporary\"` for a timeout, `\"permanent\"` for a ban." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType = { "BanType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BanType), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType_MetaData), Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long a timeout lasts, in seconds, as a string of digits; absent for a ban. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "How long a timeout lasts, in seconds, as a string of digits; absent for a ban." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds = { "BanDurationSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BanDurationSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds_MetaData), Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BannedUserDetails,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::NewProp_BanDurationSeconds,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeUserBannedDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::ClassParams = {
		&UTclYouTubeUserBannedDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeUserBannedDetails>()
	{
		return UTclYouTubeUserBannedDetails::StaticClass();
	}
	UTclYouTubeUserBannedDetails::UTclYouTubeUserBannedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeUserBannedDetails);
	UTclYouTubeUserBannedDetails::~UTclYouTubeUserBannedDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeUserBannedDetails, UTclYouTubeUserBannedDetails::StaticClass, TEXT("UTclYouTubeUserBannedDetails"), &Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeUserBannedDetails), 2976238170U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h_24803593(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
