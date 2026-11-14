// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPredictionOutcome.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPredictionOutcome() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionBeginOutcome(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPredictionPredictor(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchPredictionOutcome **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchPredictionOutcome_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch prediction outcome with totals (progress / lock / end events). */" },
		{ "DisplayName", "TwitchPredictionOutcome" },
		{ "IncludePath", "Sdk/TclTwitchPredictionOutcome.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
		{ "ToolTip", "A Twitch prediction outcome with totals (progress / lock / end events)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Users_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelPoints_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopPredictors_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPredictionOutcome.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPredictionOutcome constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Users;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ChannelPoints;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TopPredictors_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TopPredictors;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPredictionOutcome constinit property declarations ****************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPredictionOutcome>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchPredictionOutcome Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Users = { "Users", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, Users), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Users_MetaData), NewProp_Users_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ChannelPoints = { "ChannelPoints", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, ChannelPoints), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelPoints_MetaData), NewProp_ChannelPoints_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_TopPredictors_Inner = { "TopPredictors", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclTwitchPredictionPredictor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_TopPredictors = { "TopPredictors", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPredictionOutcome, TopPredictors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopPredictors_MetaData), NewProp_TopPredictors_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Users,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ChannelPoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TopPredictors_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TopPredictors,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchPredictionOutcome Property Definitions ***************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclTwitchPredictionBeginOutcome,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchPredictionOutcome,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPredictionOutcome;
UClass* Z_Construct_UClass_UTclTwitchPredictionOutcome(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchPredictionOutcome;
		if (!Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchPredictionOutcome"),
				Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPredictionOutcome.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchPredictionOutcome::UTclTwitchPredictionOutcome(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPredictionOutcome);
UTclTwitchPredictionOutcome::~UTclTwitchPredictionOutcome() {}
// ********** End Class UTclTwitchPredictionOutcome ************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPredictionOutcome, TEXT("UTclTwitchPredictionOutcome"), &Z_Registration_Info_UClass_UTclTwitchPredictionOutcome, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPredictionOutcome), 2668776282U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPredictionOutcome_h__Script_Tentacle_732c6ac831ef2b6c47518e8883653d3ff421ff0c{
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
