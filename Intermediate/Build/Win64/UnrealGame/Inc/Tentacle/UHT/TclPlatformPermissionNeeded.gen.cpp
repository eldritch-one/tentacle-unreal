// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformPermissionNeeded.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformPermissionNeeded() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclPlatformPermissionNeeded *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformPermissionNeeded;
UClass* UTclPlatformPermissionNeeded::GetPrivateStaticClass()
{
	using TClass = UTclPlatformPermissionNeeded;
	if (!Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclPlatformPermissionNeeded"),
			Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.InnerSingleton,
			StaticRegisterNativesUTclPlatformPermissionNeeded,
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
	return Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded_NoRegister()
{
	return UTclPlatformPermissionNeeded::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A request needed a permission the signed-in account has not allowed, so\nTentacle refused it without sending it: what to offer the player, who signs\nin again with one of `permissions` turned on to allow it. */" },
		{ "DisplayName", "PlatformPermissionNeeded" },
		{ "IncludePath", "Sdk/TclPlatformPermissionNeeded.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformPermissionNeeded.h" },
		{ "ToolTip", "A request needed a permission the signed-in account has not allowed, so\nTentacle refused it without sending it: what to offer the player, who signs\nin again with one of `permissions` turned on to allow it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformPermissionNeeded.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The permissions any one of which would have allowed it, in the platform's order. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformPermissionNeeded.h" },
		{ "ToolTip", "The permissions any one of which would have allowed it, in the platform's order." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PermissionNames_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The same permissions by name, in the same order (\"Run polls\"), as the Tentacle app shows them when a streamer chooses. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformPermissionNeeded.h" },
		{ "ToolTip", "The same permissions by name, in the same order (\"Run polls\"), as the Tentacle app shows them when a streamer chooses." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Request_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What needed it, as the platform's reference titles the request (\"Create Poll\"). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformPermissionNeeded.h" },
		{ "ToolTip", "What needed it, as the platform's reference titles the request (\"Create Poll\")." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclPlatformPermissionNeeded constinit property declarations *************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Permissions_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Permissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Permissions;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PermissionNames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PermissionNames;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Request;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclPlatformPermissionNeeded constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformPermissionNeeded>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics

// ********** Begin Class UTclPlatformPermissionNeeded Property Definitions ************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 2218283217
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) }; // 119569057
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_PermissionNames_Inner = { "PermissionNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_PermissionNames = { "PermissionNames", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, PermissionNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PermissionNames_MetaData), NewProp_PermissionNames_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, Request), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Request_MetaData), NewProp_Request_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Permissions_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Permissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Permissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_PermissionNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_PermissionNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::NewProp_Request,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::PropPointers) < 2048);
// ********** End Class UTclPlatformPermissionNeeded Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::ClassParams = {
	&UTclPlatformPermissionNeeded::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::Class_MetaDataParams)
};
void UTclPlatformPermissionNeeded::StaticRegisterNativesUTclPlatformPermissionNeeded()
{
}
UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded()
{
	if (!Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.OuterSingleton, Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.OuterSingleton;
}
UTclPlatformPermissionNeeded::UTclPlatformPermissionNeeded(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformPermissionNeeded);
UTclPlatformPermissionNeeded::~UTclPlatformPermissionNeeded() {}
// ********** End Class UTclPlatformPermissionNeeded ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformPermissionNeeded, UTclPlatformPermissionNeeded::StaticClass, TEXT("UTclPlatformPermissionNeeded"), &Z_Registration_Info_UClass_UTclPlatformPermissionNeeded, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformPermissionNeeded), 2654821014U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_4153014513{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
