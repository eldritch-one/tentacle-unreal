// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/TclConnectionsWidget.h"
#include "Styling/SlateColor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclConnectionsWidget() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
SLATECORE_API UScriptStruct* Z_Construct_UScriptStruct_FSlateColor();
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidget();
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidget_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclConnectionsWidget Function HandleConnectionChanged *******************
struct Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics
{
	struct TclConnectionsWidget_eventHandleConnectionChanged_Parms
	{
		const UTclPlatformConnection* Connection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connection_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleConnectionChanged constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connection;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleConnectionChanged constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleConnectionChanged Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::NewProp_Connection = { "Connection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclConnectionsWidget_eventHandleConnectionChanged_Parms, Connection), Z_Construct_UClass_UTclPlatformConnection_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connection_MetaData), NewProp_Connection_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::NewProp_Connection,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::PropPointers) < 2048);
// ********** End Function HandleConnectionChanged Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidget, nullptr, "HandleConnectionChanged", 	Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::TclConnectionsWidget_eventHandleConnectionChanged_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::TclConnectionsWidget_eventHandleConnectionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclConnectionsWidget::execHandleConnectionChanged)
{
	P_GET_OBJECT(UTclPlatformConnection,Z_Param_Connection);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleConnectionChanged(Z_Param_Connection);
	P_NATIVE_END;
}
// ********** End Class UTclConnectionsWidget Function HandleConnectionChanged *********************

// ********** Begin Class UTclConnectionsWidget Function HandleConnectPrompt ***********************
struct Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics
{
	struct TclConnectionsWidget_eventHandleConnectPrompt_Parms
	{
		const UTclPlatformConnectionPrompt* Prompt;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleConnectPrompt constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Prompt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleConnectPrompt constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleConnectPrompt Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclConnectionsWidget_eventHandleConnectPrompt_Parms, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::NewProp_Prompt,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::PropPointers) < 2048);
// ********** End Function HandleConnectPrompt Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidget, nullptr, "HandleConnectPrompt", 	Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::TclConnectionsWidget_eventHandleConnectPrompt_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::TclConnectionsWidget_eventHandleConnectPrompt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclConnectionsWidget::execHandleConnectPrompt)
{
	P_GET_OBJECT(UTclPlatformConnectionPrompt,Z_Param_Prompt);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleConnectPrompt(Z_Param_Prompt);
	P_NATIVE_END;
}
// ********** End Class UTclConnectionsWidget Function HandleConnectPrompt *************************

// ********** Begin Class UTclConnectionsWidget Function HandleConnectResult ***********************
struct Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics
{
	struct TclConnectionsWidget_eventHandleConnectResult_Parms
	{
		const UTclPlatformConnectionResult* Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleConnectResult constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Result;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleConnectResult constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleConnectResult Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclConnectionsWidget_eventHandleConnectResult_Parms, Result), Z_Construct_UClass_UTclPlatformConnectionResult_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::PropPointers) < 2048);
// ********** End Function HandleConnectResult Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclConnectionsWidget, nullptr, "HandleConnectResult", 	Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::TclConnectionsWidget_eventHandleConnectResult_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::TclConnectionsWidget_eventHandleConnectResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclConnectionsWidget::execHandleConnectResult)
{
	P_GET_OBJECT(UTclPlatformConnectionResult,Z_Param_Result);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleConnectResult(Z_Param_Result);
	P_NATIVE_END;
}
// ********** End Class UTclConnectionsWidget Function HandleConnectResult *************************

// ********** Begin Class UTclConnectionsWidget ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclConnectionsWidget;
UClass* UTclConnectionsWidget::GetPrivateStaticClass()
{
	using TClass = UTclConnectionsWidget;
	if (!Z_Registration_Info_UClass_UTclConnectionsWidget.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclConnectionsWidget"),
			Z_Registration_Info_UClass_UTclConnectionsWidget.InnerSingleton,
			StaticRegisterNativesUTclConnectionsWidget,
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
	return Z_Registration_Info_UClass_UTclConnectionsWidget.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclConnectionsWidget_NoRegister()
{
	return UTclConnectionsWidget::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclConnectionsWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * A ready-made sign-in screen for Embedded mode: one row per platform, with its\n * status and a button to connect, disconnect, or sign in again.\n *\n * Create it with Create Widget and add it to the viewport, or place it inside a\n * Widget Blueprint of your own, and the player can connect their Twitch, Kick,\n * or YouTube channel with no graph of yours. While signing in, it opens the\n * sign-in page in the player's browser, shows the code to enter there for\n * Twitch or YouTube and how long it has left, and offers to open the page again\n * or cancel; afterwards it says why a sign-in that did not connect failed. With\n * the Tentacle actor in Paired mode it shows one line saying the Tentacle app\n * connects the platforms instead, and it moves between the two when the game\n * switches modes. For a sign-in screen of your own, use Tentacle Sign In\n * Buttons, or the Sign In node.\n */" },
		{ "DisplayName", "Tentacle Connections Widget" },
		{ "IncludePath", "UI/TclConnectionsWidget.h" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "A ready-made sign-in screen for Embedded mode: one row per platform, with its\nstatus and a button to connect, disconnect, or sign in again.\n\nCreate it with Create Widget and add it to the viewport, or place it inside a\nWidget Blueprint of your own, and the player can connect their Twitch, Kick,\nor YouTube channel with no graph of yours. While signing in, it opens the\nsign-in page in the player's browser, shows the code to enter there for\nTwitch or YouTube and how long it has left, and offers to open the page again\nor cancel; afterwards it says why a sign-in that did not connect failed. With\nthe Tentacle actor in Paired mode it shows one line saying the Tentacle app\nconnects the platforms instead, and it moves between the two when the game\nswitches modes. For a sign-in screen of your own, use Tentacle Sign In\nButtons, or the Sign In node." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platforms_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The platforms to offer, in the order they are listed. Read when the widget is built. */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "The platforms to offer, in the order they are listed. Read when the widget is built." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOpenBrowserAutomatically_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n\x09 * Open the sign-in page in the player's browser as soon as signing in needs\n\x09 * them. Off, the row offers a button for it instead.\n\x09 */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "Open the sign-in page in the player's browser as soon as signing in needs\nthem. Off, the row offers a button for it instead." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FontSize_MetaData[] = {
		{ "Category", "Tentacle|Look" },
		{ "Comment", "/** The size of the platform names and statuses; the detail line is a little smaller. */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "The size of the platform names and statuses; the detail line is a little smaller." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextColor_MetaData[] = {
		{ "Category", "Tentacle|Look" },
		{ "Comment", "/** The colour of the platform names and statuses. */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "The colour of the platform names and statuses." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MutedTextColor_MetaData[] = {
		{ "Category", "Tentacle|Look" },
		{ "Comment", "/** The colour of the detail line under a status. */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "The colour of the detail line under a status." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ButtonColor_MetaData[] = {
		{ "Category", "Tentacle|Look" },
		{ "Comment", "/** The colour the buttons are tinted. */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "The colour the buttons are tinted." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ButtonTextColor_MetaData[] = {
		{ "Category", "Tentacle|Look" },
		{ "Comment", "/** The colour of the buttons' labels. */" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
		{ "ToolTip", "The colour of the buttons' labels." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Rows_MetaData[] = {
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Note_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/TclConnectionsWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclConnectionsWidget constinit property declarations ********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platforms_Inner_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platforms_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Platforms;
	static void NewProp_bOpenBrowserAutomatically_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpenBrowserAutomatically;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FontSize;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TextColor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MutedTextColor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ButtonColor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ButtonTextColor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Rows_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Rows;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Note;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Connections;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclConnectionsWidget constinit property declarations **********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleConnectionChanged"), .Pointer = &UTclConnectionsWidget::execHandleConnectionChanged },
		{ .NameUTF8 = UTF8TEXT("HandleConnectPrompt"), .Pointer = &UTclConnectionsWidget::execHandleConnectPrompt },
		{ .NameUTF8 = UTF8TEXT("HandleConnectResult"), .Pointer = &UTclConnectionsWidget::execHandleConnectResult },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged, "HandleConnectionChanged" }, // 2825749083
		{ &Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt, "HandleConnectPrompt" }, // 3044006102
		{ &Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult, "HandleConnectResult" }, // 3084931655
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclConnectionsWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclConnectionsWidget_Statics

// ********** Begin Class UTclConnectionsWidget Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Platforms_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Platforms_Inner = { "Platforms", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 2218283217
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Platforms = { "Platforms", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Platforms), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platforms_MetaData), NewProp_Platforms_MetaData) }; // 2218283217
void Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_bOpenBrowserAutomatically_SetBit(void* Obj)
{
	((UTclConnectionsWidget*)Obj)->bOpenBrowserAutomatically = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_bOpenBrowserAutomatically = { "bOpenBrowserAutomatically", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclConnectionsWidget), &Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_bOpenBrowserAutomatically_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOpenBrowserAutomatically_MetaData), NewProp_bOpenBrowserAutomatically_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_FontSize = { "FontSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, FontSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FontSize_MetaData), NewProp_FontSize_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_TextColor = { "TextColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, TextColor), Z_Construct_UScriptStruct_FSlateColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextColor_MetaData), NewProp_TextColor_MetaData) }; // 1663967387
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_MutedTextColor = { "MutedTextColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, MutedTextColor), Z_Construct_UScriptStruct_FSlateColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MutedTextColor_MetaData), NewProp_MutedTextColor_MetaData) }; // 1663967387
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_ButtonColor = { "ButtonColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, ButtonColor), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ButtonColor_MetaData), NewProp_ButtonColor_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_ButtonTextColor = { "ButtonTextColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, ButtonTextColor), Z_Construct_UScriptStruct_FSlateColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ButtonTextColor_MetaData), NewProp_ButtonTextColor_MetaData) }; // 1663967387
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Rows_Inner = { "Rows", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclConnectionsWidgetRowView_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Rows = { "Rows", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Rows), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rows_MetaData), NewProp_Rows_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Note = { "Note", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Note), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Note_MetaData), NewProp_Note_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Connections), Z_Construct_UClass_UTentacle_Connections_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connections_MetaData), NewProp_Connections_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclConnectionsWidget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Platforms_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Platforms_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Platforms,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_bOpenBrowserAutomatically,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_FontSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_TextColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_MutedTextColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_ButtonColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_ButtonTextColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Rows_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Rows,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Note,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclConnectionsWidget_Statics::NewProp_Connections,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidget_Statics::PropPointers) < 2048);
// ********** End Class UTclConnectionsWidget Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UTclConnectionsWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclConnectionsWidget_Statics::ClassParams = {
	&UTclConnectionsWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclConnectionsWidget_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidget_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclConnectionsWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclConnectionsWidget_Statics::Class_MetaDataParams)
};
void UTclConnectionsWidget::StaticRegisterNativesUTclConnectionsWidget()
{
	UClass* Class = UTclConnectionsWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclConnectionsWidget_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclConnectionsWidget()
{
	if (!Z_Registration_Info_UClass_UTclConnectionsWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclConnectionsWidget.OuterSingleton, Z_Construct_UClass_UTclConnectionsWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclConnectionsWidget.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclConnectionsWidget);
UTclConnectionsWidget::~UTclConnectionsWidget() {}
// ********** End Class UTclConnectionsWidget ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclConnectionsWidget, UTclConnectionsWidget::StaticClass, TEXT("UTclConnectionsWidget"), &Z_Registration_Info_UClass_UTclConnectionsWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclConnectionsWidget), 3066599003U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_2745136745{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
