// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeGiftMembershipReceivedDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeGiftMembershipReceivedDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeGiftMembershipReceivedDetails::StaticRegisterNativesUTclYouTubeGiftMembershipReceivedDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeGiftMembershipReceivedDetails);
	UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_NoRegister()
	{
		return UTclYouTubeGiftMembershipReceivedDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MemberLevelName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MemberLevelName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GifterChannelId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GifterChannelId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AssociatedMembershipGiftingMessageId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AssociatedMembershipGiftingMessageId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A received gifted membership's own details. */" },
		{ "DisplayName", "YouTubeGiftMembershipReceivedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "A received gifted membership's own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they received. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The membership level they received." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName_MetaData), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The channel id of the viewer who gave it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The channel id of the viewer who gave it." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId = { "GifterChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, GifterChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId_MetaData), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the gifted memberships message the gift came with. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The id of the gifted memberships message the gift came with." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId = { "AssociatedMembershipGiftingMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, AssociatedMembershipGiftingMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId_MetaData), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_MemberLevelName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_GifterChannelId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::NewProp_AssociatedMembershipGiftingMessageId,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeGiftMembershipReceivedDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::ClassParams = {
		&UTclYouTubeGiftMembershipReceivedDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeGiftMembershipReceivedDetails>()
	{
		return UTclYouTubeGiftMembershipReceivedDetails::StaticClass();
	}
	UTclYouTubeGiftMembershipReceivedDetails::UTclYouTubeGiftMembershipReceivedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeGiftMembershipReceivedDetails);
	UTclYouTubeGiftMembershipReceivedDetails::~UTclYouTubeGiftMembershipReceivedDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails, UTclYouTubeGiftMembershipReceivedDetails::StaticClass, TEXT("UTclYouTubeGiftMembershipReceivedDetails"), &Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeGiftMembershipReceivedDetails), 280567232U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h_3471797745(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
