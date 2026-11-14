// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickEmote.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickEmote() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmote();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmote_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmotePosition_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclKickEmote ************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclKickEmote;
UClass* UTclKickEmote::GetPrivateStaticClass()
{
	using TClass = UTclKickEmote;
	if (!Z_Registration_Info_UClass_UTclKickEmote.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclKickEmote"),
			Z_Registration_Info_UClass_UTclKickEmote.InnerSingleton,
			StaticRegisterNativesUTclKickEmote,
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
	return Z_Registration_Info_UClass_UTclKickEmote.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclKickEmote_NoRegister()
{
	return UTclKickEmote::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclKickEmote_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick emote (from chat messages). */" },
		{ "DisplayName", "KickEmote" },
		{ "IncludePath", "Sdk/TclKickEmote.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmote.h" },
		{ "ToolTip", "Kick emote (from chat messages)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EmoteId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmote.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Positions_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmote.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclKickEmote constinit property declarations ****************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_EmoteId;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Positions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Positions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclKickEmote constinit property declarations ******************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickEmote>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclKickEmote_Statics

// ********** Begin Class UTclKickEmote Property Definitions ***************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId = { "EmoteId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmote, EmoteId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EmoteId_MetaData), NewProp_EmoteId_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_Inner = { "Positions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclKickEmotePosition_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions = { "Positions", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmote, Positions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Positions_MetaData), NewProp_Positions_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickEmote_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmote_Statics::NewProp_EmoteId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmote_Statics::NewProp_Positions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::PropPointers) < 2048);
// ********** End Class UTclKickEmote Property Definitions *****************************************
UObject* (*const Z_Construct_UClass_UTclKickEmote_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickEmote_Statics::ClassParams = {
	&UTclKickEmote::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclKickEmote_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmote_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickEmote_Statics::Class_MetaDataParams)
};
void UTclKickEmote::StaticRegisterNativesUTclKickEmote()
{
}
UClass* Z_Construct_UClass_UTclKickEmote()
{
	if (!Z_Registration_Info_UClass_UTclKickEmote.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickEmote.OuterSingleton, Z_Construct_UClass_UTclKickEmote_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclKickEmote.OuterSingleton;
}
UTclKickEmote::UTclKickEmote(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclKickEmote);
UTclKickEmote::~UTclKickEmote() {}
// ********** End Class UTclKickEmote **************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickEmote, UTclKickEmote::StaticClass, TEXT("UTclKickEmote"), &Z_Registration_Info_UClass_UTclKickEmote, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickEmote), 152177533U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h__Script_Tentacle_1683500327{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmote_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
