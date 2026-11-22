// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/TclConnectionsWidget.h"
#include "Styling/SlateColor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclConnectionsWidget() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor(ETypeConstructPhase);
SLATECORE_API UScriptStruct* Z_Construct_UScriptStruct_FSlateColor(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UUserWidget(ETypeConstructPhase);
UMG_API UClass* Z_Construct_UClass_UTextBlock(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidget(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidget(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclConnectionsWidgetRowView(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnection(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionPrompt(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclPlatformConnectionResult(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_Connections(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclConnectionsWidget Function HandleConnectionChanged *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged_Statics
struct UHT_STATICS
{
	struct TclConnectionsWidget_eventHandleConnectionChanged_Parms
	{
		const UTclPlatformConnection* Connection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Connection = { "Connection", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclConnectionsWidget_eventHandleConnectionChanged_Parms, Connection), Z_Construct_UClass_UTclPlatformConnection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connection_MetaData), NewProp_Connection_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Connection,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleConnectionChanged Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclConnectionsWidget, nullptr, "HandleConnectionChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclConnectionsWidget_eventHandleConnectionChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclConnectionsWidget_eventHandleConnectionChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt_Statics
struct UHT_STATICS
{
	struct TclConnectionsWidget_eventHandleConnectPrompt_Parms
	{
		const UTclPlatformConnectionPrompt* Prompt;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclConnectionsWidget_eventHandleConnectPrompt_Parms, Prompt), Z_Construct_UClass_UTclPlatformConnectionPrompt, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Prompt,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleConnectPrompt Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclConnectionsWidget, nullptr, "HandleConnectPrompt", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclConnectionsWidget_eventHandleConnectPrompt_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclConnectionsWidget_eventHandleConnectPrompt_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult_Statics
struct UHT_STATICS
{
	struct TclConnectionsWidget_eventHandleConnectResult_Parms
	{
		const UTclPlatformConnectionResult* Result;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclConnectionsWidget_eventHandleConnectResult_Parms, Result), Z_Construct_UClass_UTclPlatformConnectionResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Result,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleConnectResult Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclConnectionsWidget, nullptr, "HandleConnectResult", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclConnectionsWidget_eventHandleConnectResult_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclConnectionsWidget_eventHandleConnectResult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclConnectionsWidget_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_bOpenBrowserAutomatically_SetBit(void* Obj)
	{
		((UTclConnectionsWidget*)Obj)->bOpenBrowserAutomatically = 1;
	}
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectionChanged, "HandleConnectionChanged" }, // d8bb0dbc517e00625f0960f07f9b50866b58177d
		{ &Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectPrompt, "HandleConnectPrompt" }, // c5bb91d78c5ccdc2a0c41d127ea6d6436ef13c06
		{ &Z_Construct_UFunction_UTclConnectionsWidget_HandleConnectResult, "HandleConnectResult" }, // b81dfe709ba5680cab3fa958cd4a44bb98baac0b
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclConnectionsWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclConnectionsWidget Property Definitions *******************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Platforms_Inner_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Platforms_Inner = { "Platforms", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, 0, Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(0, nullptr) }; // 5a38ea08a6ec159a3692361721fb23119659d1f4
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Platforms = { "Platforms", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Platforms), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platforms_MetaData), NewProp_Platforms_MetaData) }; // 5a38ea08a6ec159a3692361721fb23119659d1f4
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOpenBrowserAutomatically = { "bOpenBrowserAutomatically", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclConnectionsWidget), &UHT_STATICS::NewProp_bOpenBrowserAutomatically_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOpenBrowserAutomatically_MetaData), NewProp_bOpenBrowserAutomatically_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_FontSize = { "FontSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, FontSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FontSize_MetaData), NewProp_FontSize_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_TextColor = { "TextColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, TextColor), Z_Construct_UScriptStruct_FSlateColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextColor_MetaData), NewProp_TextColor_MetaData) }; // 6729668b160bf44192ac73f1927d27ad39ed16d6
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_MutedTextColor = { "MutedTextColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, MutedTextColor), Z_Construct_UScriptStruct_FSlateColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MutedTextColor_MetaData), NewProp_MutedTextColor_MetaData) }; // 6729668b160bf44192ac73f1927d27ad39ed16d6
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ButtonColor = { "ButtonColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, ButtonColor), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ButtonColor_MetaData), NewProp_ButtonColor_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ButtonTextColor = { "ButtonTextColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, ButtonTextColor), Z_Construct_UScriptStruct_FSlateColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ButtonTextColor_MetaData), NewProp_ButtonTextColor_MetaData) }; // 6729668b160bf44192ac73f1927d27ad39ed16d6
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Rows_Inner = { "Rows", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclConnectionsWidgetRowView, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_Rows = { "Rows", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Rows), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rows_MetaData), NewProp_Rows_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Note = { "Note", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Note), Z_Construct_UClass_UTextBlock, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Note_MetaData), NewProp_Note_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0144000000082008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UTclConnectionsWidget, Connections), Z_Construct_UClass_UTentacle_Connections, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Connections_MetaData), NewProp_Connections_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platforms_Inner_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platforms_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platforms,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOpenBrowserAutomatically,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FontSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TextColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MutedTextColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ButtonColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ButtonTextColor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rows_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rows,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Note,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Connections,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclConnectionsWidget Property Definitions *********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UUserWidget,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclConnectionsWidget,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclConnectionsWidget_StaticRegisterNativesUTclConnectionsWidget()
{
	UClass* Class = UTclConnectionsWidget::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclConnectionsWidget;
UClass* Z_Construct_UClass_UTclConnectionsWidget(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclConnectionsWidget;
		if (!Z_Registration_Info_UClass_UTclConnectionsWidget.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclConnectionsWidget"),
				Z_Registration_Info_UClass_UTclConnectionsWidget.InnerSingleton,
				UTclConnectionsWidget_StaticRegisterNativesUTclConnectionsWidget,
				DataSizeOf<TClass>(),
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
	if (!Z_Registration_Info_UClass_UTclConnectionsWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclConnectionsWidget.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclConnectionsWidget.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclConnectionsWidget);
UTclConnectionsWidget::~UTclConnectionsWidget() {}
// ********** End Class UTclConnectionsWidget ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclConnectionsWidget, TEXT("UTclConnectionsWidget"), &Z_Registration_Info_UClass_UTclConnectionsWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclConnectionsWidget), 2763269404U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclConnectionsWidget_h__Script_Tentacle_f530afc1f61fc077c35ebf2fa592f6c1164145cf{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
