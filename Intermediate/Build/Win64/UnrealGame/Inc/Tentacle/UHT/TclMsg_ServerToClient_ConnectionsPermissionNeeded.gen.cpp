// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_ConnectionsPermissionNeeded.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_ConnectionsPermissionNeeded() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformPermissionNeeded(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_ConnectionsPermissionNeeded>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded Property Definitions **
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Data = { "Data", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_ConnectionsPermissionNeeded, Data), Z_Construct_UClass_UTclPlatformPermissionNeeded, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Data_MetaData), NewProp_Data_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Data,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded Property Definitions ****
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclMsg_ServerToClient,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded;
UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclMsg_ServerToClient_ConnectionsPermissionNeeded;
		if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclMsg_ServerToClient_ConnectionsPermissionNeeded"),
				Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded.OuterSingleton;
}
#undef UHT_STATICS
UTclMsg_ServerToClient_ConnectionsPermissionNeeded::UTclMsg_ServerToClient_ConnectionsPermissionNeeded(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ServerToClient_ConnectionsPermissionNeeded);
UTclMsg_ServerToClient_ConnectionsPermissionNeeded::~UTclMsg_ServerToClient_ConnectionsPermissionNeeded() {}
// ********** End Class UTclMsg_ServerToClient_ConnectionsPermissionNeeded *************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded, TEXT("UTclMsg_ServerToClient_ConnectionsPermissionNeeded"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_ConnectionsPermissionNeeded, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_ConnectionsPermissionNeeded), 1288400477U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ConnectionsPermissionNeeded_h__Script_Tentacle_cef88a26af11efc23d729c1e1532a77fd745194a{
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
