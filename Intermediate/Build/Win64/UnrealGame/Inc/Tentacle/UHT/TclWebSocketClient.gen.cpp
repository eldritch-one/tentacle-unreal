// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclWebSocketClient.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclWebSocketClient() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacleWebSocketClient();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacleWebSocketClient_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTentacleWebSocketClient::StaticRegisterNativesUTentacleWebSocketClient()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacleWebSocketClient);
	UClass* Z_Construct_UClass_UTentacleWebSocketClient_NoRegister()
	{
		return UTentacleWebSocketClient::StaticClass();
	}
	struct Z_Construct_UClass_UTentacleWebSocketClient_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacleWebSocketClient_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleWebSocketClient_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacleWebSocketClient_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * WebSocket client for Tentacle realtime events.\n *\n * Uses the built-in UE WebSockets module (IWebSocket).\n * Does NOT use the experimental WebSocketNetworking plugin.\n */" },
		{ "IncludePath", "Sdk/TclWebSocketClient.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclWebSocketClient.h" },
		{ "ToolTip", "WebSocket client for Tentacle realtime events.\n\nUses the built-in UE WebSockets module (IWebSocket).\nDoes NOT use the experimental WebSocketNetworking plugin." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacleWebSocketClient_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleWebSocketClient>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacleWebSocketClient_Statics::ClassParams = {
		&UTentacleWebSocketClient::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleWebSocketClient_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacleWebSocketClient_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTentacleWebSocketClient()
	{
		if (!Z_Registration_Info_UClass_UTentacleWebSocketClient.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleWebSocketClient.OuterSingleton, Z_Construct_UClass_UTentacleWebSocketClient_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacleWebSocketClient.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacleWebSocketClient>()
	{
		return UTentacleWebSocketClient::StaticClass();
	}
	UTentacleWebSocketClient::UTentacleWebSocketClient(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacleWebSocketClient);
	UTentacleWebSocketClient::~UTentacleWebSocketClient() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleWebSocketClient, UTentacleWebSocketClient::StaticClass, TEXT("UTentacleWebSocketClient"), &Z_Registration_Info_UClass_UTentacleWebSocketClient, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleWebSocketClient), 2931676494U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h_1078793752(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclWebSocketClient_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
