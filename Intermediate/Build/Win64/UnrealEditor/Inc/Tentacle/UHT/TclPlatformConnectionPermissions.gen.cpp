// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionPermissions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionPermissions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclPlatformConnectionPermissions ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformConnectionPermissions;
UClass* UTclPlatformConnectionPermissions::GetPrivateStaticClass()
{
	using TClass = UTclPlatformConnectionPermissions;
	if (!Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclPlatformConnectionPermissions"),
			Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.InnerSingleton,
			StaticRegisterNativesUTclPlatformConnectionPermissions,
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
	return Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions_NoRegister()
{
	return UTclPlatformConnectionPermissions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** What a signed-in account lets Tentacle do on its platform, and what it could. */" },
		{ "DisplayName", "PlatformConnectionPermissions" },
		{ "IncludePath", "Sdk/TclPlatformConnectionPermissions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What a signed-in account lets Tentacle do on its platform, and what it could." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Allowed_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the account's token allows. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What the account's token allows." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Missing_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * What the account chose, or must allow, that its token lacks a scope for,\n\x09 * such as one an update added to a permission: signing in again grants it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What the account chose, or must allow, that its token lacks a scope for,\nsuch as one an update added to a permission: signing in again grants it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Declined_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the account was offered at sign-in and turned off. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What the account was offered at sign-in and turned off." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Added_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What it could allow but was never offered, because an update added it since the account signed in. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What it could allow but was never offered, because an update added it since the account signed in." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclPlatformConnectionPermissions constinit property declarations ********
	static const UECodeGen_Private::FBytePropertyParams NewProp_Allowed_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Allowed_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Allowed;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Missing_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Missing_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Missing;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Declined_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Declined_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Declined;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Added_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Added_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Added;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclPlatformConnectionPermissions constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnectionPermissions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics

// ********** Begin Class UTclPlatformConnectionPermissions Property Definitions *******************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_Inner = { "Allowed", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed = { "Allowed", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Allowed), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Allowed_MetaData), NewProp_Allowed_MetaData) }; // 119569057
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_Inner = { "Missing", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing = { "Missing", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Missing), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Missing_MetaData), NewProp_Missing_MetaData) }; // 119569057
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_Inner = { "Declined", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined = { "Declined", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Declined), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Declined_MetaData), NewProp_Declined_MetaData) }; // 119569057
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_Inner = { "Added", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 119569057
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added = { "Added", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Added), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Added_MetaData), NewProp_Added_MetaData) }; // 119569057
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::PropPointers) < 2048);
// ********** End Class UTclPlatformConnectionPermissions Property Definitions *********************
UObject* (*const Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::ClassParams = {
	&UTclPlatformConnectionPermissions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::Class_MetaDataParams)
};
void UTclPlatformConnectionPermissions::StaticRegisterNativesUTclPlatformConnectionPermissions()
{
}
UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions()
{
	if (!Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.OuterSingleton, Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.OuterSingleton;
}
UTclPlatformConnectionPermissions::UTclPlatformConnectionPermissions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformConnectionPermissions);
UTclPlatformConnectionPermissions::~UTclPlatformConnectionPermissions() {}
// ********** End Class UTclPlatformConnectionPermissions ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnectionPermissions, UTclPlatformConnectionPermissions::StaticClass, TEXT("UTclPlatformConnectionPermissions"), &Z_Registration_Info_UClass_UTclPlatformConnectionPermissions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnectionPermissions), 1110814768U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h__Script_Tentacle_3517343923{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
