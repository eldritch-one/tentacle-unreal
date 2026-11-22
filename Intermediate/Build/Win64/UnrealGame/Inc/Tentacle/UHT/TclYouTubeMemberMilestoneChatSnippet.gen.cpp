// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMemberMilestoneChatSnippet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMemberMilestoneChatSnippet() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSnippet(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeMemberMilestoneChatSnippet ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A membership milestone's `snippet`. */" },
		{ "DisplayName", "YouTubeMemberMilestoneChatSnippet" },
		{ "IncludePath", "Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
		{ "ToolTip", "A membership milestone's `snippet`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberMilestoneChatDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatSnippet.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMemberMilestoneChatSnippet constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MemberMilestoneChatDetails;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMemberMilestoneChatSnippet constinit property declarations ******
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMemberMilestoneChatSnippet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeMemberMilestoneChatSnippet Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatSnippet, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MemberMilestoneChatDetails = { "MemberMilestoneChatDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatSnippet, MemberMilestoneChatDetails), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberMilestoneChatDetails_MetaData), NewProp_MemberMilestoneChatDetails_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MemberMilestoneChatDetails,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeMemberMilestoneChatSnippet Property Definitions *****************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclYouTubeSnippet,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet;
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeMemberMilestoneChatSnippet;
		if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeMemberMilestoneChatSnippet"),
				Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeMemberMilestoneChatSnippet::UTclYouTubeMemberMilestoneChatSnippet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMemberMilestoneChatSnippet);
UTclYouTubeMemberMilestoneChatSnippet::~UTclYouTubeMemberMilestoneChatSnippet() {}
// ********** End Class UTclYouTubeMemberMilestoneChatSnippet **************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMemberMilestoneChatSnippet, TEXT("UTclYouTubeMemberMilestoneChatSnippet"), &Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatSnippet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMemberMilestoneChatSnippet), 292908364U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatSnippet_h__Script_Tentacle_c0666e1adf0197dedc4f090ee8ea9beaf03bf849{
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
