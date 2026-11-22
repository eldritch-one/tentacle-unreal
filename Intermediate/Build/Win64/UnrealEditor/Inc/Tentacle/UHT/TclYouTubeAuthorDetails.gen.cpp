// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeAuthorDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeAuthorDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeAuthorDetails::StaticRegisterNativesUTclYouTubeAuthorDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeAuthorDetails);
	UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails_NoRegister()
	{
		return UTclYouTubeAuthorDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChannelUrl_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelUrl;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProfileImageUrl_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[];
#endif
		static void NewProp_bIsVerified_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatOwner_MetaData[];
#endif
		static void NewProp_bIsChatOwner_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatOwner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatSponsor_MetaData[];
#endif
		static void NewProp_bIsChatSponsor_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatSponsor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatModerator_MetaData[];
#endif
		static void NewProp_bIsChatModerator_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatModerator;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Who sent a YouTube chat message, as YouTube describes them in the channel's chat. */" },
		{ "DisplayName", "YouTubeAuthorDetails" },
		{ "IncludePath", "Sdk/TclYouTubeAuthorDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Who sent a YouTube chat message, as YouTube describes them in the channel's chat." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their YouTube channel id: YouTube names every user by their channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Their YouTube channel id: YouTube names every user by their channel." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId = { "ChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl = { "ChannelUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ChannelUrl), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeAuthorDetails, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether YouTube has verified the channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Whether YouTube has verified the channel." },
	};
#endif
	void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsVerified = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they own the chat: the streamer. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Whether they own the chat: the streamer." },
	};
#endif
	void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsChatOwner = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner = { "bIsChatOwner", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they are a member of the channel (YouTube's API calls members sponsors). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
		{ "ToolTip", "Whether they are a member of the channel (YouTube's API calls members sponsors)." },
	};
#endif
	void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsChatSponsor = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor = { "bIsChatSponsor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeAuthorDetails.h" },
	};
#endif
	void Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_SetBit(void* Obj)
	{
		((UTclYouTubeAuthorDetails*)Obj)->bIsChatModerator = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator = { "bIsChatModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclYouTubeAuthorDetails), &Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_MetaData), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ChannelUrl,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_DisplayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_ProfileImageUrl,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsVerified,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatOwner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatSponsor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::NewProp_bIsChatModerator,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeAuthorDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::ClassParams = {
		&UTclYouTubeAuthorDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeAuthorDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeAuthorDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeAuthorDetails>()
	{
		return UTclYouTubeAuthorDetails::StaticClass();
	}
	UTclYouTubeAuthorDetails::UTclYouTubeAuthorDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeAuthorDetails);
	UTclYouTubeAuthorDetails::~UTclYouTubeAuthorDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeAuthorDetails, UTclYouTubeAuthorDetails::StaticClass, TEXT("UTclYouTubeAuthorDetails"), &Z_Registration_Info_UClass_UTclYouTubeAuthorDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeAuthorDetails), 1313413750U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h_1802650283(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeAuthorDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
