// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ClientToServer_CustomControlsRegisterControl.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclMsg_ClientToServer_CustomControlsRegisterControl() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsRegisterControl *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ClientToServer_CustomControlsRegisterControl" },
		{ "IncludePath", "Sdk/TclMsg_ClientToServer_CustomControlsRegisterControl.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_CustomControlsRegisterControl.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Control_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ClientToServer_CustomControlsRegisterControl.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsRegisterControl constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Control;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclMsg_ClientToServer_CustomControlsRegisterControl constinit property declarations 
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ClientToServer_CustomControlsRegisterControl>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclMsg_ClientToServer_CustomControlsRegisterControl Property Definitions 
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ClientToServer_CustomControlsRegisterControl, Control), Z_Construct_UClass_UTclCustomControl, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclMsg_ClientToServer_CustomControlsRegisterControl Property Definitions **
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclMsg_ClientToServer,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl;
UClass* Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclMsg_ClientToServer_CustomControlsRegisterControl;
		if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclMsg_ClientToServer_CustomControlsRegisterControl"),
				Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl.OuterSingleton;
}
#undef UHT_STATICS
UTclMsg_ClientToServer_CustomControlsRegisterControl::UTclMsg_ClientToServer_CustomControlsRegisterControl(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclMsg_ClientToServer_CustomControlsRegisterControl);
UTclMsg_ClientToServer_CustomControlsRegisterControl::~UTclMsg_ClientToServer_CustomControlsRegisterControl() {}
// ********** End Class UTclMsg_ClientToServer_CustomControlsRegisterControl ***********************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl, TEXT("UTclMsg_ClientToServer_CustomControlsRegisterControl"), &Z_Registration_Info_UClass_UTclMsg_ClientToServer_CustomControlsRegisterControl, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ClientToServer_CustomControlsRegisterControl), 1031559280U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ClientToServer_CustomControlsRegisterControl_h__Script_Tentacle_5d5ff930ead68d38dcb097ef09e6b2a2c3b82737{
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
