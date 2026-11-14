// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchPollBeginChoice.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchPollBeginChoice() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice();
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclTwitchPollBeginChoice ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchPollBeginChoice;
UClass* UTclTwitchPollBeginChoice::GetPrivateStaticClass()
{
	using TClass = UTclTwitchPollBeginChoice;
	if (!Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTwitchPollBeginChoice"),
			Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.InnerSingleton,
			StaticRegisterNativesUTclTwitchPollBeginChoice,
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
	return Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice_NoRegister()
{
	return UTclTwitchPollBeginChoice::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Twitch poll choice as carried on channel.poll.begin (no tallies yet). */" },
		{ "DisplayName", "TwitchPollBeginChoice" },
		{ "IncludePath", "Sdk/TclTwitchPollBeginChoice.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollBeginChoice.h" },
		{ "ToolTip", "A Twitch poll choice as carried on channel.poll.begin (no tallies yet)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollBeginChoice.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchPollBeginChoice.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchPollBeginChoice constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchPollBeginChoice constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchPollBeginChoice>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics

// ********** Begin Class UTclTwitchPollBeginChoice Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollBeginChoice, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchPollBeginChoice, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::NewProp_Title,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers) < 2048);
// ********** End Class UTclTwitchPollBeginChoice Property Definitions *****************************
UObject* (*const Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::ClassParams = {
	&UTclTwitchPollBeginChoice::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::Class_MetaDataParams)
};
void UTclTwitchPollBeginChoice::StaticRegisterNativesUTclTwitchPollBeginChoice()
{
}
UClass* Z_Construct_UClass_UTclTwitchPollBeginChoice()
{
	if (!Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.OuterSingleton, Z_Construct_UClass_UTclTwitchPollBeginChoice_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchPollBeginChoice.OuterSingleton;
}
UTclTwitchPollBeginChoice::UTclTwitchPollBeginChoice(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchPollBeginChoice);
UTclTwitchPollBeginChoice::~UTclTwitchPollBeginChoice() {}
// ********** End Class UTclTwitchPollBeginChoice **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchPollBeginChoice, UTclTwitchPollBeginChoice::StaticClass, TEXT("UTclTwitchPollBeginChoice"), &Z_Registration_Info_UClass_UTclTwitchPollBeginChoice, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchPollBeginChoice), 1726991530U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h__Script_Tentacle_3262458516{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchPollBeginChoice_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
