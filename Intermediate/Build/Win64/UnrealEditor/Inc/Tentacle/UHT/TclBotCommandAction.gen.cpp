// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclBotCommandAction.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclBotCommandAction() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction();
	TENTACLE_API UClass* Z_Construct_UClass_UTclBotCommandAction_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclBotCommandAction::StaticRegisterNativesUTclBotCommandAction()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclBotCommandAction);
	UClass* Z_Construct_UClass_UTclBotCommandAction_NoRegister()
	{
		return UTclBotCommandAction::StaticClass();
	}
	struct Z_Construct_UClass_UTclBotCommandAction_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclBotCommandAction_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclBotCommandAction_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Something a bot command does besides replying (union of every action). */" },
		{ "DisplayName", "BotCommandAction" },
		{ "IncludePath", "Sdk/TclBotCommandAction.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclBotCommandAction.h" },
		{ "ToolTip", "Something a bot command does besides replying (union of every action)." },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclBotCommandAction_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclBotCommandAction>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclBotCommandAction_Statics::ClassParams = {
		&UTclBotCommandAction::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclBotCommandAction_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclBotCommandAction_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclBotCommandAction()
	{
		if (!Z_Registration_Info_UClass_UTclBotCommandAction.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclBotCommandAction.OuterSingleton, Z_Construct_UClass_UTclBotCommandAction_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclBotCommandAction.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclBotCommandAction>()
	{
		return UTclBotCommandAction::StaticClass();
	}
	UTclBotCommandAction::UTclBotCommandAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclBotCommandAction);
	UTclBotCommandAction::~UTclBotCommandAction() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclBotCommandAction, UTclBotCommandAction::StaticClass, TEXT("UTclBotCommandAction"), &Z_Registration_Info_UClass_UTclBotCommandAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclBotCommandAction), 1779404170U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_2184218680(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclBotCommandAction_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
