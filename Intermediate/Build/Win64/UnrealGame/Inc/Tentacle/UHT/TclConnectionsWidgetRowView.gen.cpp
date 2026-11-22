// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/TclConnectionsWidgetRowView.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclConnectionsWidgetRowView() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidget_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView();
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister();
UMG_API UClass* Z_Construct_UClass_UButton_NoRegister();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclConnectionsWidgetRowView Function HandlePrimaryClicked ***************
struct Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandlePrimaryClicked constinit property declarations ******************
// ********** End Function HandlePrimaryClicked constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidgetRowView, nullptr, "HandlePrimaryClicked", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclConnectionsWidgetRowView::execHandlePrimaryClicked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandlePrimaryClicked();
	P_NATIVE_END;
}
// ********** End Class UTclConnectionsWidgetRowView Function HandlePrimaryClicked *****************

// ********** Begin Class UTclConnectionsWidgetRowView Function HandleSecondaryClicked *************
struct Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleSecondaryClicked constinit property declarations ****************
// ********** End Function HandleSecondaryClicked constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidgetRowView, nullptr, "HandleSecondaryClicked", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclConnectionsWidgetRowView::execHandleSecondaryClicked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleSecondaryClicked();
	P_NATIVE_END;
}
// ********** End Class UTclConnectionsWidgetRowView Function HandleSecondaryClicked ***************

// ********** Begin Class UTclConnectionsWidgetRowView *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclConnectionsWidgetRowView;
UClass* UTclConnectionsWidgetRowView::GetPrivateStaticClass()
{
	using TClass = UTclConnectionsWidgetRowView;
	if (!Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclConnectionsWidgetRowView"),
			Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.InnerSingleton,
			StaticRegisterNativesUTclConnectionsWidgetRowView,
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
	return Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView_NoRegister()
{
	return UTclConnectionsWidgetRowView::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * One platform's row in a Tentacle Connections Widget: its parts, and what it\n * last heard. A UObject so its buttons have a function to call.\n */" },
		{ "IncludePath", "UI/TclConnectionsWidgetRowView.h" },
		{ "IsBlueprintBase", "false" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
		{ "ToolTip", "One platform's row in a Tentacle Connections Widget: its parts, and what it\nlast heard. A UObject so its buttons have a function to call." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Owner_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Detail_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Primary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PrimaryLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Secondary_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondaryLabel_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "Comment", "/** The sign-in in progress, or null. Held here so it outlives the message that carried it. */" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
		{ "ToolTip", "The sign-in in progress, or null. Held here so it outlives the message that carried it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "Comment", "/** How the last sign-in ended, or null. */" },
		{ "ModuleRelativePath", "Private/UI/TclConnectionsWidgetRowView.h" },
		{ "ToolTip", "How the last sign-in ended, or null." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclConnectionsWidgetRowView constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Owner;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Status;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Detail;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Primary;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PrimaryLabel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Secondary;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SecondaryLabel;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Prompt;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclConnectionsWidgetRowView constinit property declarations ***************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandlePrimaryClicked"), .Pointer = &UTclConnectionsWidgetRowView::execHandlePrimaryClicked },
		{ .NameUTF8 = UTF8TEXT("HandleSecondaryClicked"), .Pointer = &UTclConnectionsWidgetRowView::execHandleSecondaryClicked },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandlePrimaryClicked, "HandlePrimaryClicked" }, // 826508663
		{ &Z_Construct_UFunction_UTclConnectionsWidgetRowView_HandleSecondaryClicked, "HandleSecondaryClicked" }, // 1780854577
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclConnectionsWidgetRowView>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics

// ********** Begin Class UTclConnectionsWidgetRowView Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Owner = { "Owner", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Owner), Z_Construct_UClass_UTclConnectionsWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Owner_MetaData), NewProp_Owner_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Status), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Detail), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Detail_MetaData), NewProp_Detail_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Primary = { "Primary", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Primary), Z_Construct_UClass_UButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Primary_MetaData), NewProp_Primary_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_PrimaryLabel = { "PrimaryLabel", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, PrimaryLabel), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PrimaryLabel_MetaData), NewProp_PrimaryLabel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Secondary = { "Secondary", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Secondary), Z_Construct_UClass_UButton_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Secondary_MetaData), NewProp_Secondary_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_SecondaryLabel = { "SecondaryLabel", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, SecondaryLabel), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondaryLabel_MetaData), NewProp_SecondaryLabel_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidgetRowView, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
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
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::PropPointers) < 2048);
// ********** End Class UTclConnectionsWidgetRowView Property Definitions **************************
UObject* (*const Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::DependentSingletons) < 16);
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
void UTclConnectionsWidgetRowView::StaticRegisterNativesUTclConnectionsWidgetRowView()
{
	UClass* Class = UTclConnectionsWidgetRowView::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView()
{
	if (!Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.OuterSingleton, Z_Construct_UClass_UTclConnectionsWidgetRowView_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclConnectionsWidgetRowView.OuterSingleton;
}
UTclConnectionsWidgetRowView::UTclConnectionsWidgetRowView(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclConnectionsWidgetRowView);
UTclConnectionsWidgetRowView::~UTclConnectionsWidgetRowView() {}
// ********** End Class UTclConnectionsWidgetRowView ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclConnectionsWidgetRowView, UTclConnectionsWidgetRowView::StaticClass, TEXT("UTclConnectionsWidgetRowView"), &Z_Registration_Info_UClass_UTclConnectionsWidgetRowView, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclConnectionsWidgetRowView), 1198593526U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h__Script_Tentacle_4099232639{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Private_UI_TclConnectionsWidgetRowView_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
