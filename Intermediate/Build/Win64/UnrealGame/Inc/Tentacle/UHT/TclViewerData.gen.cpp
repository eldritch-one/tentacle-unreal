// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclViewerData.h"
#include "TclViewerData_Properties.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclViewerData() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclViewerMinimal();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclViewerData_Properties();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclViewerData ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclViewerData;
UClass* UTclViewerData::GetPrivateStaticClass()
{
	using TClass = UTclViewerData;
	if (!Z_Registration_Info_UClass_UTclViewerData.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclViewerData"),
			Z_Registration_Info_UClass_UTclViewerData.InnerSingleton,
			StaticRegisterNativesUTclViewerData,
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
	return Z_Registration_Info_UClass_UTclViewerData.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclViewerData_NoRegister()
{
	return UTclViewerData::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclViewerData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Full viewer data (includes properties and isMock flag).\n\n`properties` is nested by collection id then by DEFINITION id, and includes\nthe effective value of every definition across the user's collections -\nproperties with no explicit override carry their default value\n(`isDefault: true`). Each value is slim (value + isDefault); resolve a\ndefinition's name/type/default from `api.viewerProperty.getRegistry`. */" },
		{ "DisplayName", "ViewerData" },
		{ "IncludePath", "Sdk/TclViewerData.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData.h" },
		{ "ToolTip", "Full viewer data (includes properties and isMock flag).\n\n`properties` is nested by collection id then by DEFINITION id, and includes\nthe effective value of every definition across the user's collections -\nproperties with no explicit override carry their default value\n(`isDefault: true`). Each value is slim (value + isDefault); resolve a\ndefinition's name/type/default from `api.viewerProperty.getRegistry`." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsMock_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Properties_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclViewerData.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclViewerData constinit property declarations ***************************
	static void NewProp_bIsMock_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsMock;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Properties_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Properties_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Properties;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclViewerData constinit property declarations *****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclViewerData>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclViewerData_Statics

// ********** Begin Class UTclViewerData Property Definitions **************************************
void Z_Construct_UClass_UTclViewerData_Statics::NewProp_bIsMock_SetBit(void* Obj)
{
	((UTclViewerData*)Obj)->bIsMock = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclViewerData_Statics::NewProp_bIsMock = { "bIsMock", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclViewerData), &Z_Construct_UClass_UTclViewerData_Statics::NewProp_bIsMock_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsMock_MetaData), NewProp_bIsMock_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclViewerData_Statics::NewProp_Properties_ValueProp = { "Properties", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FTclViewerData_Properties, METADATA_PARAMS(0, nullptr) }; // 3422284960
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclViewerData_Statics::NewProp_Properties_Key_KeyProp = { "Properties_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UTclViewerData_Statics::NewProp_Properties = { "Properties", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclViewerData, Properties), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Properties_MetaData), NewProp_Properties_MetaData) }; // 3422284960
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclViewerData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerData_Statics::NewProp_bIsMock,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerData_Statics::NewProp_Properties_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerData_Statics::NewProp_Properties_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclViewerData_Statics::NewProp_Properties,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerData_Statics::PropPointers) < 2048);
// ********** End Class UTclViewerData Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_UTclViewerData_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclViewerMinimal,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerData_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclViewerData_Statics::ClassParams = {
	&UTclViewerData::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UTclViewerData_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerData_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclViewerData_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclViewerData_Statics::Class_MetaDataParams)
};
void UTclViewerData::StaticRegisterNativesUTclViewerData()
{
}
UClass* Z_Construct_UClass_UTclViewerData()
{
	if (!Z_Registration_Info_UClass_UTclViewerData.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclViewerData.OuterSingleton, Z_Construct_UClass_UTclViewerData_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclViewerData.OuterSingleton;
}
UTclViewerData::UTclViewerData(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclViewerData);
UTclViewerData::~UTclViewerData() {}
// ********** End Class UTclViewerData *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclViewerData, UTclViewerData::StaticClass, TEXT("UTclViewerData"), &Z_Registration_Info_UClass_UTclViewerData, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclViewerData), 3514528802U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_h__Script_Tentacle_4081210088{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclViewerData_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
