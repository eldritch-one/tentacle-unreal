// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomEventTriggerCondition_Boolean.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomEventTriggerCondition_Boolean() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclCustomEventTriggerCondition_Boolean::StaticRegisterNativesUTclCustomEventTriggerCondition_Boolean()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomEventTriggerCondition_Boolean);
	UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_NoRegister()
	{
		return UTclCustomEventTriggerCondition_Boolean::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Property_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Property;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Op_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Op;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bValue_MetaData[];
#endif
		static void NewProp_bValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Boolean trigger condition. */" },
		{ "DisplayName", "CustomEventTriggerCondition_Boolean" },
		{ "IncludePath", "Sdk/TclCustomEventTriggerCondition_Boolean.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
		{ "ToolTip", "Boolean trigger condition." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property = { "Property", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTriggerCondition_Boolean, Property), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property_MetaData), Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op = { "Op", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomEventTriggerCondition_Boolean, Op), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op_MetaData), Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomEventTriggerCondition_Boolean.h" },
	};
#endif
	void Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_SetBit(void* Obj)
	{
		((UTclCustomEventTriggerCondition_Boolean*)Obj)->bValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue = { "bValue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomEventTriggerCondition_Boolean), &Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_MetaData), Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Property,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_Op,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::NewProp_bValue,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomEventTriggerCondition_Boolean>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::ClassParams = {
		&UTclCustomEventTriggerCondition_Boolean::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean()
	{
		if (!Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.OuterSingleton, Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomEventTriggerCondition_Boolean>()
	{
		return UTclCustomEventTriggerCondition_Boolean::StaticClass();
	}
	UTclCustomEventTriggerCondition_Boolean::UTclCustomEventTriggerCondition_Boolean(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomEventTriggerCondition_Boolean);
	UTclCustomEventTriggerCondition_Boolean::~UTclCustomEventTriggerCondition_Boolean() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomEventTriggerCondition_Boolean, UTclCustomEventTriggerCondition_Boolean::StaticClass, TEXT("UTclCustomEventTriggerCondition_Boolean"), &Z_Registration_Info_UClass_UTclCustomEventTriggerCondition_Boolean, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomEventTriggerCondition_Boolean), 2356175856U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h_200955512(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomEventTriggerCondition_Boolean_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
