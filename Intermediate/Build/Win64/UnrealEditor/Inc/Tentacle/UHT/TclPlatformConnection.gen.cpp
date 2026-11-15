// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnection.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnection() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionAccount_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclPlatformConnection::StaticRegisterNativesUTclPlatformConnection()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclPlatformConnection);
	UClass* Z_Construct_UClass_UTclPlatformConnection_NoRegister()
	{
		return UTclPlatformConnection::StaticClass();
	}
	struct Z_Construct_UClass_UTclPlatformConnection_Statics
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
		static const UECodeGen_Private::FBytePropertyParams NewProp_Status_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Status;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Account_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Account;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bNeedsReconnect_MetaData[];
#endif
		static void NewProp_bNeedsReconnect_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bNeedsReconnect;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReconnectReason_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReconnectReason;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bMissingPermissions_MetaData[];
#endif
		static void NewProp_bMissingPermissions_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bMissingPermissions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Permissions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclPlatformConnection_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** One platform's connection in a Tentacle that runs inside the game: its live\nstatus, and the account behind it. */" },
		{ "DisplayName", "PlatformConnection" },
		{ "IncludePath", "Sdk/TclPlatformConnection.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "One platform's connection in a Tentacle that runs inside the game: its live\nstatus, and the account behind it." },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform_MetaData) }; // 1673518072
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Status), Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status_MetaData) }; // 4233379620
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Account_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Absent while no account is signed in. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Absent while no account is signed in." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Account = { "Account", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Account), Z_Construct_UClass_UTclPlatformConnectionAccount_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Account_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Account_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the account has to sign in again before it can reconnect. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Whether the account has to sign in again before it can reconnect." },
	};
#endif
	void Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect_SetBit(void* Obj)
	{
		((UTclPlatformConnection*)Obj)->bNeedsReconnect = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect = { "bNeedsReconnect", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclPlatformConnection), &Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_ReconnectReason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Why, when it does. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Why, when it does." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_ReconnectReason = { "ReconnectReason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, ReconnectReason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_ReconnectReason_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_ReconnectReason_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether signing in again would grant something: a permission the account\n\x09 * chose or must allow that its token lacks (`permissions.missing`), or one\n\x09 * an update added that it was never offered (`permissions.added`). Unlike\n\x09 * `needsReconnect`, the connection keeps working; only the requests and\n\x09 * events of those permissions need them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Whether signing in again would grant something: a permission the account\nchose or must allow that its token lacks (`permissions.missing`), or one\nan update added that it was never offered (`permissions.added`). Unlike\n`needsReconnect`, the connection keeps working; only the requests and\nevents of those permissions need them." },
	};
#endif
	void Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions_SetBit(void* Obj)
	{
		((UTclPlatformConnection*)Obj)->bMissingPermissions = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions = { "bMissingPermissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclPlatformConnection), &Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Permissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the account lets Tentacle do; absent while no account is signed in. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "What the account lets Tentacle do; absent while no account is signed in." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Permissions), Z_Construct_UClass_UTclPlatformConnectionPermissions_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Permissions_MetaData), Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Permissions_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformConnection_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Status,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Account,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bNeedsReconnect,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_ReconnectReason,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_bMissingPermissions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnection_Statics::NewProp_Permissions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclPlatformConnection_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnection>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclPlatformConnection_Statics::ClassParams = {
		&UTclPlatformConnection::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclPlatformConnection_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclPlatformConnection_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnection_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclPlatformConnection()
	{
		if (!Z_Registration_Info_UClass_UTclPlatformConnection.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnection.OuterSingleton, Z_Construct_UClass_UTclPlatformConnection_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclPlatformConnection.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclPlatformConnection>()
	{
		return UTclPlatformConnection::StaticClass();
	}
	UTclPlatformConnection::UTclPlatformConnection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclPlatformConnection);
	UTclPlatformConnection::~UTclPlatformConnection() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnection, UTclPlatformConnection::StaticClass, TEXT("UTclPlatformConnection"), &Z_Registration_Info_UClass_UTclPlatformConnection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnection), 3299780447U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h_2054171303(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
