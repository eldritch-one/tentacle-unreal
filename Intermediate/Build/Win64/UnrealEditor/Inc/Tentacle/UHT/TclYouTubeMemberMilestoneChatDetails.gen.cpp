// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMemberMilestoneChatDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMemberMilestoneChatDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeMemberMilestoneChatDetails ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A membership milestone's own details. */" },
		{ "DisplayName", "YouTubeMemberMilestoneChatDetails" },
		{ "IncludePath", "Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "A membership milestone's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserComment_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The member's message, when they wrote one. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "The member's message, when they wrote one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberMonth_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How many months they have been a member. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "How many months they have been a member." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their membership level. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeMemberMilestoneChatDetails.h" },
		{ "ToolTip", "Their membership level." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeMemberMilestoneChatDetails constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserComment;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MemberMonth;
	static const UECodeGen_Private::FStrPropertyParams NewProp_MemberLevelName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeMemberMilestoneChatDetails constinit property declarations ******
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMemberMilestoneChatDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeMemberMilestoneChatDetails Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_UserComment = { "UserComment", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, UserComment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserComment_MetaData), NewProp_UserComment_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_MemberMonth = { "MemberMonth", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, MemberMonth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberMonth_MetaData), NewProp_MemberMonth_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberLevelName_MetaData), NewProp_MemberLevelName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_UserComment,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MemberMonth,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MemberLevelName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeMemberMilestoneChatDetails Property Definitions *****************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails;
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeMemberMilestoneChatDetails;
		if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeMemberMilestoneChatDetails"),
				Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeMemberMilestoneChatDetails::UTclYouTubeMemberMilestoneChatDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMemberMilestoneChatDetails);
UTclYouTubeMemberMilestoneChatDetails::~UTclYouTubeMemberMilestoneChatDetails() {}
// ********** End Class UTclYouTubeMemberMilestoneChatDetails **************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails, TEXT("UTclYouTubeMemberMilestoneChatDetails"), &Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMemberMilestoneChatDetails), 510594373U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_c7cb94785e71c32dce51ef8128afb2eb3bf6ed17{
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
