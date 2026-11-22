// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperChatDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperChatDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails();
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclYouTubeSuperChatDetails **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails;
UClass* UTclYouTubeSuperChatDetails::GetPrivateStaticClass()
{
	using TClass = UTclYouTubeSuperChatDetails;
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclYouTubeSuperChatDetails"),
			Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.InnerSingleton,
			StaticRegisterNativesUTclYouTubeSuperChatDetails,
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
	return Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails_NoRegister()
{
	return UTclYouTubeSuperChatDetails::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Chat's own details. */" },
		{ "DisplayName", "YouTubeSuperChatDetails" },
		{ "IncludePath", "Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "A Super Chat's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AmountMicros_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid, in millionths of `currency`, as a string of digits. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "What the viewer paid, in millionths of `currency`, as a string of digits." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Currency_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The currency's ISO 4217 code. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "The currency's ISO 4217 code." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AmountDisplayString_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid as YouTube shows it (\"$1.00\"). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "What the viewer paid as YouTube shows it (\"$1.00\")." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserComment_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The viewer's message, when they wrote one. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "The viewer's message, when they wrote one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Super Chat's tier, from 1 for the smallest. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperChatDetails.h" },
		{ "ToolTip", "The Super Chat's tier, from 1 for the smallest." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSuperChatDetails constinit property declarations **************
	static const UECodeGen_Private::FStrPropertyParams NewProp_AmountMicros;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Currency;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AmountDisplayString;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserComment;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSuperChatDetails constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperChatDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics

// ********** Begin Class UTclYouTubeSuperChatDetails Property Definitions *************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros = { "AmountMicros", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, AmountMicros), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AmountMicros_MetaData), NewProp_AmountMicros_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, Currency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Currency_MetaData), NewProp_Currency_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString = { "AmountDisplayString", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, AmountDisplayString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AmountDisplayString_MetaData), NewProp_AmountDisplayString_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment = { "UserComment", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, UserComment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserComment_MetaData), NewProp_UserComment_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperChatDetails, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountMicros,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Currency,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_AmountDisplayString,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_UserComment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers) < 2048);
// ********** End Class UTclYouTubeSuperChatDetails Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::ClassParams = {
	&UTclYouTubeSuperChatDetails::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::Class_MetaDataParams)
};
void UTclYouTubeSuperChatDetails::StaticRegisterNativesUTclYouTubeSuperChatDetails()
{
}
UClass* Z_Construct_UClass_UTclYouTubeSuperChatDetails()
{
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.OuterSingleton, Z_Construct_UClass_UTclYouTubeSuperChatDetails_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails.OuterSingleton;
}
UTclYouTubeSuperChatDetails::UTclYouTubeSuperChatDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSuperChatDetails);
UTclYouTubeSuperChatDetails::~UTclYouTubeSuperChatDetails() {}
// ********** End Class UTclYouTubeSuperChatDetails ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperChatDetails, UTclYouTubeSuperChatDetails::StaticClass, TEXT("UTclYouTubeSuperChatDetails"), &Z_Registration_Info_UClass_UTclYouTubeSuperChatDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperChatDetails), 1352370694U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h__Script_Tentacle_3589654413{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperChatDetails_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
