// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclHttpClient.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclHttpClient() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient();
TENTACLE_API UClass* Z_Construct_UClass_UTentacleHttpClient_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacleHttpClient ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleHttpClient;
UClass* UTentacleHttpClient::GetPrivateStaticClass()
{
	using TClass = UTentacleHttpClient;
	if (!Z_Registration_Info_UClass_UTentacleHttpClient.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TentacleHttpClient"),
			Z_Registration_Info_UClass_UTentacleHttpClient.InnerSingleton,
			StaticRegisterNativesUTentacleHttpClient,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UTentacleHttpClient.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacleHttpClient_NoRegister()
{
	return UTentacleHttpClient::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacleHttpClient_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * HTTP client for the Tentacle REST API.\n *\n * Uses tRPC HTTP protocol: queries use GET with ?input=JSON,\n * mutations use POST with JSON body.\n */" },
		{ "IncludePath", "Sdk/TclHttpClient.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclHttpClient.h" },
		{ "ToolTip", "HTTP client for the Tentacle REST API.\n\nUses tRPC HTTP protocol: queries use GET with ?input=JSON,\nmutations use POST with JSON body." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacleHttpClient constinit property declarations **********************
// ********** End Class UTentacleHttpClient constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleHttpClient>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacleHttpClient_Statics
UObject* (*const Z_Construct_UClass_UTentacleHttpClient_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleHttpClient_Statics::DependentSingletons) < 16);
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
void UTentacleHttpClient::StaticRegisterNativesUTentacleHttpClient()
{
}
UClass* Z_Construct_UClass_UTentacleHttpClient()
{
	if (!Z_Registration_Info_UClass_UTentacleHttpClient.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleHttpClient.OuterSingleton, Z_Construct_UClass_UTentacleHttpClient_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleHttpClient.OuterSingleton;
}
UTentacleHttpClient::UTentacleHttpClient(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleHttpClient);
UTentacleHttpClient::~UTentacleHttpClient() {}
// ********** End Class UTentacleHttpClient ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleHttpClient, UTentacleHttpClient::StaticClass, TEXT("UTentacleHttpClient"), &Z_Registration_Info_UClass_UTentacleHttpClient, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleHttpClient), 2087461028U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h__Script_Tentacle_2671097736{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclHttpClient_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
