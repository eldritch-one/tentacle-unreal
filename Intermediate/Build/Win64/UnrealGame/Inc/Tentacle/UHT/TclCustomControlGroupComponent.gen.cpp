// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclCustomControlGroupComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomControlGroupComponent() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlGroupComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlGroupComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclCustomControlGroupComponent::execSetGroupName)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_NewGroupName);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetGroupName(Z_Param_NewGroupName);
		P_NATIVE_END;
	}
	void UTclCustomControlGroupComponent::StaticRegisterNativesUTclCustomControlGroupComponent()
	{
		UClass* Class = UTclCustomControlGroupComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SetGroupName", &UTclCustomControlGroupComponent::execSetGroupName },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics
	{
		struct TclCustomControlGroupComponent_eventSetGroupName_Parms
		{
			FString NewGroupName;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewGroupName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_NewGroupName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName = { "NewGroupName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlGroupComponent_eventSetGroupName_Parms, NewGroupName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName_MetaData), Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlGroupComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclCustomControlGroupComponent, nullptr, "SetGroupName", nullptr, nullptr, Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::TclCustomControlGroupComponent_eventSetGroupName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::TclCustomControlGroupComponent_eventSetGroupName_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomControlGroupComponent);
	UClass* Z_Construct_UClass_UTclCustomControlGroupComponent_NoRegister()
	{
		return UTclCustomControlGroupComponent::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomControlGroupComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GroupName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GroupName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_USceneComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName, "SetGroupName" }, // 146597339
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "DisplayName", "Custom Control (Group)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlGroupComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlGroupComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlGroupComponent.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName = { "GroupName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlGroupComponent, GroupName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName_MetaData), Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlGroupComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::ClassParams = {
		&UTclCustomControlGroupComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomControlGroupComponent()
	{
		if (!Z_Registration_Info_UClass_UTclCustomControlGroupComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlGroupComponent.OuterSingleton, Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomControlGroupComponent.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomControlGroupComponent>()
	{
		return UTclCustomControlGroupComponent::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControlGroupComponent);
	UTclCustomControlGroupComponent::~UTclCustomControlGroupComponent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlGroupComponent, UTclCustomControlGroupComponent::StaticClass, TEXT("UTclCustomControlGroupComponent"), &Z_Registration_Info_UClass_UTclCustomControlGroupComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlGroupComponent), 580801128U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h_2008768198(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
