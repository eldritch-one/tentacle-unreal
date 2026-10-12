// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclHttpClient.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclHttpClient() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTentacleHttpClient::StaticRegisterNativesUTentacleHttpClient()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacleHttpClient);
	UClass* Z_Construct_UClass_UTentacleHttpClient_NoRegister()
	{
		return UTentacleHttpClient::StaticClass();
	}
	struct Z_Construct_UClass_UTentacleHttpClient_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacleHttpClient_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleHttpClient_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacleHttpClient_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * HTTP client for the Tentacle REST API.\n *\n * Uses tRPC HTTP protocol: queries use GET with ?input=JSON,\n * mutations use POST with JSON body.\n */" },
		{ "IncludePath", "Sdk/TclHttpClient.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclHttpClient.h" },
		{ "ToolTip", "HTTP client for the Tentacle REST API.\n\nUses tRPC HTTP protocol: queries use GET with ?input=JSON,\nmutations use POST with JSON body." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacleHttpClient_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleHttpClient>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacleHttpClient_Statics::ClassParams = {
		&UTentacleHttpClient::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleHttpClient_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacleHttpClient_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTentacleHttpClient()
	{
		if (!Z_Registration_Info_UClass_UTentacleHttpClient.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleHttpClient.OuterSingleton, Z_Construct_UClass_UTentacleHttpClient_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacleHttpClient.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacleHttpClient>()
	{
		return UTentacleHttpClient::StaticClass();
	}
	UTentacleHttpClient::UTentacleHttpClient(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacleHttpClient);
	UTentacleHttpClient::~UTentacleHttpClient() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleHttpClient, UTentacleHttpClient::StaticClass, TEXT("UTentacleHttpClient"), &Z_Registration_Info_UClass_UTentacleHttpClient, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleHttpClient), 2101372671U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h_4265964174(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
