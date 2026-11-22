// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_ConnectionsDeclinePermissions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_ConnectionsDeclinePermissions() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions();
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions *********************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions;
UClass* UTclMsg_ClientToServer_ConnectionsDeclinePermissions::GetPrivateStaticClass()
{
	using TClass = UTclMsg_ClientToServer_ConnectionsDeclinePermissions;
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclMsg_ClientToServer_ConnectionsDeclinePermissions"),
			Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.InnerSingleton,
			StaticRegisterNativesUTclMsg_ClientToServer_ConnectionsDeclinePermissions,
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
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_NoRegister()
{
	return UTclMsg_ClientToServer_ConnectionsDeclinePermissions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_ConnectionsDeclinePermissions" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Turned off without signing in: the next sign-in leaves them out, and they are no longer reported as added. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
		{ "ToolTip", "Turned off without signing in: the next sign-in leaves them out, and they are no longer reported as added." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions constinit property declarations 
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Permissions_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Permissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Permissions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_ConnectionsDeclinePermissions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions Property Definitions 
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsDeclinePermissions, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 2218283217
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsDeclinePermissions, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) }; // 119569057
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions Property Definitions **
UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::ClassParams = {
	&UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::Class_MetaDataParams)
};
void UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticRegisterNativesUTclMsg_ClientToServer_ConnectionsDeclinePermissions()
{
}
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions()
{
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton;
}
UTclMsg_ClientToServer_ConnectionsDeclinePermissions::UTclMsg_ClientToServer_ConnectionsDeclinePermissions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_ConnectionsDeclinePermissions);
UTclMsg_ClientToServer_ConnectionsDeclinePermissions::~UTclMsg_ClientToServer_ConnectionsDeclinePermissions() {}
// ********** End Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions ***********************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions, UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticClass, TEXT("UTclMsg_ClientToServer_ConnectionsDeclinePermissions"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_ConnectionsDeclinePermissions), 2977291624U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_255508828{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
