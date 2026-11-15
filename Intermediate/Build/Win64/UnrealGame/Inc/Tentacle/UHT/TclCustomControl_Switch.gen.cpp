// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControl_Switch.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomControl_Switch() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Switch();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControl_Switch_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclCustomControl_Switch::StaticRegisterNativesUTclCustomControl_Switch()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomControl_Switch);
	UClass* Z_Construct_UClass_UTclCustomControl_Switch_NoRegister()
	{
		return UTclCustomControl_Switch::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomControl_Switch_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bValue_MetaData[];
#endif
		static void NewProp_bValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomControl_Switch_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControl,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControl_Switch_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control switch (boolean toggle). */" },
		{ "DisplayName", "CustomControl_Switch" },
		{ "IncludePath", "Sdk/TclCustomControl_Switch.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Switch.h" },
		{ "ToolTip", "Custom control switch (boolean toggle)." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControl_Switch.h" },
	};
#endif
	void Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_SetBit(void* Obj)
	{
		((UTclCustomControl_Switch*)Obj)->bValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue = { "bValue", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclCustomControl_Switch), &Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_MetaData), Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControl_Switch_Statics::NewProp_bValue,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomControl_Switch_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControl_Switch>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControl_Switch_Statics::ClassParams = {
		&UTclCustomControl_Switch::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControl_Switch_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControl_Switch_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomControl_Switch()
	{
		if (!Z_Registration_Info_UClass_UTclCustomControl_Switch.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControl_Switch.OuterSingleton, Z_Construct_UClass_UTclCustomControl_Switch_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomControl_Switch.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomControl_Switch>()
	{
		return UTclCustomControl_Switch::StaticClass();
	}
	UTclCustomControl_Switch::UTclCustomControl_Switch(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControl_Switch);
	UTclCustomControl_Switch::~UTclCustomControl_Switch() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControl_Switch, UTclCustomControl_Switch::StaticClass, TEXT("UTclCustomControl_Switch"), &Z_Registration_Info_UClass_UTclCustomControl_Switch, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControl_Switch), 1359685454U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h_1809356173(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControl_Switch_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
