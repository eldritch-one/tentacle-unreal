// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_CustomControlsInitialize.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_CustomControlsInitialize() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient_CustomControlsInitialize **************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize;
UClass* UTclMsg_ServerToClient_CustomControlsInitialize::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient_CustomControlsInitialize;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ServerToClient_CustomControlsInitialize"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient_CustomControlsInitialize,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_NoRegister()
{
	return UTclMsg_ServerToClient_CustomControlsInitialize::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_CustomControlsInitialize" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_CustomControlsInitialize.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_CustomControlsInitialize.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient_CustomControlsInitialize constinit property declarations 
// ********** End Class UTclMsg_ServerToClient_CustomControlsInitialize constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_CustomControlsInitialize>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics::ClassParams = {
	&UTclMsg_ServerToClient_CustomControlsInitialize::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics::Class_MetaDataParams)
};
void UTclMsg_ServerToClient_CustomControlsInitialize::StaticRegisterNativesUTclMsg_ServerToClient_CustomControlsInitialize()
{
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize.OuterSingleton;
}
UTclMsg_ServerToClient_CustomControlsInitialize::UTclMsg_ServerToClient_CustomControlsInitialize(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_CustomControlsInitialize);
UTclMsg_ServerToClient_CustomControlsInitialize::~UTclMsg_ServerToClient_CustomControlsInitialize() {}
// ********** End Class UTclMsg_ServerToClient_CustomControlsInitialize ****************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsInitialize_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_CustomControlsInitialize, UTclMsg_ServerToClient_CustomControlsInitialize::StaticClass, TEXT("UTclMsg_ServerToClient_CustomControlsInitialize"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_CustomControlsInitialize, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_CustomControlsInitialize), 3043230316U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsInitialize_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsInitialize_h__Script_Tentacle_1682093287{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsInitialize_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_CustomControlsInitialize_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
