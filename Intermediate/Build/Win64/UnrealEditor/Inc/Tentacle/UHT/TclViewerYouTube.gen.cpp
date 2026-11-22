// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerYouTube.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclViewerYouTube() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerYouTube();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerYouTube_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclViewerYouTube::StaticRegisterNativesUTclViewerYouTube()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclViewerYouTube);
	UClass* Z_Construct_UClass_UTclViewerYouTube_NoRegister()
	{
		return UTclViewerYouTube::StaticClass();
	}
	struct Z_Construct_UClass_UTclViewerYouTube_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatModerator_MetaData[];
#endif
		static void NewProp_bIsChatModerator_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatModerator;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatSponsor_MetaData[];
#endif
		static void NewProp_bIsChatSponsor_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatSponsor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclViewerYouTube_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer YouTube profile data (as embedded in ViewerMinimalJson). */" },
		{ "DisplayName", "ViewerYouTube" },
		{ "IncludePath", "Sdk/TclViewerYouTube.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Viewer YouTube profile data (as embedded in ViewerMinimalJson)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their YouTube channel id: YouTube names every user by their channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Their YouTube channel id: YouTube names every user by their channel." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, Id), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl = { "ChannelUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, ChannelUrl), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether YouTube has verified the channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Whether YouTube has verified the channel." },
	};
#endif
	void Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_SetBit(void* Obj)
	{
		((UTclViewerYouTube*)Obj)->bIsVerified = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerYouTube), &Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they moderate the streamer's chat, as their newest message there showed; false until they chat. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Whether they moderate the streamer's chat, as their newest message there showed; false until they chat." },
	};
#endif
	void Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_SetBit(void* Obj)
	{
		((UTclViewerYouTube*)Obj)->bIsChatModerator = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator = { "bIsChatModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerYouTube), &Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they are a member of the streamer's channel, as their newest message there showed; false until they chat. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Whether they are a member of the streamer's channel, as their newest message there showed; false until they chat." },
	};
#endif
	void Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_SetBit(void* Obj)
	{
		((UTclViewerYouTube*)Obj)->bIsChatSponsor = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor = { "bIsChatSponsor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerYouTube), &Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId_MetaData), Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclViewerYouTube_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerYouTube>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerYouTube_Statics::ClassParams = {
		&UTclViewerYouTube::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerYouTube_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclViewerYouTube()
	{
		if (!Z_Registration_Info_UClass_UTclViewerYouTube.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerYouTube.OuterSingleton, Z_Construct_UClass_UTclViewerYouTube_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclViewerYouTube.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclViewerYouTube>()
	{
		return UTclViewerYouTube::StaticClass();
	}
	UTclViewerYouTube::UTclViewerYouTube(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclViewerYouTube);
	UTclViewerYouTube::~UTclViewerYouTube() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerYouTube, UTclViewerYouTube::StaticClass, TEXT("UTclViewerYouTube"), &Z_Registration_Info_UClass_UTclViewerYouTube, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerYouTube), 3231268802U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h_978835805(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
