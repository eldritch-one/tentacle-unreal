// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclKickEmotePosition.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclKickEmotePosition() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmotePosition();
TENTACLE_API UClass* Z_Construct_UClass_UTclKickEmotePosition_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclKickEmotePosition ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclKickEmotePosition;
UClass* UTclKickEmotePosition::GetPrivateStaticClass()
{
	using TClass = UTclKickEmotePosition;
	if (!Z_Registration_Info_UClass_UTclKickEmotePosition.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclKickEmotePosition"),
			Z_Registration_Info_UClass_UTclKickEmotePosition.InnerSingleton,
			StaticRegisterNativesUTclKickEmotePosition,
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
	return Z_Registration_Info_UClass_UTclKickEmotePosition.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclKickEmotePosition_NoRegister()
{
	return UTclKickEmotePosition::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclKickEmotePosition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Kick emote position. */" },
		{ "DisplayName", "KickEmotePosition" },
		{ "IncludePath", "Sdk/TclKickEmotePosition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmotePosition.h" },
		{ "ToolTip", "Kick emote position." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_S_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmotePosition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_E_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclKickEmotePosition.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclKickEmotePosition constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_S;
	static const UECodeGen_Private::FIntPropertyParams NewProp_E;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclKickEmotePosition constinit property declarations **********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclKickEmotePosition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclKickEmotePosition_Statics

// ********** Begin Class UTclKickEmotePosition Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S = { "S", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmotePosition, S), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_S_MetaData), NewProp_S_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E = { "E", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclKickEmotePosition, E), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_E_MetaData), NewProp_E_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_S,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclKickEmotePosition_Statics::NewProp_E,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers) < 2048);
// ********** End Class UTclKickEmotePosition Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UTclKickEmotePosition_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclKickEmotePosition_Statics::ClassParams = {
	&UTclKickEmotePosition::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclKickEmotePosition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclKickEmotePosition_Statics::Class_MetaDataParams)
};
void UTclKickEmotePosition::StaticRegisterNativesUTclKickEmotePosition()
{
}
UClass* Z_Construct_UClass_UTclKickEmotePosition()
{
	if (!Z_Registration_Info_UClass_UTclKickEmotePosition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclKickEmotePosition.OuterSingleton, Z_Construct_UClass_UTclKickEmotePosition_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclKickEmotePosition.OuterSingleton;
}
UTclKickEmotePosition::UTclKickEmotePosition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclKickEmotePosition);
UTclKickEmotePosition::~UTclKickEmotePosition() {}
// ********** End Class UTclKickEmotePosition ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclKickEmotePosition, UTclKickEmotePosition::StaticClass, TEXT("UTclKickEmotePosition"), &Z_Registration_Info_UClass_UTclKickEmotePosition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclKickEmotePosition), 3016570197U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h__Script_Tentacle_1552532077{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclKickEmotePosition_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
