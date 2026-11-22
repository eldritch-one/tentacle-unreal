// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_Base.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_Base() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventBase();
	TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeAuthorDetails_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclStreamEvent_YouTube_Base::StaticRegisterNativesUTclStreamEvent_YouTube_Base()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclStreamEvent_YouTube_Base);
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base_NoRegister()
	{
		return UTclStreamEvent_YouTube_Base::StaticClass();
	}
	struct Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Platform;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AuthorDetails_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_AuthorDetails;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclStreamEventBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Base fields for all YouTube events. */" },
		{ "DisplayName", "StreamEvent_YouTube_Base" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_Base.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_Base.h" },
		{ "ToolTip", "Base fields for all YouTube events." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_Base.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_Base, Platform), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_Platform_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_AuthorDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Who sent the message. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_Base.h" },
		{ "ToolTip", "Who sent the message." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_AuthorDetails = { "AuthorDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_Base, AuthorDetails), Z_Construct_UClass_UTclYouTubeAuthorDetails_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_AuthorDetails_MetaData), Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_AuthorDetails_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::NewProp_AuthorDetails,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_Base>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::ClassParams = {
		&UTclStreamEvent_YouTube_Base::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base()
	{
		if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_Base.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_Base.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_YouTube_Base_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_Base.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclStreamEvent_YouTube_Base>()
	{
		return UTclStreamEvent_YouTube_Base::StaticClass();
	}
	UTclStreamEvent_YouTube_Base::UTclStreamEvent_YouTube_Base(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclStreamEvent_YouTube_Base);
	UTclStreamEvent_YouTube_Base::~UTclStreamEvent_YouTube_Base() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_Base_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_Base_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_Base, UTclStreamEvent_YouTube_Base::StaticClass, TEXT("UTclStreamEvent_YouTube_Base"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_Base, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_Base), 1680218260U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_Base_h_1453299588(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_Base_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_Base_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
