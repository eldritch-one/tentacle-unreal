// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclMsg_ServerToClient::StaticRegisterNativesUTclMsg_ServerToClient()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ServerToClient);
	UClass* Z_Construct_UClass_UTclMsg_ServerToClient_NoRegister()
	{
		return UTclMsg_ServerToClient::StaticClass();
	}
	struct Z_Construct_UClass_UTclMsg_ServerToClient_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Message from Tentacle server to game client. */" },
		{ "DisplayName", "Msg_ServerToClient" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient.h" },
		{ "ToolTip", "Message from Tentacle server to game client." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclMsg_ServerToClient_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_Statics::ClassParams = {
		&UTclMsg_ServerToClient::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclMsg_ServerToClient()
	{
		if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclMsg_ServerToClient.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclMsg_ServerToClient>()
	{
		return UTclMsg_ServerToClient::StaticClass();
	}
	UTclMsg_ServerToClient::UTclMsg_ServerToClient(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ServerToClient);
	UTclMsg_ServerToClient::~UTclMsg_ServerToClient() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient, UTclMsg_ServerToClient::StaticClass, TEXT("UTclMsg_ServerToClient"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient), 477761253U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h_2507823663(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
