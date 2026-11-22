// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerBan.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerBan() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclTwitchViewerBan::StaticRegisterNativesUTclTwitchViewerBan()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTwitchViewerBan);
	UClass* Z_Construct_UClass_UTclTwitchViewerBan_NoRegister()
	{
		return UTclTwitchViewerBan::StaticClass();
	}
	struct Z_Construct_UClass_UTclTwitchViewerBan_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BannedAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_BannedAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTwitchViewerBan_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBan_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban or timeout in force on a viewer in the streamer's Twitch channel. */" },
		{ "DisplayName", "TwitchViewerBan" },
		{ "IncludePath", "Sdk/TclTwitchViewerBan.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "A ban or timeout in force on a viewer in the streamer's Twitch channel." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When the ban or timeout began, when Twitch has said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "When the ban or timeout began, when Twitch has said." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt = { "BannedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, BannedAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt_MetaData), Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When a timeout ends; `null` for a ban, which lasts until it is lifted. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "When a timeout ends; `null` for a ban, which lasts until it is lifted." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt_MetaData), Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The reason the moderator gave, if any. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "The reason the moderator gave, if any." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason_MetaData), Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTwitchViewerBan_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerBan>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::ClassParams = {
		&UTclTwitchViewerBan::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerBan_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclTwitchViewerBan()
	{
		if (!Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerBan_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTwitchViewerBan>()
	{
		return UTclTwitchViewerBan::StaticClass();
	}
	UTclTwitchViewerBan::UTclTwitchViewerBan(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTwitchViewerBan);
	UTclTwitchViewerBan::~UTclTwitchViewerBan() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerBan, UTclTwitchViewerBan::StaticClass, TEXT("UTclTwitchViewerBan"), &Z_Registration_Info_UClass_UTclTwitchViewerBan, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerBan), 1168269320U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h_2993179302(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
