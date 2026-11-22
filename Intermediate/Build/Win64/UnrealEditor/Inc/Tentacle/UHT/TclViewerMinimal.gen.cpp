// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerMinimal.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerMinimal() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerKick_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerMinimal();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerMinimal_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerTwitch_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerYouTube_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerMinimal ********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerMinimal;
UClass* UTclViewerMinimal::GetPrivateStaticClass()
{
	using TClass = UTclViewerMinimal;
	if (!Z_Registration_Info_UClass_UTclViewerMinimal.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerMinimal"),
			Z_Registration_Info_UClass_UTclViewerMinimal.InnerSingleton,
			StaticRegisterNativesUTclViewerMinimal,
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
	return Z_Registration_Info_UClass_UTclViewerMinimal.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerMinimal_NoRegister()
{
	return UTclViewerMinimal::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerMinimal_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Minimal viewer data (basic fields + platform profiles). */" },
		{ "DisplayName", "ViewerMinimal" },
		{ "IncludePath", "Sdk/TclViewerMinimal.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
		{ "ToolTip", "Minimal viewer data (basic fields + platform profiles)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Kick_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Twitch_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_YouTube_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerMinimal.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerMinimal constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Kick;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Twitch;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_YouTube;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerMinimal constinit property declarations **************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerMinimal>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerMinimal_Statics

// ********** Begin Class UTclViewerMinimal Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerMinimal, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerMinimal, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_Kick = { "Kick", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerMinimal, Kick), Z_Construct_UClass_UTclViewerKick_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Kick_MetaData), NewProp_Kick_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_Twitch = { "Twitch", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerMinimal, Twitch), Z_Construct_UClass_UTclViewerTwitch_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Twitch_MetaData), NewProp_Twitch_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_YouTube = { "YouTube", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerMinimal, YouTube), Z_Construct_UClass_UTclViewerYouTube_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_YouTube_MetaData), NewProp_YouTube_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerMinimal, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerMinimal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_Kick,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_Twitch,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_YouTube,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerMinimal_Statics::NewProp_UpdatedAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerMinimal_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerMinimal Property Definitions *************************************
UObject* (*const Z_Construct_UClass_UTclViewerMinimal_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerMinimal_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerMinimal_Statics::ClassParams = {
	&UTclViewerMinimal::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclViewerMinimal_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerMinimal_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerMinimal_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerMinimal_Statics::Class_MetaDataParams)
};
void UTclViewerMinimal::StaticRegisterNativesUTclViewerMinimal()
{
}
UClass* Z_Construct_UClass_UTclViewerMinimal()
{
	if (!Z_Registration_Info_UClass_UTclViewerMinimal.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerMinimal.OuterSingleton, Z_Construct_UClass_UTclViewerMinimal_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerMinimal.OuterSingleton;
}
UTclViewerMinimal::UTclViewerMinimal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerMinimal);
UTclViewerMinimal::~UTclViewerMinimal() {}
// ********** End Class UTclViewerMinimal **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerMinimal_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerMinimal, UTclViewerMinimal::StaticClass, TEXT("UTclViewerMinimal"), &Z_Registration_Info_UClass_UTclViewerMinimal, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerMinimal), 3695542604U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerMinimal_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerMinimal_h__Script_Tentacle_491741906{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerMinimal_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerMinimal_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
