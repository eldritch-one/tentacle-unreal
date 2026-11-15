// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclChatMessagePosition.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclChatMessagePosition() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessagePosition();
TENTACLE_API UClass* Z_Construct_UClass_UTclChatMessagePosition_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclChatMessagePosition **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclChatMessagePosition;
UClass* UTclChatMessagePosition::GetPrivateStaticClass()
{
	using TClass = UTclChatMessagePosition;
	if (!Z_Registration_Info_UClass_UTclChatMessagePosition.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclChatMessagePosition"),
			Z_Registration_Info_UClass_UTclChatMessagePosition.InnerSingleton,
			StaticRegisterNativesUTclChatMessagePosition,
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
	return Z_Registration_Info_UClass_UTclChatMessagePosition.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclChatMessagePosition_NoRegister()
{
	return UTclChatMessagePosition::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclChatMessagePosition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Position range within a chat message (for emotes/emojis). */" },
		{ "DisplayName", "ChatMessagePosition" },
		{ "IncludePath", "Sdk/TclChatMessagePosition.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessagePosition.h" },
		{ "ToolTip", "Position range within a chat message (for emotes/emojis)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Start_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessagePosition.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_End_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclChatMessagePosition.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclChatMessagePosition constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Start;
	static const UECodeGen_Private::FIntPropertyParams NewProp_End;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclChatMessagePosition constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclChatMessagePosition>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclChatMessagePosition_Statics

// ********** Begin Class UTclChatMessagePosition Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclChatMessagePosition_Statics::NewProp_Start = { "Start", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessagePosition, Start), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Start_MetaData), NewProp_Start_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclChatMessagePosition_Statics::NewProp_End = { "End", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclChatMessagePosition, End), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_End_MetaData), NewProp_End_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclChatMessagePosition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessagePosition_Statics::NewProp_Start,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclChatMessagePosition_Statics::NewProp_End,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessagePosition_Statics::PropPointers) < 2048);
// ********** End Class UTclChatMessagePosition Property Definitions *******************************
UObject* (*const Z_Construct_UClass_UTclChatMessagePosition_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessagePosition_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclChatMessagePosition_Statics::ClassParams = {
	&UTclChatMessagePosition::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclChatMessagePosition_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessagePosition_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclChatMessagePosition_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclChatMessagePosition_Statics::Class_MetaDataParams)
};
void UTclChatMessagePosition::StaticRegisterNativesUTclChatMessagePosition()
{
}
UClass* Z_Construct_UClass_UTclChatMessagePosition()
{
	if (!Z_Registration_Info_UClass_UTclChatMessagePosition.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclChatMessagePosition.OuterSingleton, Z_Construct_UClass_UTclChatMessagePosition_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclChatMessagePosition.OuterSingleton;
}
UTclChatMessagePosition::UTclChatMessagePosition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclChatMessagePosition);
UTclChatMessagePosition::~UTclChatMessagePosition() {}
// ********** End Class UTclChatMessagePosition ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessagePosition_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclChatMessagePosition, UTclChatMessagePosition::StaticClass, TEXT("UTclChatMessagePosition"), &Z_Registration_Info_UClass_UTclChatMessagePosition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclChatMessagePosition), 2065293048U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessagePosition_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessagePosition_h__Script_Tentacle_2511199005{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessagePosition_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclChatMessagePosition_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
