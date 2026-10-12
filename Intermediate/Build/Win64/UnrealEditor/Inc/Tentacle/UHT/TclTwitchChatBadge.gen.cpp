// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchChatBadge.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchChatBadge() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchChatBadge_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchChatBadge ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchChatBadge;
UClass* UTclTwitchChatBadge::GetPrivateStaticClass()
{
	using TClass = UTclTwitchChatBadge;
	if (!Z_Registration_Info_UClass_UTclTwitchChatBadge.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchChatBadge"),
			Z_Registration_Info_UClass_UTclTwitchChatBadge.InnerSingleton,
			StaticRegisterNativesUTclTwitchChatBadge,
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
	return Z_Registration_Info_UClass_UTclTwitchChatBadge.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchChatBadge_NoRegister()
{
	return UTclTwitchChatBadge::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchChatBadge_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A badge attached to a Twitch chatter, in EventSub's array shape. */" },
		{ "DisplayName", "TwitchChatBadge" },
		{ "IncludePath", "Sdk/TclTwitchChatBadge.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
		{ "ToolTip", "A badge attached to a Twitch chatter, in EventSub's array shape." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SetId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Info_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchChatBadge.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchChatBadge constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SetId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Info;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchChatBadge constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchChatBadge>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchChatBadge_Statics

// ********** Begin Class UTclTwitchChatBadge Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId = { "SetId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatBadge, SetId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SetId_MetaData), NewProp_SetId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatBadge, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info = { "Info", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchChatBadge, Info), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Info_MetaData), NewProp_Info_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_SetId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchChatBadge_Statics::NewProp_Info,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchChatBadge Property Definitions ***********************************
UObject* (*const Z_Construct_UClass_UTclTwitchChatBadge_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchChatBadge_Statics::ClassParams = {
	&UTclTwitchChatBadge::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchChatBadge_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchChatBadge_Statics::Class_MetaDataParams)
};
void UTclTwitchChatBadge::StaticRegisterNativesUTclTwitchChatBadge()
{
}
UClass* Z_Construct_UClass_UTclTwitchChatBadge()
{
	if (!Z_Registration_Info_UClass_UTclTwitchChatBadge.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchChatBadge.OuterSingleton, Z_Construct_UClass_UTclTwitchChatBadge_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchChatBadge.OuterSingleton;
}
UTclTwitchChatBadge::UTclTwitchChatBadge(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchChatBadge);
UTclTwitchChatBadge::~UTclTwitchChatBadge() {}
// ********** End Class UTclTwitchChatBadge ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchChatBadge, UTclTwitchChatBadge::StaticClass, TEXT("UTclTwitchChatBadge"), &Z_Registration_Info_UClass_UTclTwitchChatBadge, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchChatBadge), 3246092909U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h__Script_Tentacle_3719996758{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchChatBadge_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
