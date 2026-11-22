// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_ConnectionsDeclinePermissions.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_ConnectionsDeclinePermissions() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticRegisterNativesUTclMsg_ClientToServer_ConnectionsDeclinePermissions()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ClientToServer_ConnectionsDeclinePermissions);
	UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_NoRegister()
	{
		return UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticClass();
	}
	struct Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Permissions_Inner_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Permissions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Permissions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclMsg_ClientToServer,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_ConnectionsDeclinePermissions" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsDeclinePermissions, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_MetaData) }; // 2758311426
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 1037165930
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Turned off without signing in: the next sign-in leaves them out, and they are no longer reported as added. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_ConnectionsDeclinePermissions.h" },
		{ "ToolTip", "Turned off without signing in: the next sign-in leaves them out, and they are no longer reported as added." },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsDeclinePermissions, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_MetaData), Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_MetaData) }; // 1037165930
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::NewProp_Permissions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_ConnectionsDeclinePermissions>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions()
	{
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton, Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclMsg_ClientToServer_ConnectionsDeclinePermissions>()
	{
		return UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticClass();
	}
	UTclMsg_ClientToServer_ConnectionsDeclinePermissions::UTclMsg_ClientToServer_ConnectionsDeclinePermissions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ClientToServer_ConnectionsDeclinePermissions);
	UTclMsg_ClientToServer_ConnectionsDeclinePermissions::~UTclMsg_ClientToServer_ConnectionsDeclinePermissions() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions, UTclMsg_ClientToServer_ConnectionsDeclinePermissions::StaticClass, TEXT("UTclMsg_ClientToServer_ConnectionsDeclinePermissions"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_ConnectionsDeclinePermissions), 2572540748U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h_761748361(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
