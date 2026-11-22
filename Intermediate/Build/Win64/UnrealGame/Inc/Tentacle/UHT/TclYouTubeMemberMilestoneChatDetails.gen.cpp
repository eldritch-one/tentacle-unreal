// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMemberMilestoneChatDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMemberMilestoneChatDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeMemberMilestoneChatDetails::StaticRegisterNativesUTclYouTubeMemberMilestoneChatDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeMemberMilestoneChatDetails);
	UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister()
	{
		return UTclYouTubeMemberMilestoneChatDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserComment_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserComment;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MemberMonth_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_MemberMonth;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MemberLevelName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MemberLevelName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A membership milestone's own details. */" },
		{ "DisplayName", "YouTubeMemberMilestoneChatDetails" },
		{ "IncludePath", "Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "A membership milestone's own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The member's message, when they wrote one. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "The member's message, when they wrote one." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment = { "UserComment", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, UserComment), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment_MetaData), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How many months they have been a member. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "How many months they have been a member." },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth = { "MemberMonth", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, MemberMonth), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth_MetaData), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their membership level. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "Their membership level." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName_MetaData), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMemberMilestoneChatDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::ClassParams = {
		&UTclYouTubeMemberMilestoneChatDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeMemberMilestoneChatDetails>()
	{
		return UTclYouTubeMemberMilestoneChatDetails::StaticClass();
	}
	UTclYouTubeMemberMilestoneChatDetails::UTclYouTubeMemberMilestoneChatDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeMemberMilestoneChatDetails);
	UTclYouTubeMemberMilestoneChatDetails::~UTclYouTubeMemberMilestoneChatDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails, UTclYouTubeMemberMilestoneChatDetails::StaticClass, TEXT("UTclYouTubeMemberMilestoneChatDetails"), &Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMemberMilestoneChatDetails), 2393550398U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h_3697749968(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
