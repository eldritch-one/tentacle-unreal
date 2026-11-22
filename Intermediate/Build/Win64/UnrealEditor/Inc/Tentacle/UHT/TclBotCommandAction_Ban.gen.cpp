// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction_Ban.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction_Ban() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Ban();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_Ban_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclBotCommandAction_Ban::StaticRegisterNativesUTclBotCommandAction_Ban()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBotCommandAction_Ban);
	UClass* Z_Construct_UClass_UTclBotCommandAction_Ban_NoRegister()
	{
		return UTclBotCommandAction_Ban::StaticClass();
	}
	struct Z_Construct_UClass_UTclBotCommandAction_Ban_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Reason_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Reason;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclBotCommandAction,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Bans the viewer who used the command. */" },
		{ "DisplayName", "BotCommandAction_Ban" },
		{ "IncludePath", "Sdk/TclBotCommandAction_Ban.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Ban.h" },
		{ "ToolTip", "Bans the viewer who used the command." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction_Ban.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason = { "Reason", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclBotCommandAction_Ban, Reason), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason_MetaData), Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::NewProp_Reason,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction_Ban>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::ClassParams = {
		&UTclBotCommandAction_Ban::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclBotCommandAction_Ban()
	{
		if (!Z_Registration_Info_UClass_UTclBotCommandAction_Ban.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction_Ban.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Ban_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclBotCommandAction_Ban.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclBotCommandAction_Ban>()
	{
		return UTclBotCommandAction_Ban::StaticClass();
	}
	UTclBotCommandAction_Ban::UTclBotCommandAction_Ban(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommandAction_Ban);
	UTclBotCommandAction_Ban::~UTclBotCommandAction_Ban() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction_Ban, UTclBotCommandAction_Ban::StaticClass, TEXT("UTclBotCommandAction_Ban"), &Z_Registration_Info_UClass_UTclBotCommandAction_Ban, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction_Ban), 3863722678U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h_3811861056(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_Ban_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
