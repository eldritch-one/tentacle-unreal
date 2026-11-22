// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeGiftMembershipReceivedDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeGiftMembershipReceivedDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeGiftMembershipReceivedDetails *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A received gifted membership's own details. */" },
		{ "DisplayName", "YouTubeGiftMembershipReceivedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "A received gifted membership's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MemberLevelName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The membership level they received. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The membership level they received." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GifterChannelId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The channel id of the viewer who gave it. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The channel id of the viewer who gave it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssociatedMembershipGiftingMessageId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The id of the gifted memberships message the gift came with. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeGiftMembershipReceivedDetails.h" },
		{ "ToolTip", "The id of the gifted memberships message the gift came with." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeGiftMembershipReceivedDetails constinit property declarations *
	static const UECodeGen_Private::FStrPropertyParams NewProp_MemberLevelName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GifterChannelId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssociatedMembershipGiftingMessageId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeGiftMembershipReceivedDetails constinit property declarations ***
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeGiftMembershipReceivedDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeGiftMembershipReceivedDetails Property Definitions ************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberLevelName_MetaData), NewProp_MemberLevelName_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_GifterChannelId = { "GifterChannelId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, GifterChannelId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GifterChannelId_MetaData), NewProp_GifterChannelId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AssociatedMembershipGiftingMessageId = { "AssociatedMembershipGiftingMessageId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeGiftMembershipReceivedDetails, AssociatedMembershipGiftingMessageId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssociatedMembershipGiftingMessageId_MetaData), NewProp_AssociatedMembershipGiftingMessageId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MemberLevelName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_GifterChannelId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AssociatedMembershipGiftingMessageId,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeGiftMembershipReceivedDetails Property Definitions **************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails;
UClass* Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeGiftMembershipReceivedDetails;
		if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeGiftMembershipReceivedDetails"),
				Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeGiftMembershipReceivedDetails::UTclYouTubeGiftMembershipReceivedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeGiftMembershipReceivedDetails);
UTclYouTubeGiftMembershipReceivedDetails::~UTclYouTubeGiftMembershipReceivedDetails() {}
// ********** End Class UTclYouTubeGiftMembershipReceivedDetails ***********************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeGiftMembershipReceivedDetails, TEXT("UTclYouTubeGiftMembershipReceivedDetails"), &Z_Registration_Info_UClass_UTclYouTubeGiftMembershipReceivedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeGiftMembershipReceivedDetails), 3326229964U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeGiftMembershipReceivedDetails_h__Script_Tentacle_4074fef3bdf5027307860aa6cf946ce343741cf0{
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
