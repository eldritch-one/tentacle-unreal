// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_ConnectionsPermissionNeeded.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_ConnectionsPermissionNeeded() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded ***********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded;
UClass* UTclMsg_ServerToClient_ConnectionsPermissionNeeded::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ServerToClient_ConnectionsPermissionNeeded;
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ServerToClient_ConnectionsPermissionNeeded"),
			Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.InnerSingleton,
			StaticRegisterNativesUTclMsg_ServerToClient_ConnectionsPermissionNeeded,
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
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_NoRegister()
{
	return UTclMsg_ServerToClient_ConnectionsPermissionNeeded::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_ConnectionsPermissionNeeded" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_ConnectionsPermissionNeeded.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_ConnectionsPermissionNeeded.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Data_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_ConnectionsPermissionNeeded.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Data;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_ConnectionsPermissionNeeded>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics

// ********** Begin Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded Property Definitions **
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_ConnectionsPermissionNeeded, Data), Z_Construct_UClass_UTclPlatformPermissionNeeded_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::NewProp_Data,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded Property Definitions ****
UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::ClassParams = {
	&UTclMsg_ServerToClient_ConnectionsPermissionNeeded::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::Class_MetaDataParams)
};
void UTclMsg_ServerToClient_ConnectionsPermissionNeeded::StaticRegisterNativesUTclMsg_ServerToClient_ConnectionsPermissionNeeded()
{
}
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.OuterSingleton;
}
UTclMsg_ServerToClient_ConnectionsPermissionNeeded::UTclMsg_ServerToClient_ConnectionsPermissionNeeded(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_ConnectionsPermissionNeeded);
UTclMsg_ServerToClient_ConnectionsPermissionNeeded::~UTclMsg_ServerToClient_ConnectionsPermissionNeeded() {}
// ********** End Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded *************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded, UTclMsg_ServerToClient_ConnectionsPermissionNeeded::StaticClass, TEXT("UTclMsg_ServerToClient_ConnectionsPermissionNeeded"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_ConnectionsPermissionNeeded), 2962220003U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_3968910375{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
