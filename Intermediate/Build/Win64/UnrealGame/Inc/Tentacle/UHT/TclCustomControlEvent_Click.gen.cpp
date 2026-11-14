// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclCustomControlEvent_Click.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_Click() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_Click();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_Click_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclCustomControlEvent_Click::StaticRegisterNativesUTclCustomControlEvent_Click()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomControlEvent_Click);
	UClass* Z_Construct_UClass_UTclCustomControlEvent_Click_NoRegister()
	{
		return UTclCustomControlEvent_Click::StaticClass();
	}
	struct Z_Construct_UClass_UTclCustomControlEvent_Click_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control click event. */" },
		{ "DisplayName", "CustomControlEvent_Click" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_Click.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_Click.h" },
		{ "ToolTip", "Custom control click event." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_Click>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::ClassParams = {
		&UTclCustomControlEvent_Click::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclCustomControlEvent_Click()
	{
		if (!Z_Registration_Info_UClass_UTclCustomControlEvent_Click.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_Click.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_Click_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclCustomControlEvent_Click.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclCustomControlEvent_Click>()
	{
		return UTclCustomControlEvent_Click::StaticClass();
	}
	UTclCustomControlEvent_Click::UTclCustomControlEvent_Click(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControlEvent_Click);
	UTclCustomControlEvent_Click::~UTclCustomControlEvent_Click() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_Click, UTclCustomControlEvent_Click::StaticClass, TEXT("UTclCustomControlEvent_Click"), &Z_Registration_Info_UClass_UTclCustomControlEvent_Click, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_Click), 3411270736U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h_197223013(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_Click_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
