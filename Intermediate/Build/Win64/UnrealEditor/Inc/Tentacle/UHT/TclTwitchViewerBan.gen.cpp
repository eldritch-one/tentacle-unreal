// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchViewerBan.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchViewerBan() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchViewerBan_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchViewerBan ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchViewerBan;
UClass* UTclTwitchViewerBan::GetPrivateStaticClass()
{
	using TClass = UTclTwitchViewerBan;
	if (!Z_Registration_Info_UClass_UTclTwitchViewerBan.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchViewerBan"),
			Z_Registration_Info_UClass_UTclTwitchViewerBan.InnerSingleton,
			StaticRegisterNativesUTclTwitchViewerBan,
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
	return Z_Registration_Info_UClass_UTclTwitchViewerBan.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchViewerBan_NoRegister()
{
	return UTclTwitchViewerBan::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchViewerBan_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A ban or timeout in force on a viewer in the streamer's Twitch channel. */" },
		{ "DisplayName", "TwitchViewerBan" },
		{ "IncludePath", "Sdk/TclTwitchViewerBan.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "A ban or timeout in force on a viewer in the streamer's Twitch channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BannedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When the ban or timeout began, when Twitch has said. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "When the ban or timeout began, when Twitch has said." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExpiresAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** When a timeout ends; `null` for a ban, which lasts until it is lifted. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "When a timeout ends; `null` for a ban, which lasts until it is lifted." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The reason the moderator gave, if any. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchViewerBan.h" },
		{ "ToolTip", "The reason the moderator gave, if any." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchViewerBan constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_BannedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ExpiresAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchViewerBan constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchViewerBan>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchViewerBan_Statics

// ********** Begin Class UTclTwitchViewerBan Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt = { "BannedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, BannedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BannedAt_MetaData), NewProp_BannedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt = { "ExpiresAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, ExpiresAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExpiresAt_MetaData), NewProp_ExpiresAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchViewerBan, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Reason_MetaData), NewProp_Reason_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_BannedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_ExpiresAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchViewerBan_Statics::NewProp_Reason,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchViewerBan Property Definitions ***********************************
UObject* (*const Z_Construct_UClass_UTclTwitchViewerBan_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchViewerBan_Statics::ClassParams = {
	&UTclTwitchViewerBan::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchViewerBan_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchViewerBan_Statics::Class_MetaDataParams)
};
void UTclTwitchViewerBan::StaticRegisterNativesUTclTwitchViewerBan()
{
}
UClass* Z_Construct_UClass_UTclTwitchViewerBan()
{
	if (!Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton, Z_Construct_UClass_UTclTwitchViewerBan_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchViewerBan.OuterSingleton;
}
UTclTwitchViewerBan::UTclTwitchViewerBan(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchViewerBan);
UTclTwitchViewerBan::~UTclTwitchViewerBan() {}
// ********** End Class UTclTwitchViewerBan ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchViewerBan, UTclTwitchViewerBan::StaticClass, TEXT("UTclTwitchViewerBan"), &Z_Registration_Info_UClass_UTclTwitchViewerBan, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchViewerBan), 1955750317U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_1147085309{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchViewerBan_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
