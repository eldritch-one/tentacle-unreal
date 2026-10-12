// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Kick_LivestreamStatusUpdated.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Kick_LivestreamStatusUpdated() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclKickUser_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Kick_LivestreamStatusUpdated *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated;
UClass* UTclStreamEvent_Kick_LivestreamStatusUpdated::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Kick_LivestreamStatusUpdated;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Kick_LivestreamStatusUpdated"),
			Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Kick_LivestreamStatusUpdated,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_NoRegister()
{
	return UTclStreamEvent_Kick_LivestreamStatusUpdated::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick livestream status updated event. */" },
		{ "DisplayName", "StreamEvent_Kick_LivestreamStatusUpdated" },
		{ "IncludePath", "Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
		{ "ToolTip", "Kick livestream status updated event." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Broadcaster_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsLive_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndedAt_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Kick_LivestreamStatusUpdated.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Kick_LivestreamStatusUpdated constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Broadcaster;
	static void NewProp_bIsLive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsLive;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StartedAt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EndedAt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Kick_LivestreamStatusUpdated constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Kick_LivestreamStatusUpdated>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics

// ********** Begin Class UTclStreamEvent_Kick_LivestreamStatusUpdated Property Definitions ********
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamStatusUpdated, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_Broadcaster = { "Broadcaster", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamStatusUpdated, Broadcaster), Z_Construct_UClass_UTclKickUser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Broadcaster_MetaData), NewProp_Broadcaster_MetaData) };
void Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_bIsLive_SetBit(void* Obj)
{
	((UTclStreamEvent_Kick_LivestreamStatusUpdated*)Obj)->bIsLive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_bIsLive = { "bIsLive", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclStreamEvent_Kick_LivestreamStatusUpdated), &Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_bIsLive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsLive_MetaData), NewProp_bIsLive_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamStatusUpdated, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_StartedAt = { "StartedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamStatusUpdated, StartedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartedAt_MetaData), NewProp_StartedAt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_EndedAt = { "EndedAt", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Kick_LivestreamStatusUpdated, EndedAt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndedAt_MetaData), NewProp_EndedAt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_Broadcaster,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_bIsLive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_StartedAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::NewProp_EndedAt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Kick_LivestreamStatusUpdated Property Definitions **********
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Kick_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::ClassParams = {
	&UTclStreamEvent_Kick_LivestreamStatusUpdated::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Kick_LivestreamStatusUpdated::StaticRegisterNativesUTclStreamEvent_Kick_LivestreamStatusUpdated()
{
}
UClass* Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated.OuterSingleton;
}
UTclStreamEvent_Kick_LivestreamStatusUpdated::UTclStreamEvent_Kick_LivestreamStatusUpdated(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Kick_LivestreamStatusUpdated);
UTclStreamEvent_Kick_LivestreamStatusUpdated::~UTclStreamEvent_Kick_LivestreamStatusUpdated() {}
// ********** End Class UTclStreamEvent_Kick_LivestreamStatusUpdated *******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamStatusUpdated_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated, UTclStreamEvent_Kick_LivestreamStatusUpdated::StaticClass, TEXT("UTclStreamEvent_Kick_LivestreamStatusUpdated"), &Z_Registration_Info_UClass_UTclStreamEvent_Kick_LivestreamStatusUpdated, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Kick_LivestreamStatusUpdated), 4125727295U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamStatusUpdated_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamStatusUpdated_h__Script_Tentacle_3975159934{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamStatusUpdated_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Kick_LivestreamStatusUpdated_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
