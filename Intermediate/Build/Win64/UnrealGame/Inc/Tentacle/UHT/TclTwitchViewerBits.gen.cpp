// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerBits.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerBits() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBits();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBits_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchViewerBits *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchViewerBits;
UClass* UTclTwitchViewerBits::GetPrivateStaticClass()
{
	using TClass = UTclTwitchViewerBits;
	if (!Z_Registration_Info_UClass_UTclTwitchViewerBits.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchViewerBits"),
			Z_Registration_Info_UClass_UTclTwitchViewerBits.InnerSingleton,
			StaticRegisterNativesUTclTwitchViewerBits,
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
	return Z_Registration_Info_UClass_UTclTwitchViewerBits.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchViewerBits_NoRegister()
{
	return UTclTwitchViewerBits::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchViewerBits_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** The bits a viewer has cheered in the streamer's Twitch channel, all time. */" },
		{ "DisplayName", "TwitchViewerBits" },
		{ "IncludePath", "Sdk/TclTwitchViewerBits.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBits.h" },
		{ "ToolTip", "The bits a viewer has cheered in the streamer's Twitch channel, all time." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Score_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * How many bits they have cheered in the channel, all time: Twitch's total\n\x09 * when Tentacle last asked, with each cheer since added as it happens. Bits\n\x09 * spent on Power-ups are not cheers and do not count.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBits.h" },
		{ "ToolTip", "How many bits they have cheered in the channel, all time: Twitch's total\nwhen Tentacle last asked, with each cheer since added as it happens. Bits\nspent on Power-ups are not cheers and do not count." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Rank_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Their place among the channel's cheerers, all time, as of when Tentacle\n\x09 * last asked Twitch, or `null` when Twitch did not rank them.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBits.h" },
		{ "ToolTip", "Their place among the channel's cheerers, all time, as of when Tentacle\nlast asked Twitch, or `null` when Twitch did not rank them." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchViewerBits constinit property declarations *********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Score;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Rank;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchViewerBits constinit property declarations ***********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerBits>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchViewerBits_Statics

// ********** Begin Class UTclTwitchViewerBits Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score = { "Score", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBits, Score), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Score_MetaData), NewProp_Score_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank = { "Rank", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBits, Rank), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rank_MetaData), NewProp_Rank_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Score,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBits_Statics::NewProp_Rank,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchViewerBits Property Definitions **********************************
UObject* (*const Z_Construct_UClass_UTclTwitchViewerBits_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerBits_Statics::ClassParams = {
	&UTclTwitchViewerBits::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBits_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerBits_Statics::Class_MetaDataParams)
};
void UTclTwitchViewerBits::StaticRegisterNativesUTclTwitchViewerBits()
{
}
UClass* Z_Construct_UClass_UTclTwitchViewerBits()
{
	if (!Z_Registration_Info_UClass_UTclTwitchViewerBits.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerBits.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerBits_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchViewerBits.OuterSingleton;
}
UTclTwitchViewerBits::UTclTwitchViewerBits(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchViewerBits);
UTclTwitchViewerBits::~UTclTwitchViewerBits() {}
// ********** End Class UTclTwitchViewerBits *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerBits, UTclTwitchViewerBits::StaticClass, TEXT("UTclTwitchViewerBits"), &Z_Registration_Info_UClass_UTclTwitchViewerBits, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerBits), 2350186476U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h__Script_Tentacle_2505496423{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBits_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
