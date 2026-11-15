// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclTags.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTags() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclTags();
TENTACLE_API UClass* Z_Construct_UClass_UTclTags_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTag();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTag *******************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTag;
static UEnum* ETclTag_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTag.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTag.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTag, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTag"));
	}
	return Z_Registration_Info_UEnum_ETclTag.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTag>()
{
	return ETclTag_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTag_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
		{ "Subsystem_Api.Name", "ETclTag::Subsystem_Api" },
		{ "Subsystem_Auth.Name", "ETclTag::Subsystem_Auth" },
		{ "Subsystem_CustomControls.Name", "ETclTag::Subsystem_CustomControls" },
		{ "Subsystem_CustomEvents.Name", "ETclTag::Subsystem_CustomEvents" },
		{ "Subsystem_Obs.Name", "ETclTag::Subsystem_Obs" },
		{ "Subsystem_Stream.Name", "ETclTag::Subsystem_Stream" },
		{ "Subsystem_ViewerProperties.Name", "ETclTag::Subsystem_ViewerProperties" },
		{ "Tentacle.Name", "ETclTag::Tentacle" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTag::Tentacle", (int64)ETclTag::Tentacle },
		{ "ETclTag::Subsystem_Api", (int64)ETclTag::Subsystem_Api },
		{ "ETclTag::Subsystem_ViewerProperties", (int64)ETclTag::Subsystem_ViewerProperties },
		{ "ETclTag::Subsystem_Auth", (int64)ETclTag::Subsystem_Auth },
		{ "ETclTag::Subsystem_CustomControls", (int64)ETclTag::Subsystem_CustomControls },
		{ "ETclTag::Subsystem_CustomEvents", (int64)ETclTag::Subsystem_CustomEvents },
		{ "ETclTag::Subsystem_Obs", (int64)ETclTag::Subsystem_Obs },
		{ "ETclTag::Subsystem_Stream", (int64)ETclTag::Subsystem_Stream },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTag_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTag_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTag",
	"ETclTag",
	Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Tentacle_ETclTag()
{
	if (!Z_Registration_Info_UEnum_ETclTag.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTag.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTag_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETclTag.InnerSingleton;
}
// ********** End Enum ETclTag *********************************************************************

// ********** Begin Class UTclTags Function GetTentacleTag *****************************************
struct Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics
{
	struct TclTags_eventGetTentacleTag_Parms
	{
		ETclTag Tag;
		FName ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleTag constinit property declarations ************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Tag_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleTag constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleTag Property Definitions ***********************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTags_eventGetTentacleTag_Parms, Tag), Z_Construct_UEnum_Tentacle_ETclTag, METADATA_PARAMS(0, nullptr) }; // 2914449819
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTags_eventGetTentacleTag_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers) < 2048);
// ********** End Function GetTentacleTag Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclTags, nullptr, "GetTentacleTag", 	Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::TclTags_eventGetTentacleTag_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::TclTags_eventGetTentacleTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTags_GetTentacleTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclTags::execGetTentacleTag)
{
	P_GET_ENUM(ETclTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FName*)Z_Param__Result=UTclTags::GetTentacleTag(ETclTag(Z_Param_Tag));
	P_NATIVE_END;
}
// ********** End Class UTclTags Function GetTentacleTag *******************************************

// ********** Begin Class UTclTags *****************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTags;
UClass* UTclTags::GetPrivateStaticClass()
{
	using TClass = UTclTags;
	if (!Z_Registration_Info_UClass_UTclTags.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclTags"),
			Z_Registration_Info_UClass_UTclTags.InnerSingleton,
			StaticRegisterNativesUTclTags,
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
	return Z_Registration_Info_UClass_UTclTags.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclTags_NoRegister()
{
	return UTclTags::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclTags_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Utilities/TclTags.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTags constinit property declarations *********************************
// ********** End Class UTclTags constinit property declarations ***********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetTentacleTag"), .Pointer = &UTclTags::execGetTentacleTag },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTags_GetTentacleTag, "GetTentacleTag" }, // 3518002395
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTags>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclTags_Statics
UObject* (*const Z_Construct_UClass_UTclTags_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTags_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTags_Statics::ClassParams = {
	&UTclTags::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTags_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTags_Statics::Class_MetaDataParams)
};
void UTclTags::StaticRegisterNativesUTclTags()
{
	UClass* Class = UTclTags::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclTags_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclTags()
{
	if (!Z_Registration_Info_UClass_UTclTags.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTags.OuterSingleton, Z_Construct_UClass_UTclTags_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTags.OuterSingleton;
}
UTclTags::UTclTags(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTags);
UTclTags::~UTclTags() {}
// ********** End Class UTclTags *******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTag_StaticEnum, TEXT("ETclTag"), &Z_Registration_Info_UEnum_ETclTag, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2914449819U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTags, UTclTags::StaticClass, TEXT("UTclTags"), &Z_Registration_Info_UClass_UTclTags, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTags), 313417800U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_445737618{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
