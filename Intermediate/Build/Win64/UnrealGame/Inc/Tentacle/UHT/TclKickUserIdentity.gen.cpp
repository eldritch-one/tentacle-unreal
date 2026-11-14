// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickUserIdentity.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickUserIdentity() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickBadge_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUserIdentity();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUserIdentity_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclKickUserIdentity *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclKickUserIdentity;
UClass* UTclKickUserIdentity::GetPrivateStaticClass()
{
	using TClass = UTclKickUserIdentity;
	if (!Z_Registration_Info_UClass_UTclKickUserIdentity.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclKickUserIdentity"),
			Z_Registration_Info_UClass_UTclKickUserIdentity.InnerSingleton,
			StaticRegisterNativesUTclKickUserIdentity,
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
	return Z_Registration_Info_UClass_UTclKickUserIdentity.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclKickUserIdentity_NoRegister()
{
	return UTclKickUserIdentity::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclKickUserIdentity_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick user identity data (badges and color). */" },
		{ "DisplayName", "KickUserIdentity" },
		{ "IncludePath", "Sdk/TclKickUserIdentity.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUserIdentity.h" },
		{ "ToolTip", "Kick user identity data (badges and color)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UsernameColor_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUserIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Badges_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickUserIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclKickUserIdentity constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_UsernameColor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Badges_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Badges;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclKickUserIdentity constinit property declarations ***********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickUserIdentity>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclKickUserIdentity_Statics

// ********** Begin Class UTclKickUserIdentity Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickUserIdentity_Statics::NewProp_UsernameColor = { "UsernameColor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUserIdentity, UsernameColor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UsernameColor_MetaData), NewProp_UsernameColor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclKickUserIdentity_Statics::NewProp_Badges_Inner = { "Badges", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickBadge_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclKickUserIdentity_Statics::NewProp_Badges = { "Badges", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickUserIdentity, Badges), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Badges_MetaData), NewProp_Badges_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickUserIdentity_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUserIdentity_Statics::NewProp_UsernameColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUserIdentity_Statics::NewProp_Badges_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickUserIdentity_Statics::NewProp_Badges,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUserIdentity_Statics::PropPointers) < 2048);
// ********** End Class UTclKickUserIdentity Property Definitions **********************************
UObject* (*const Z_Construct_UClass_UTclKickUserIdentity_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUserIdentity_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickUserIdentity_Statics::ClassParams = {
	&UTclKickUserIdentity::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclKickUserIdentity_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUserIdentity_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickUserIdentity_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickUserIdentity_Statics::Class_MetaDataParams)
};
void UTclKickUserIdentity::StaticRegisterNativesUTclKickUserIdentity()
{
}
UClass* Z_Construct_UClass_UTclKickUserIdentity()
{
	if (!Z_Registration_Info_UClass_UTclKickUserIdentity.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickUserIdentity.OuterSingleton, Z_Construct_UClass_UTclKickUserIdentity_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclKickUserIdentity.OuterSingleton;
}
UTclKickUserIdentity::UTclKickUserIdentity(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclKickUserIdentity);
UTclKickUserIdentity::~UTclKickUserIdentity() {}
// ********** End Class UTclKickUserIdentity *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUserIdentity_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickUserIdentity, UTclKickUserIdentity::StaticClass, TEXT("UTclKickUserIdentity"), &Z_Registration_Info_UClass_UTclKickUserIdentity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickUserIdentity), 1037466365U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUserIdentity_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUserIdentity_h__Script_Tentacle_942968990{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUserIdentity_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickUserIdentity_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
