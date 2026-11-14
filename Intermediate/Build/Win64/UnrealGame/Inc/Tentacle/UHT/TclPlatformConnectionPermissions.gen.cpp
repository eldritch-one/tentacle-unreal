// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionPermissions.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionPermissions() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclPlatformConnectionPermissions::StaticRegisterNativesUTclPlatformConnectionPermissions()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclPlatformConnectionPermissions);
	UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions_NoRegister()
	{
		return UTclPlatformConnectionPermissions::StaticClass();
	}
	struct Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FBytePropertyParams NewProp_Allowed_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Allowed_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Allowed_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Allowed;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Missing_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Missing_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Missing_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Missing;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Declined_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Declined_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Declined_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Declined;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Added_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Added_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Added_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Added;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** What a signed-in account lets Tentacle do on its platform, and what it could. */" },
		{ "DisplayName", "PlatformConnectionPermissions" },
		{ "IncludePath", "Sdk/TclPlatformConnectionPermissions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What a signed-in account lets Tentacle do on its platform, and what it could." },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_Inner = { "Allowed", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the account's token allows. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What the account's token allows." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed = { "Allowed", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Allowed), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_MetaData), Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Allowed_MetaData) }; // 1037165930
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_Inner = { "Missing", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * What the account chose, or must allow, that its token lacks a scope for,\n\x09 * such as one an update added to a permission: signing in again grants it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What the account chose, or must allow, that its token lacks a scope for,\nsuch as one an update added to a permission: signing in again grants it." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing = { "Missing", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Missing), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_MetaData), Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Missing_MetaData) }; // 1037165930
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_Inner = { "Declined", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the account was offered at sign-in and turned off. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What the account was offered at sign-in and turned off." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined = { "Declined", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Declined), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_MetaData), Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Declined_MetaData) }; // 1037165930
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_Inner = { "Added", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What it could allow but was never offered, because an update added it since the account signed in. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPermissions.h" },
		{ "ToolTip", "What it could allow but was never offered, because an update added it since the account signed in." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added = { "Added", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPermissions, Added), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_MetaData), Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::NewProp_Added_MetaData) }; // 1037165930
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
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnectionPermissions>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions()
	{
		if (!Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.OuterSingleton, Z_Construct_UClass_UTclPlatformConnectionPermissions_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclPlatformConnectionPermissions.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclPlatformConnectionPermissions>()
	{
		return UTclPlatformConnectionPermissions::StaticClass();
	}
	UTclPlatformConnectionPermissions::UTclPlatformConnectionPermissions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclPlatformConnectionPermissions);
	UTclPlatformConnectionPermissions::~UTclPlatformConnectionPermissions() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnectionPermissions, UTclPlatformConnectionPermissions::StaticClass, TEXT("UTclPlatformConnectionPermissions"), &Z_Registration_Info_UClass_UTclPlatformConnectionPermissions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnectionPermissions), 2276161186U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h_1537357508(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPermissions_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
