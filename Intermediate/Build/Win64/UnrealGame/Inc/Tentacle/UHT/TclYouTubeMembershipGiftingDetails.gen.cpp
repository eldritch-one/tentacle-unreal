// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMembershipGiftingDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMembershipGiftingDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeMembershipGiftingDetails **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Gifted memberships' own details. */" },
		{ "DisplayName", "YouTubeMembershipGiftingDetails" },
		{ "IncludePath", "Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "Gifted memberships' own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipsCount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How many memberships they gave. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "How many memberships they gave." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GiftMembershipsLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they gave. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMembershipGiftingDetails.h" },
		{ "ToolTip", "The membership level they gave." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMembershipGiftingDetails constinit property declarations ******
	static const UECodeGen_Private::FIntPropertyParams NewProp_GiftMembershipsCount;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GiftMembershipsLevelName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMembershipGiftingDetails constinit property declarations ********
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMembershipGiftingDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeMembershipGiftingDetails Property Definitions *****************
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_GiftMembershipsCount = { "GiftMembershipsCount", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingDetails, GiftMembershipsCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftMembershipsCount_MetaData), NewProp_GiftMembershipsCount_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_GiftMembershipsLevelName = { "GiftMembershipsLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMembershipGiftingDetails, GiftMembershipsLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GiftMembershipsLevelName_MetaData), NewProp_GiftMembershipsLevelName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GiftMembershipsCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GiftMembershipsLevelName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeMembershipGiftingDetails Property Definitions *******************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails;
UClass* Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeMembershipGiftingDetails;
		if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeMembershipGiftingDetails"),
				Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeMembershipGiftingDetails::UTclYouTubeMembershipGiftingDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMembershipGiftingDetails);
UTclYouTubeMembershipGiftingDetails::~UTclYouTubeMembershipGiftingDetails() {}
// ********** End Class UTclYouTubeMembershipGiftingDetails ****************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMembershipGiftingDetails, TEXT("UTclYouTubeMembershipGiftingDetails"), &Z_Registration_Info_UClass_UTclYouTubeMembershipGiftingDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMembershipGiftingDetails), 376113367U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMembershipGiftingDetails_h__Script_Tentacle_650b837cf05c373fea945a36da224c37747b3cf4{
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
