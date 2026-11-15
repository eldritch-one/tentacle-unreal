// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent_ValueChange.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_ValueChange() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclCustomControlEvent_ValueChange::StaticRegisterNativesUTclCustomControlEvent_ValueChange()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomControlEvent_ValueChange);
	UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange_NoRegister()
	{
		return UTclCustomControlEvent_ValueChange::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Value;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control value change event.\n\nFires continuously while the user is interactively adjusting a value\n(drag, spinner, wheel, etc.). For typed text/number input, intermediate\nkeystrokes do not fire this; the final value arrives via ValueCommit. */" },
		{ "DisplayName", "CustomControlEvent_ValueChange" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_ValueChange.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_ValueChange.h" },
		{ "ToolTip", "Custom control value change event.\n\nFires continuously while the user is interactively adjusting a value\n(drag, spinner, wheel, etc.). For typed text/number input, intermediate\nkeystrokes do not fire this; the final value arrives via ValueCommit." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_ValueChange.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclCustomControlEvent_ValueChange, Value), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value_MetaData), Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::NewProp_Value,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_ValueChange>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::ClassParams = {
		&UTclCustomControlEvent_ValueChange::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclCustomControlEvent_ValueChange()
	{
		if (!Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_ValueChange_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomControlEvent_ValueChange>()
	{
		return UTclCustomControlEvent_ValueChange::StaticClass();
	}
	UTclCustomControlEvent_ValueChange::UTclCustomControlEvent_ValueChange(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControlEvent_ValueChange);
	UTclCustomControlEvent_ValueChange::~UTclCustomControlEvent_ValueChange() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_ValueChange, UTclCustomControlEvent_ValueChange::StaticClass, TEXT("UTclCustomControlEvent_ValueChange"), &Z_Registration_Info_UClass_UTclCustomControlEvent_ValueChange, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_ValueChange), 1619055025U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h_2983815585(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_ValueChange_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
