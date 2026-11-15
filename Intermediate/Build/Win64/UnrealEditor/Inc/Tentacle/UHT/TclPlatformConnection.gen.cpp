// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnection() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionAccount(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPermissions(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclPlatformConnection ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclPlatformConnection_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** One platform's connection in a Tentacle that runs inside the game: its live\nstatus, and the account behind it. */" },
		{ "DisplayName", "PlatformConnection" },
		{ "IncludePath", "Sdk/TclPlatformConnection.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "One platform's connection in a Tentacle that runs inside the game: its live\nstatus, and the account behind it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Account_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Absent while no account is signed in. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Absent while no account is signed in." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bNeedsReconnect_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether the account has to sign in again before it can reconnect. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Whether the account has to sign in again before it can reconnect." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReconnectReason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Why, when it does. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Why, when it does." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bMissingPermissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Whether signing in again would grant something: a permission the account\n\x09 * chose or must allow that its token lacks (`permissions.missing`), or one\n\x09 * an update added that it was never offered (`permissions.added`). Unlike\n\x09 * `needsReconnect`, the connection keeps working; only the requests and\n\x09 * events of those permissions need them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "Whether signing in again would grant something: a permission the account\nchose or must allow that its token lacks (`permissions.missing`), or one\nan update added that it was never offered (`permissions.added`). Unlike\n`needsReconnect`, the connection keeps working; only the requests and\nevents of those permissions need them." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Permissions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the account lets Tentacle do; absent while no account is signed in. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnection.h" },
		{ "ToolTip", "What the account lets Tentacle do; absent while no account is signed in." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclPlatformConnection constinit property declarations *******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Status_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Status;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Account;
	static void NewProp_bNeedsReconnect_SetBit(void* Obj)
	{
		((UTclPlatformConnection*)Obj)->bNeedsReconnect = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bNeedsReconnect;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReconnectReason;
	static void NewProp_bMissingPermissions_SetBit(void* Obj)
	{
		((UTclPlatformConnection*)Obj)->bMissingPermissions = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMissingPermissions;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Permissions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclPlatformConnection constinit property declarations *********************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclPlatformConnection Property Definitions ******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 7620746a10e1d6e50d51ce865674e802821eafb7
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Status_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Status), Z_Construct_UEnum_Tentacle_ETclPlatformConnectionStatus, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) }; // 8bf1f74f2c734db5a5f07ff407d9e6f0f8cb1c35
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Account = { "Account", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Account), Z_Construct_UClass_UTclPlatformConnectionAccount, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Account_MetaData), NewProp_Account_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bNeedsReconnect = { "bNeedsReconnect", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclPlatformConnection), &UHT_STATICS::NewProp_bNeedsReconnect_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bNeedsReconnect_MetaData), NewProp_bNeedsReconnect_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReconnectReason = { "ReconnectReason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, ReconnectReason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReconnectReason_MetaData), NewProp_ReconnectReason_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bMissingPermissions = { "bMissingPermissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclPlatformConnection), &UHT_STATICS::NewProp_bMissingPermissions_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bMissingPermissions_MetaData), NewProp_bMissingPermissions_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnection, Permissions), Z_Construct_UClass_UTclPlatformConnectionPermissions, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Account,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bNeedsReconnect,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReconnectReason,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bMissingPermissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclPlatformConnection Property Definitions ********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclPlatformConnection,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformConnection;
UClass* Z_Construct_UClass_UTclPlatformConnection(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclPlatformConnection;
		if (!Z_Registration_Info_UClass_UTclPlatformConnection.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclPlatformConnection"),
				Z_Registration_Info_UClass_UTclPlatformConnection.InnerSingleton,
				nullptr,
				DataSizeOf<TClass>(),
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
		return Z_Registration_Info_UClass_UTclPlatformConnection.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclPlatformConnection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnection.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformConnection.OuterSingleton;
}
#undef UHT_STATICS
UTclPlatformConnection::UTclPlatformConnection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformConnection);
UTclPlatformConnection::~UTclPlatformConnection() {}
// ********** End Class UTclPlatformConnection *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnection, TEXT("UTclPlatformConnection"), &Z_Registration_Info_UClass_UTclPlatformConnection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnection), 1208822262U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnection_h__Script_Tentacle_41b448460a99039efec39c9308adb93397b49a1a{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
