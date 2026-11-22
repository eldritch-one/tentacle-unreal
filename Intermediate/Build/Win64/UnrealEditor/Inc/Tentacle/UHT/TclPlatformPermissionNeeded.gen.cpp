// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformPermissionNeeded.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformPermissionNeeded() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclPlatformPermissionNeeded *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclPlatformPermissionNeeded_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformPermissionNeeded>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclPlatformPermissionNeeded Property Definitions ************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 5a38ea08a6ec159a3692361721fb23119659d1f4
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_PermissionNames_Inner = { "PermissionNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_PermissionNames = { "PermissionNames", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, PermissionNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PermissionNames_MetaData), NewProp_PermissionNames_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Request = { "Request", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformPermissionNeeded, Request), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Request_MetaData), NewProp_Request_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PermissionNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_PermissionNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Request,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclPlatformPermissionNeeded Property Definitions **************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclPlatformPermissionNeeded,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformPermissionNeeded;
UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclPlatformPermissionNeeded;
		if (!Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclPlatformPermissionNeeded"),
				Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformPermissionNeeded.OuterSingleton;
}
#undef UHT_STATICS
UTclPlatformPermissionNeeded::UTclPlatformPermissionNeeded(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformPermissionNeeded);
UTclPlatformPermissionNeeded::~UTclPlatformPermissionNeeded() {}
// ********** End Class UTclPlatformPermissionNeeded ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformPermissionNeeded, TEXT("UTclPlatformPermissionNeeded"), &Z_Registration_Info_UClass_UTclPlatformPermissionNeeded, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformPermissionNeeded), 4214027324U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformPermissionNeeded_h__Script_Tentacle_49e6bb1a0170bceec814e638b01c93510e9dc3f7{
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
