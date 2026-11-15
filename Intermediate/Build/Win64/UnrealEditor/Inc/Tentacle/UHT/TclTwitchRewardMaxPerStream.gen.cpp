// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchRewardMaxPerStream.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchRewardMaxPerStream() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchRewardMaxPerStream *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream;
UClass* UTclTwitchRewardMaxPerStream::GetPrivateStaticClass()
{
	using TClass = UTclTwitchRewardMaxPerStream;
	if (!Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchRewardMaxPerStream"),
			Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.InnerSingleton,
			StaticRegisterNativesUTclTwitchRewardMaxPerStream,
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
	return Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream_NoRegister()
{
	return UTclTwitchRewardMaxPerStream::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Max-per-stream limit setting of a Twitch custom channel point reward. */" },
		{ "DisplayName", "TwitchRewardMaxPerStream" },
		{ "IncludePath", "Sdk/TclTwitchRewardMaxPerStream.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardMaxPerStream.h" },
		{ "ToolTip", "Max-per-stream limit setting of a Twitch custom channel point reward." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardMaxPerStream.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardMaxPerStream.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchRewardMaxPerStream constinit property declarations *************
	static void NewProp_bIsEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchRewardMaxPerStream constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchRewardMaxPerStream>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics

// ********** Begin Class UTclTwitchRewardMaxPerStream Property Definitions ************************
void Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::NewProp_bIsEnabled_SetBit(void* Obj)
{
	((UTclTwitchRewardMaxPerStream*)Obj)->bIsEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchRewardMaxPerStream), &Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchRewardMaxPerStream, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchRewardMaxPerStream Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::ClassParams = {
	&UTclTwitchRewardMaxPerStream::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::Class_MetaDataParams)
};
void UTclTwitchRewardMaxPerStream::StaticRegisterNativesUTclTwitchRewardMaxPerStream()
{
}
UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream()
{
	if (!Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.OuterSingleton, Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.OuterSingleton;
}
UTclTwitchRewardMaxPerStream::UTclTwitchRewardMaxPerStream(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchRewardMaxPerStream);
UTclTwitchRewardMaxPerStream::~UTclTwitchRewardMaxPerStream() {}
// ********** End Class UTclTwitchRewardMaxPerStream ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchRewardMaxPerStream, UTclTwitchRewardMaxPerStream::StaticClass, TEXT("UTclTwitchRewardMaxPerStream"), &Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchRewardMaxPerStream), 1548668212U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_360929456{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
