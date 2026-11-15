// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_ConnectionsDeclinePermissions.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_ConnectionsDeclinePermissions() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclPlatformPermission(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_ConnectionsDeclinePermissions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions Property Definitions 
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsDeclinePermissions, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 7620746a10e1d6e50d51ce865674e802821eafb7
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Permissions_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Permissions_Inner = { "Permissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclPlatformPermission, METADATA_PARAMS(0, nullptr) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Permissions = { "Permissions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_ConnectionsDeclinePermissions, Permissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Permissions_MetaData), NewProp_Permissions_MetaData) }; // 7aa6ea11b0a10252d94cb1610deb6bfc16353ea0
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Permissions,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions Property Definitions **
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclMsg_ClientToServer,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions;
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclMsg_ClientToServer_ConnectionsDeclinePermissions;
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclMsg_ClientToServer_ConnectionsDeclinePermissions"),
				Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions.OuterSingleton;
}
#undef UHT_STATICS
UTclMsg_ClientToServer_ConnectionsDeclinePermissions::UTclMsg_ClientToServer_ConnectionsDeclinePermissions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_ConnectionsDeclinePermissions);
UTclMsg_ClientToServer_ConnectionsDeclinePermissions::~UTclMsg_ClientToServer_ConnectionsDeclinePermissions() {}
// ********** End Class UTclMsg_ClientToServer_ConnectionsDeclinePermissions ***********************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions, TEXT("UTclMsg_ClientToServer_ConnectionsDeclinePermissions"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_ConnectionsDeclinePermissions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_ConnectionsDeclinePermissions), 1110903109U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_ConnectionsDeclinePermissions_h__Script_Tentacle_689b2c06d46b1840e46b6158f2d9e2d81a74b4b1{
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
