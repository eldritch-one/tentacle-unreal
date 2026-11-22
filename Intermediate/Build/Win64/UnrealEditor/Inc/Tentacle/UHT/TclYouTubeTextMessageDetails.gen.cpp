// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeTextMessageDetails.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclYouTubeTextMessageDetails() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclYouTubeTextMessageDetails::StaticRegisterNativesUTclYouTubeTextMessageDetails()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclYouTubeTextMessageDetails);
	UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails_NoRegister()
	{
		return UTclYouTubeTextMessageDetails::StaticClass();
	}
	struct Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MessageText_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MessageText;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A text message's own details. */" },
		{ "DisplayName", "YouTubeTextMessageDetails" },
		{ "IncludePath", "Sdk/TclYouTubeTextMessageDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageDetails.h" },
		{ "ToolTip", "A text message's own details." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeTextMessageDetails.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText = { "MessageText", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeTextMessageDetails, MessageText), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText_MetaData), Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::NewProp_MessageText,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeTextMessageDetails>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::ClassParams = {
		&UTclYouTubeTextMessageDetails::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclYouTubeTextMessageDetails()
	{
		if (!Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeTextMessageDetails_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclYouTubeTextMessageDetails>()
	{
		return UTclYouTubeTextMessageDetails::StaticClass();
	}
	UTclYouTubeTextMessageDetails::UTclYouTubeTextMessageDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclYouTubeTextMessageDetails);
	UTclYouTubeTextMessageDetails::~UTclYouTubeTextMessageDetails() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeTextMessageDetails, UTclYouTubeTextMessageDetails::StaticClass, TEXT("UTclYouTubeTextMessageDetails"), &Z_Registration_Info_UClass_UTclYouTubeTextMessageDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeTextMessageDetails), 2052111624U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h_366372442(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeTextMessageDetails_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
