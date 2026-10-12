// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclMsg_ClientToServer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclMsg_ClientToServer
void UTclMsg_ClientToServer::StaticRegisterNativesUTclMsg_ClientToServer()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ClientToServer);
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_NoRegister()
{
	return UTclMsg_ClientToServer::StaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Message from game client to Tentacle server. */" },
		{ "DisplayName", "Msg_ClientToServer" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer.h" },
		{ "ToolTip", "Message from game client to Tentacle server." },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_Statics::ClassParams = {
	&UTclMsg_ClientToServer::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclMsg_ClientToServer()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclMsg_ClientToServer>()
{
	return UTclMsg_ClientToServer::StaticClass();
}
UTclMsg_ClientToServer::UTclMsg_ClientToServer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ClientToServer);
UTclMsg_ClientToServer::~UTclMsg_ClientToServer() {}
// End Class UTclMsg_ClientToServer

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer, UTclMsg_ClientToServer::StaticClass, TEXT("UTclMsg_ClientToServer"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer), 1634298132U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_h_3109842773(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_5_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
