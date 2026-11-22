// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeMemberMilestoneChatDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeMemberMilestoneChatDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeMemberMilestoneChatDetails ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails;
UClass* UTclYouTubeMemberMilestoneChatDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeMemberMilestoneChatDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeMemberMilestoneChatDetails"),
			Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeMemberMilestoneChatDetails,
			sizeof(TClass),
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
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_NoRegister()
{
	return UTclYouTubeMemberMilestoneChatDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeMemberMilestoneChatDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics

// ********** Begin Class UTclYouTubeMemberMilestoneChatDetails Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment = { "UserComment", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, UserComment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserComment_MetaData), NewProp_UserComment_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth = { "MemberMonth", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, MemberMonth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberMonth_MetaData), NewProp_MemberMonth_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName = { "MemberLevelName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeMemberMilestoneChatDetails, MemberLevelName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MemberLevelName_MetaData), NewProp_MemberLevelName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_UserComment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberMonth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::NewProp_MemberLevelName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeMemberMilestoneChatDetails Property Definitions *****************
UObject* (*const Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::ClassParams = {
	&UTclYouTubeMemberMilestoneChatDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeMemberMilestoneChatDetails::StaticRegisterNativesUTclYouTubeMemberMilestoneChatDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails.OuterSingleton;
}
UTclYouTubeMemberMilestoneChatDetails::UTclYouTubeMemberMilestoneChatDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeMemberMilestoneChatDetails);
UTclYouTubeMemberMilestoneChatDetails::~UTclYouTubeMemberMilestoneChatDetails() {}
// ********** End Class UTclYouTubeMemberMilestoneChatDetails **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeMemberMilestoneChatDetails, UTclYouTubeMemberMilestoneChatDetails::StaticClass, TEXT("UTclYouTubeMemberMilestoneChatDetails"), &Z_Registration_Info_UClass_UTclYouTubeMemberMilestoneChatDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeMemberMilestoneChatDetails), 665492750U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_186662544{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeMemberMilestoneChatDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
