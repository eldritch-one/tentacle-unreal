// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclMsg_ServerToClient_ViewerActionAction.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclMsg_ServerToClient_ViewerActionAction() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction();
	TENTACLE_API UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerAction_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclViewerData_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	void UTclMsg_ServerToClient_ViewerActionAction::StaticRegisterNativesUTclMsg_ServerToClient_ViewerActionAction()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclMsg_ServerToClient_ViewerActionAction);
	UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_NoRegister()
	{
		return UTclMsg_ServerToClient_ViewerActionAction::StaticClass();
	}
	struct Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Action_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Action;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Viewer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Viewer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UTclMsg_ServerToClient,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::DependentSingletons) < 16);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Msg_ServerToClient_ViewerActionAction" },
		{ "IncludePath", "Sdk/TclMsg_ServerToClient_ViewerActionAction.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_ViewerActionAction.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Action_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_ViewerActionAction.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Action = { "Action", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_ViewerActionAction, Action), Z_Construct_UClass_UTclViewerAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Action_MetaData), Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Action_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Viewer_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclMsg_ServerToClient_ViewerActionAction.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Viewer = { "Viewer", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclMsg_ServerToClient_ViewerActionAction, Viewer), Z_Construct_UClass_UTclViewerData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Viewer_MetaData), Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Viewer_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Action,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::NewProp_Viewer,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclMsg_ServerToClient_ViewerActionAction>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::ClassParams = {
		&UTclMsg_ServerToClient_ViewerActionAction::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction()
	{
		if (!Z_Registration_Info_UClass_UTclMsg_ServerToClient_ViewerActionAction.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclMsg_ServerToClient_ViewerActionAction.OuterSingleton, Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclMsg_ServerToClient_ViewerActionAction.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclMsg_ServerToClient_ViewerActionAction>()
	{
		return UTclMsg_ServerToClient_ViewerActionAction::StaticClass();
	}
	UTclMsg_ServerToClient_ViewerActionAction::UTclMsg_ServerToClient_ViewerActionAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclMsg_ServerToClient_ViewerActionAction);
	UTclMsg_ServerToClient_ViewerActionAction::~UTclMsg_ServerToClient_ViewerActionAction() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ViewerActionAction_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ViewerActionAction_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclMsg_ServerToClient_ViewerActionAction, UTclMsg_ServerToClient_ViewerActionAction::StaticClass, TEXT("UTclMsg_ServerToClient_ViewerActionAction"), &Z_Registration_Info_UClass_UTclMsg_ServerToClient_ViewerActionAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclMsg_ServerToClient_ViewerActionAction), 1409403580U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ViewerActionAction_h_2343239590(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ViewerActionAction_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclMsg_ServerToClient_ViewerActionAction_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
