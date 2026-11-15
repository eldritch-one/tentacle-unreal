// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Button.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Button() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Button(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Button(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclCustomControl_Button *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclCustomControl_Button_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control button (no value). */" },
		{ "DisplayName", "CustomControl_Button" },
		{ "IncludePath", "Sdk/TclCustomControl_Button.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Button.h" },
		{ "ToolTip", "Custom control button (no value)." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclCustomControl_Button constinit property declarations *****************
// ********** End Class UTclCustomControl_Button constinit property declarations *******************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Button>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclCustomControl,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclCustomControl_Button,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControl_Button;
UClass* Z_Construct_UClass_UTclCustomControl_Button(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclCustomControl_Button;
		if (!Z_Registration_Info_UClass_UTclCustomControl_Button.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclCustomControl_Button"),
				Z_Registration_Info_UClass_UTclCustomControl_Button.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclCustomControl_Button.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclCustomControl_Button.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Button.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControl_Button.OuterSingleton;
}
#undef UHT_STATICS
UTclCustomControl_Button::UTclCustomControl_Button(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclCustomControl_Button);
UTclCustomControl_Button::~UTclCustomControl_Button() {}
// ********** End Class UTclCustomControl_Button ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Button, TEXT("UTclCustomControl_Button"), &Z_Registration_Info_UClass_UTclCustomControl_Button, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Button), 3841752051U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Button_h__Script_Tentacle_4cd8aa1151d0260fe49796a8e225234651d46dd7{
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
