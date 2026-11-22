// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeUserBannedDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeUserBannedDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeChannelDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeUserBannedDetails *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeUserBannedDetails_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban's or timeout's own details. */" },
		{ "DisplayName", "YouTubeUserBannedDetails" },
		{ "IncludePath", "Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "A ban's or timeout's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedUserDetails_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BanType_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** `\"temporary\"` for a timeout, `\"permanent\"` for a ban. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "`\"temporary\"` for a timeout, `\"permanent\"` for a ban." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BanDurationSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** How long a timeout lasts, in seconds, as a string of digits; absent for a ban. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeUserBannedDetails.h" },
		{ "ToolTip", "How long a timeout lasts, in seconds, as a string of digits; absent for a ban." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeUserBannedDetails constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BannedUserDetails;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BanType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BanDurationSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeUserBannedDetails constinit property declarations ***************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeUserBannedDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeUserBannedDetails Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BannedUserDetails = { "BannedUserDetails", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BannedUserDetails), Z_Construct_UClass_UTclYouTubeChannelDetails, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedUserDetails_MetaData), NewProp_BannedUserDetails_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BanType = { "BanType", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BanType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BanType_MetaData), NewProp_BanType_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_BanDurationSeconds = { "BanDurationSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeUserBannedDetails, BanDurationSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BanDurationSeconds_MetaData), NewProp_BanDurationSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BannedUserDetails,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BanType,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BanDurationSeconds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeUserBannedDetails Property Definitions **************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeUserBannedDetails,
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails;
UClass* Z_Construct_UClass_UTclYouTubeUserBannedDetails(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeUserBannedDetails;
		if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeUserBannedDetails"),
				Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.InnerSingleton,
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
		return Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeUserBannedDetails::UTclYouTubeUserBannedDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeUserBannedDetails);
UTclYouTubeUserBannedDetails::~UTclYouTubeUserBannedDetails() {}
// ********** End Class UTclYouTubeUserBannedDetails ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeUserBannedDetails, TEXT("UTclYouTubeUserBannedDetails"), &Z_Registration_Info_UClass_UTclYouTubeUserBannedDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeUserBannedDetails), 221514660U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeUserBannedDetails_h__Script_Tentacle_fe3062a9e51acefc15276c9e85d0db96605a0c32{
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
