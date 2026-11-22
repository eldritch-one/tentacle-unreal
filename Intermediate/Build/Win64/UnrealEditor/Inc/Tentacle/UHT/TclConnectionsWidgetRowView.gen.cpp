// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../../Private/UI/TclConnectionsWidgetRowView.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclConnectionsWidgetRowView() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidget_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView();
	TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UButton_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclConnectionsWidgetRowView::execHandleSecondaryClicked)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleSecondaryClicked();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclConnectionsWidgetRowView::execHandlePrimaryClicked)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandlePrimaryClicked();
		P_NATIVE_END;
	}
	void UTclConnectionsWidgetRowView::StaticRegisterNativesUTclConnectionsWidgetRowView()
	{
		UClass* Class = UTclConnectionsWidgetRowView::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "HandlePrimaryClicked", &UTclConnectionsWidgetRowView::execHandlePrimaryClicked },
			{ "HandleSecondaryClicked", &UTclConnectionsWidgetRowView::execHandleSecondaryClicked },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidgetRowView, nullptr, "HandlePrimaryClicked", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidgetRowView, nullptr, "HandleSecondaryClicked", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclConnectionsWidgetRowView);
	UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView_NoRegister()
	{
		return UTclConnectionsWidgetRowView::StaticClass();
	}
	struct Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Owner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Owner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Status;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Detail_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Detail;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Primary_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Primary;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PrimaryLabel_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_PrimaryLabel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Secondary_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Secondary;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SecondaryLabel_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_SecondaryLabel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Prompt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Result;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked, "HandlePrimaryClicked" }, // 2759667319
		{ &Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked, "HandleSecondaryClicked" }, // 3379496889
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * One platform's row in a Tentacle Connections Widget: its parts, and what it\n * last heard. A UObject so its buttons have a function to call.\n */" },
		{ "IncludePath", "UI/TclConnectionsWidgetRowView.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
		{ "ToolTip", "One platform's row in a Tentacle Connections Widget: its parts, and what it\nlast heard. A UObject so its buttons have a function to call." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Owner_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Owner = { "Owner", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Owner), Z_Construct_UClass_UTclConnectionsWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Owner_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Owner_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Status_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Status), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Status_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Status_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Detail_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Detail), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Detail_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Detail_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Primary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Primary = { "Primary", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Primary), Z_Construct_UClass_UButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Primary_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Primary_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_PrimaryLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_PrimaryLabel = { "PrimaryLabel", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, PrimaryLabel), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_PrimaryLabel_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_PrimaryLabel_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Secondary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Secondary = { "Secondary", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Secondary), Z_Construct_UClass_UButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Secondary_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Secondary_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_SecondaryLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_SecondaryLabel = { "SecondaryLabel", nullptr, (EPropertyFlags)0x0014000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, SecondaryLabel), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_SecondaryLabel_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_SecondaryLabel_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Prompt_MetaData[] = {
		{ "Comment", "/** The sign-in in progress, or null. Held here so it outlives the message that carried it. */" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
		{ "ToolTip", "The sign-in in progress, or null. Held here so it outlives the message that carried it." },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0014000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Prompt_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Prompt_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Result_MetaData[] = {
		{ "Comment", "/** How the last sign-in ended, or null. */" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
		{ "ToolTip", "How the last sign-in ended, or null." },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0014000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Result_MetaData), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Result_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Owner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Status,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Detail,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Primary,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_PrimaryLabel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Secondary,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_SecondaryLabel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Prompt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Result,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclConnectionsWidgetRowView>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::ClassParams = {
		&UTclConnectionsWidgetRowView::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::PropPointers),
		0,
		0x048000A8u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView()
	{
		if (!Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.OuterSingleton, Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclConnectionsWidgetRowView>()
	{
		return UTclConnectionsWidgetRowView::StaticClass();
	}
	UTclConnectionsWidgetRowView::UTclConnectionsWidgetRowView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclConnectionsWidgetRowView);
	UTclConnectionsWidgetRowView::~UTclConnectionsWidgetRowView() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclConnectionsWidgetRowView, UTclConnectionsWidgetRowView::StaticClass, TEXT("UTclConnectionsWidgetRowView"), &Z_Registration_Info_UClass_UTclConnectionsWidgetRowView, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclConnectionsWidgetRowView), 1373394809U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h_4207151949(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
