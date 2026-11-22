// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclPlatformConnectionPrompt.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclPlatformConnectionPrompt() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclPlatformConnectionPrompt *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclPlatformConnectionPrompt;
UClass* UTclPlatformConnectionPrompt::GetPrivateStaticClass()
{
	using TClass = UTclPlatformConnectionPrompt;
	if (!Z_Registration_Info_UClass_UTclPlatformConnectionPrompt.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclPlatformConnectionPrompt"),
			Z_Registration_Info_UClass_UTclPlatformConnectionPrompt.InnerSingleton,
			StaticRegisterNativesUTclPlatformConnectionPrompt,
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
	return Z_Registration_Info_UClass_UTclPlatformConnectionPrompt.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister()
{
	return UTclPlatformConnectionPrompt::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** What the player has to do in a browser to finish signing in. */" },
		{ "DisplayName", "PlatformConnectionPrompt" },
		{ "IncludePath", "Sdk/TclPlatformConnectionPrompt.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPrompt.h" },
		{ "ToolTip", "What the player has to do in a browser to finish signing in." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPrompt.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The page to open: Twitch's or Google's activation page, or Kick's sign-in page. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPrompt.h" },
		{ "ToolTip", "The page to open: Twitch's or Google's activation page, or Kick's sign-in page." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserCode_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The code to enter on that page, when the platform asks for one (Twitch and YouTube). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPrompt.h" },
		{ "ToolTip", "The code to enter on that page, when the platform asks for one (Twitch and YouTube)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresInSeconds_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Seconds until this sign-in attempt expires. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclPlatformConnectionPrompt.h" },
		{ "ToolTip", "Seconds until this sign-in attempt expires." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclPlatformConnectionPrompt constinit property declarations *************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserCode;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ExpiresInSeconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclPlatformConnectionPrompt constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclPlatformConnectionPrompt>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics

// ********** Begin Class UTclPlatformConnectionPrompt Property Definitions ************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPrompt, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 2218283217
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPrompt, Url), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Url_MetaData), NewProp_Url_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_UserCode = { "UserCode", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPrompt, UserCode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserCode_MetaData), NewProp_UserCode_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_ExpiresInSeconds = { "ExpiresInSeconds", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclPlatformConnectionPrompt, ExpiresInSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresInSeconds_MetaData), NewProp_ExpiresInSeconds_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_Url,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_UserCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::NewProp_ExpiresInSeconds,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::PropPointers) < 2048);
// ********** End Class UTclPlatformConnectionPrompt Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::ClassParams = {
	&UTclPlatformConnectionPrompt::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::Class_MetaDataParams)
};
void UTclPlatformConnectionPrompt::StaticRegisterNativesUTclPlatformConnectionPrompt()
{
}
UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt()
{
	if (!Z_Registration_Info_UClass_UTclPlatformConnectionPrompt.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclPlatformConnectionPrompt.OuterSingleton, Z_Construct_UClass_UTclPlatformConnectionPrompt_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclPlatformConnectionPrompt.OuterSingleton;
}
UTclPlatformConnectionPrompt::UTclPlatformConnectionPrompt(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclPlatformConnectionPrompt);
UTclPlatformConnectionPrompt::~UTclPlatformConnectionPrompt() {}
// ********** End Class UTclPlatformConnectionPrompt ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPrompt_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclPlatformConnectionPrompt, UTclPlatformConnectionPrompt::StaticClass, TEXT("UTclPlatformConnectionPrompt"), &Z_Registration_Info_UClass_UTclPlatformConnectionPrompt, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclPlatformConnectionPrompt), 3334949085U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPrompt_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPrompt_h__Script_Tentacle_2125229219{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPrompt_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclPlatformConnectionPrompt_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
