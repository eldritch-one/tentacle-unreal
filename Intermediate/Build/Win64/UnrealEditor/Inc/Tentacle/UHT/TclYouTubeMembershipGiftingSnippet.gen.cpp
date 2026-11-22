// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMembershipGiftingSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMembershipGiftingSnippet() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeMembershipGiftingSnippet **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Gifted memberships' `snippet`. */" },
		{ "DisplayName", "YouTubeMembershipGiftingSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeMembershipGiftingSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingSnippet.h" },
		{ "ToolTip", "Gifted memberships' `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MembershipGiftingDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMembershipGiftingSnippet constinit property declarations ******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MembershipGiftingDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMembershipGiftingSnippet constinit property declarations ********
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMembershipGiftingSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeMembershipGiftingSnippet Property Definitions *****************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MembershipGiftingDetails = { "MembershipGiftingDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingSnippet, MembershipGiftingDetails), Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MembershipGiftingDetails_MetaData), NewProp_MembershipGiftingDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MembershipGiftingDetails,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeMembershipGiftingSnippet Property Definitions *******************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclYouTubeSnippet,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet;
UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeMembershipGiftingSnippet;
		if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeMembershipGiftingSnippet"),
				Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeMembershipGiftingSnippet::UTclYouTubeMembershipGiftingSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMembershipGiftingSnippet);
UTclYouTubeMembershipGiftingSnippet::~UTclYouTubeMembershipGiftingSnippet() {}
// ********** End Class UTclYouTubeMembershipGiftingSnippet ****************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMembershipGiftingSnippet, TEXT("UTclYouTubeMembershipGiftingSnippet"), &Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMembershipGiftingSnippet), 3424068185U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingSnippet_h__Script_Tentacle_e82c6c3235d506afa4da24711d38093bb38c7b7e{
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
