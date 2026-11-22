// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclCustomControlGroupComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTclCustomControlGroupComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlGroupComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlGroupComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclCustomControlGroupComponent Function SetGroupName ********************
struct Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics
{
	struct TclCustomControlGroupComponent_eventSetGroupName_Parms
	{
		FString NewGroupName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlGroupComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewGroupName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewGroupName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName = { "NewGroupName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclCustomControlGroupComponent_eventSetGroupName_Parms, NewGroupName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewGroupName_MetaData), NewProp_NewGroupName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::NewProp_NewGroupName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclCustomControlGroupComponent, nullptr, "SetGroupName", Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::TclCustomControlGroupComponent_eventSetGroupName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName_Statics::Function_MetaDataParams)},  };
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
DEFINE_FUNCTION(UTclCustomControlGroupComponent::execSetGroupName)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewGroupName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetGroupName(Z_Param_NewGroupName);
	P_NATIVE_END;
}
// ********** End Class UTclCustomControlGroupComponent Function SetGroupName **********************

// ********** Begin Class UTclCustomControlGroupComponent ******************************************
void UTclCustomControlGroupComponent::StaticRegisterNativesUTclCustomControlGroupComponent()
{
	UClass* Class = UTclCustomControlGroupComponent::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "SetGroupName", &UTclCustomControlGroupComponent::execSetGroupName },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclCustomControlGroupComponent;
UClass* UTclCustomControlGroupComponent::GetPrivateStaticClass()
{
	using TClass = UTclCustomControlGroupComponent;
	if (!Z_Registration_Info_UClass_UTclCustomControlGroupComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("TclCustomControlGroupComponent"),
			Z_Registration_Info_UClass_UTclCustomControlGroupComponent.InnerSingleton,
			StaticRegisterNativesUTclCustomControlGroupComponent,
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
	return Z_Registration_Info_UClass_UTclCustomControlGroupComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclCustomControlGroupComponent_NoRegister()
{
	return UTclCustomControlGroupComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclCustomControlGroupComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Tentacle" },
		{ "DisplayName", "Custom Control (Group)" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Base/TclCustomControlGroupComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlGroupComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GroupName_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/TclCustomControlGroupComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_GroupName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclCustomControlGroupComponent_SetGroupName, "SetGroupName" }, // 1477563910
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlGroupComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName = { "GroupName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlGroupComponent, GroupName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GroupName_MetaData), NewProp_GroupName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::NewProp_GroupName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USceneComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::DependentSingletons) < 16);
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
UClass* Z_Construct_UClass_UTclCustomControlGroupComponent()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlGroupComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlGroupComponent.OuterSingleton, Z_Construct_UClass_UTclCustomControlGroupComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlGroupComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControlGroupComponent);
UTclCustomControlGroupComponent::~UTclCustomControlGroupComponent() {}
// ********** End Class UTclCustomControlGroupComponent ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlGroupComponent, UTclCustomControlGroupComponent::StaticClass, TEXT("UTclCustomControlGroupComponent"), &Z_Registration_Info_UClass_UTclCustomControlGroupComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlGroupComponent), 2291557055U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h__Script_Tentacle_2383012535(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_6_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclCustomControlGroupComponent_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
