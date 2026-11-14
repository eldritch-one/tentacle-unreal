// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerKick.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerKick() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickBadge_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerKick();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerKick_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerKick ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerKick;
UClass* UTclViewerKick::GetPrivateStaticClass()
{
	using TClass = UTclViewerKick;
	if (!Z_Registration_Info_UClass_UTclViewerKick.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerKick"),
			Z_Registration_Info_UClass_UTclViewerKick.InnerSingleton,
			StaticRegisterNativesUTclViewerKick,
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
	return Z_Registration_Info_UClass_UTclViewerKick.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerKick_NoRegister()
{
	return UTclViewerKick::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerKick_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer Kick profile data (as embedded in ViewerMinimalJson). */" },
		{ "DisplayName", "ViewerKick" },
		{ "IncludePath", "Sdk/TclViewerKick.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
		{ "ToolTip", "Viewer Kick profile data (as embedded in ViewerMinimalJson)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Badges_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelSlug_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAnonymous_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfilePicture_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Username_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerKick.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerKick constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Badges_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Badges;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelSlug;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Id;
	static void NewProp_bIsAnonymous_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAnonymous;
	static void NewProp_bIsVerified_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfilePicture;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Username;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerKick constinit property declarations *****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerKick>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerKick_Statics

// ********** Begin Class UTclViewerKick Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Badges_Inner = { "Badges", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickBadge_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Badges = { "Badges", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, Badges), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Badges_MetaData), NewProp_Badges_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_ChannelSlug = { "ChannelSlug", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, ChannelSlug), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelSlug_MetaData), NewProp_ChannelSlug_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
void Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsAnonymous_SetBit(void* Obj)
{
	((UTclViewerKick*)Obj)->bIsAnonymous = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsAnonymous = { "bIsAnonymous", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerKick), &Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsAnonymous_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAnonymous_MetaData), NewProp_bIsAnonymous_MetaData) };
void Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsVerified_SetBit(void* Obj)
{
	((UTclViewerKick*)Obj)->bIsVerified = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerKick), &Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsVerified_MetaData), NewProp_bIsVerified_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_ProfilePicture = { "ProfilePicture", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, ProfilePicture), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfilePicture_MetaData), NewProp_ProfilePicture_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Username = { "Username", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, Username), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Username_MetaData), NewProp_Username_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerKick_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerKick, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerKick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Badges_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Badges,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_ChannelSlug,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsAnonymous,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_bIsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_ProfilePicture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_Username,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_UpdatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerKick_Statics::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerKick_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerKick Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_UTclViewerKick_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerKick_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerKick_Statics::ClassParams = {
	&UTclViewerKick::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclViewerKick_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerKick_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerKick_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerKick_Statics::Class_MetaDataParams)
};
void UTclViewerKick::StaticRegisterNativesUTclViewerKick()
{
}
UClass* Z_Construct_UClass_UTclViewerKick()
{
	if (!Z_Registration_Info_UClass_UTclViewerKick.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerKick.OuterSingleton, Z_Construct_UClass_UTclViewerKick_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerKick.OuterSingleton;
}
UTclViewerKick::UTclViewerKick(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerKick);
UTclViewerKick::~UTclViewerKick() {}
// ********** End Class UTclViewerKick *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerKick_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerKick, UTclViewerKick::StaticClass, TEXT("UTclViewerKick"), &Z_Registration_Info_UClass_UTclViewerKick, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerKick), 919908849U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerKick_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerKick_h__Script_Tentacle_671215195{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerKick_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerKick_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
