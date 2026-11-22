// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerYouTube.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerYouTube() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerYouTube();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerYouTube_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerYouTube ********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerYouTube;
UClass* UTclViewerYouTube::GetPrivateStaticClass()
{
	using TClass = UTclViewerYouTube;
	if (!Z_Registration_Info_UClass_UTclViewerYouTube.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerYouTube"),
			Z_Registration_Info_UClass_UTclViewerYouTube.InnerSingleton,
			StaticRegisterNativesUTclViewerYouTube,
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
	return Z_Registration_Info_UClass_UTclViewerYouTube.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerYouTube_NoRegister()
{
	return UTclViewerYouTube::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerYouTube_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Viewer YouTube profile data (as embedded in ViewerMinimalJson). */" },
		{ "DisplayName", "ViewerYouTube" },
		{ "IncludePath", "Sdk/TclViewerYouTube.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Viewer YouTube profile data (as embedded in ViewerMinimalJson)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Their YouTube channel id: YouTube names every user by their channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Their YouTube channel id: YouTube names every user by their channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChannelUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProfileImageUrl_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsVerified_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether YouTube has verified the channel. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Whether YouTube has verified the channel." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatModerator_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they moderate the streamer's chat, as their newest message there showed; false until they chat. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Whether they moderate the streamer's chat, as their newest message there showed; false until they chat." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsChatSponsor_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Whether they are a member of the streamer's channel, as their newest message there showed; false until they chat. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
		{ "ToolTip", "Whether they are a member of the streamer's channel, as their newest message there showed; false until they chat." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdatedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewerId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerYouTube.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerYouTube constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ChannelUrl;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ProfileImageUrl;
	static void NewProp_bIsVerified_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsVerified;
	static void NewProp_bIsChatModerator_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatModerator;
	static void NewProp_bIsChatSponsor_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsChatSponsor;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CreatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UpdatedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ViewerId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerYouTube constinit property declarations **************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerYouTube>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerYouTube_Statics

// ********** Begin Class UTclViewerYouTube Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl = { "ChannelUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, ChannelUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChannelUrl_MetaData), NewProp_ChannelUrl_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl = { "ProfileImageUrl", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, ProfileImageUrl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProfileImageUrl_MetaData), NewProp_ProfileImageUrl_MetaData) };
void Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_SetBit(void* Obj)
{
	((UTclViewerYouTube*)Obj)->bIsVerified = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified = { "bIsVerified", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerYouTube), &Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsVerified_MetaData), NewProp_bIsVerified_MetaData) };
void Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_SetBit(void* Obj)
{
	((UTclViewerYouTube*)Obj)->bIsChatModerator = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator = { "bIsChatModerator", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerYouTube), &Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatModerator_MetaData), NewProp_bIsChatModerator_MetaData) };
void Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_SetBit(void* Obj)
{
	((UTclViewerYouTube*)Obj)->bIsChatSponsor = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor = { "bIsChatSponsor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerYouTube), &Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsChatSponsor_MetaData), NewProp_bIsChatSponsor_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt = { "CreatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, CreatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreatedAt_MetaData), NewProp_CreatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt = { "UpdatedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, UpdatedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdatedAt_MetaData), NewProp_UpdatedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId = { "ViewerId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerYouTube, ViewerId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewerId_MetaData), NewProp_ViewerId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ChannelUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ProfileImageUrl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsVerified,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatModerator,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_bIsChatSponsor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_CreatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_UpdatedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerYouTube_Statics::NewProp_ViewerId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerYouTube Property Definitions *************************************
UObject* (*const Z_Construct_UClass_UTclViewerYouTube_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerYouTube_Statics::ClassParams = {
	&UTclViewerYouTube::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerYouTube_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerYouTube_Statics::Class_MetaDataParams)
};
void UTclViewerYouTube::StaticRegisterNativesUTclViewerYouTube()
{
}
UClass* Z_Construct_UClass_UTclViewerYouTube()
{
	if (!Z_Registration_Info_UClass_UTclViewerYouTube.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerYouTube.OuterSingleton, Z_Construct_UClass_UTclViewerYouTube_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerYouTube.OuterSingleton;
}
UTclViewerYouTube::UTclViewerYouTube(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerYouTube);
UTclViewerYouTube::~UTclViewerYouTube() {}
// ********** End Class UTclViewerYouTube **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerYouTube, UTclViewerYouTube::StaticClass, TEXT("UTclViewerYouTube"), &Z_Registration_Info_UClass_UTclViewerYouTube, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerYouTube), 528435809U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h__Script_Tentacle_641684259{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerYouTube_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
