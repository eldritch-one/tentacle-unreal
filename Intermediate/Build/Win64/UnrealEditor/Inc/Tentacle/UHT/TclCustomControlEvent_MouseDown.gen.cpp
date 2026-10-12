// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tentacle/Public/Sdk/TclCustomControlEvent_MouseDown.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclCustomControlEvent_MouseDown() {}

// Begin Cross Module References
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseDown();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseDown_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References

// Begin Class UTclCustomControlEvent_MouseDown
void UTclCustomControlEvent_MouseDown::StaticRegisterNativesUTclCustomControlEvent_MouseDown()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclCustomControlEvent_MouseDown);
UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseDown_NoRegister()
{
	return UTclCustomControlEvent_MouseDown::StaticClass();
}
struct Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Custom control mouse down event. */" },
		{ "DisplayName", "CustomControlEvent_MouseDown" },
		{ "IncludePath", "Sdk/TclCustomControlEvent_MouseDown.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclCustomControlEvent_MouseDown.h" },
		{ "ToolTip", "Custom control mouse down event." },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclCustomControlEvent_MouseDown>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclCustomControlEvent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics::ClassParams = {
	&UTclCustomControlEvent_MouseDown::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTclCustomControlEvent_MouseDown()
{
	if (!Z_Registration_Info_UClass_UTclCustomControlEvent_MouseDown.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclCustomControlEvent_MouseDown.OuterSingleton, Z_Construct_UClass_UTclCustomControlEvent_MouseDown_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclCustomControlEvent_MouseDown.OuterSingleton;
}
template<> TENTACLE_API UClass* StaticClass<UTclCustomControlEvent_MouseDown>()
{
	return UTclCustomControlEvent_MouseDown::StaticClass();
}
UTclCustomControlEvent_MouseDown::UTclCustomControlEvent_MouseDown(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTclCustomControlEvent_MouseDown);
UTclCustomControlEvent_MouseDown::~UTclCustomControlEvent_MouseDown() {}
// End Class UTclCustomControlEvent_MouseDown

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseDown_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclCustomControlEvent_MouseDown, UTclCustomControlEvent_MouseDown::StaticClass, TEXT("UTclCustomControlEvent_MouseDown"), &Z_Registration_Info_UClass_UTclCustomControlEvent_MouseDown, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclCustomControlEvent_MouseDown), 4254149146U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseDown_h_563136608(TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseDown_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_4_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclCustomControlEvent_MouseDown_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
