// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeUserBannedSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeUserBannedSnippet() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeUserBannedSnippet *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeUserBannedSnippet_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban's or timeout's `snippet`. */" },
		{ "DisplayName", "YouTubeUserBannedSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeUserBannedSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
		{ "ToolTip", "A ban's or timeout's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserBannedDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeUserBannedSnippet constinit property declarations *************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UserBannedDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeUserBannedSnippet constinit property declarations ***************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeUserBannedSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeUserBannedSnippet Property Definitions ************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_UserBannedDetails = { "UserBannedDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedSnippet, UserBannedDetails), Z_Construct_UClass_UTclYouTubeUserBannedDetails, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserBannedDetails_MetaData), NewProp_UserBannedDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserBannedDetails,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeUserBannedSnippet Property Definitions **************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclYouTubeSnippet,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeUserBannedSnippet,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet;
UClass* Z_Construct_UClass_UTclYouTubeUserBannedSnippet(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeUserBannedSnippet;
		if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeUserBannedSnippet"),
				Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeUserBannedSnippet::UTclYouTubeUserBannedSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeUserBannedSnippet);
UTclYouTubeUserBannedSnippet::~UTclYouTubeUserBannedSnippet() {}
// ********** End Class UTclYouTubeUserBannedSnippet ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeUserBannedSnippet, TEXT("UTclYouTubeUserBannedSnippet"), &Z_Registration_Info_UClass_UTclYouTubeUserBannedSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeUserBannedSnippet), 3506608373U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedSnippet_h__Script_Tentacle_e2fa9a834380d9033f19874a75a5415c36197f3e{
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
