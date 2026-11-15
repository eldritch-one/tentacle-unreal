// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Utilities/TclScreenFacingComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclScreenFacingComponent() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
	ENGINE_API UClass* Z_Construct_UClass_UCurveFloat_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclScreenFacingComponent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclScreenFacingComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclScreenFacingComponent::StaticRegisterNativesUTclScreenFacingComponent()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclScreenFacingComponent);
	UClass* Z_Construct_UClass_UTclScreenFacingComponent_NoRegister()
	{
		return UTclScreenFacingComponent::StaticClass();
	}
	struct Z_Construct_UClass_UTclScreenFacingComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_InitialRotation_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_InitialRotation;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RotationLimits_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_RotationLimits;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RotationLimitsCurve_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_RotationLimitsCurve;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclScreenFacingComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_USceneComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclScreenFacingComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Tentacle" },
		{ "DisplayName", "Screen Facing Component" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Utilities/TclScreenFacingComponent.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclScreenFacingComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_InitialRotation_MetaData[] = {
		{ "ModuleRelativePath", "Public/Utilities/TclScreenFacingComponent.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_InitialRotation = { "InitialRotation", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclScreenFacingComponent, InitialRotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_InitialRotation_MetaData), Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_InitialRotation_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimits_MetaData[] = {
		{ "Category", "Tentacle|Screen Facing" },
		{ "Comment", "/**\n\x09 * Rotation limits for clamping the screen facing behavior (-1 for no limit).\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclScreenFacingComponent.h" },
		{ "ToolTip", "Rotation limits for clamping the screen facing behavior (-1 for no limit)." },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimits = { "RotationLimits", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclScreenFacingComponent, RotationLimits), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimits_MetaData), Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimits_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimitsCurve_MetaData[] = {
		{ "Category", "Tentacle|Screen Facing" },
		{ "Comment", "/**\n\x09 * Optional curve for controlling the rotation behavior when approaching the limits.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Utilities/TclScreenFacingComponent.h" },
		{ "ToolTip", "Optional curve for controlling the rotation behavior when approaching the limits." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimitsCurve = { "RotationLimitsCurve", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclScreenFacingComponent, RotationLimitsCurve), Z_Construct_UClass_UCurveFloat_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimitsCurve_MetaData), Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimitsCurve_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclScreenFacingComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_InitialRotation,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimits,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclScreenFacingComponent_Statics::NewProp_RotationLimitsCurve,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclScreenFacingComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclScreenFacingComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclScreenFacingComponent_Statics::ClassParams = {
		&UTclScreenFacingComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclScreenFacingComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclScreenFacingComponent_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclScreenFacingComponent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclScreenFacingComponent()
	{
		if (!Z_Registration_Info_UClass_UTclScreenFacingComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclScreenFacingComponent.OuterSingleton, Z_Construct_UClass_UTclScreenFacingComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclScreenFacingComponent.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclScreenFacingComponent>()
	{
		return UTclScreenFacingComponent::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclScreenFacingComponent);
	UTclScreenFacingComponent::~UTclScreenFacingComponent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclScreenFacingComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclScreenFacingComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclScreenFacingComponent, UTclScreenFacingComponent::StaticClass, TEXT("UTclScreenFacingComponent"), &Z_Registration_Info_UClass_UTclScreenFacingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclScreenFacingComponent), 908252889U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclScreenFacingComponent_h_1683678971(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclScreenFacingComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclScreenFacingComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
