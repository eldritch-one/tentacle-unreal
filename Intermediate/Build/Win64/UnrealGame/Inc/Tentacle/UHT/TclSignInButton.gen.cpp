// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/TclSignInButton.h"
#include "UI/TclSignInState.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclSignInButton() {}

// ********** Begin Cross Module References ********************************************************
UMG_API UClass* Z_Construct_UClass_UButton(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInButton(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInButton(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclSignInController(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclSignInButton Function GetSignInController ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics
struct UHT_STATICS
{
	struct TclSignInButton_eventGetSignInController_Parms
	{
		UTclSignInController* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The controller behind the button, for its Sign In, Cancel, Disconnect, and Open Page; null before the button is built. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "The controller behind the button, for its Sign In, Cancel, Disconnect, and Open Page; null before the button is built." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSignInController constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSignInController constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSignInController Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInButton_eventGetSignInController_Parms, ReturnValue), Z_Construct_UClass_UTclSignInController, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSignInController Property Definitions ********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclSignInButton, nullptr, "GetSignInController", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclSignInButton_eventGetSignInController_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclSignInButton_eventGetSignInController_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInButton_GetSignInController(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclSignInButton::execGetSignInController)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclSignInController**)Z_Param__Result=P_THIS->GetSignInController();
	P_NATIVE_END;
}
// ********** End Class UTclSignInButton Function GetSignInController ******************************

// ********** Begin Class UTclSignInButton Function GetSignInState *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics
struct UHT_STATICS
{
	struct TclSignInButton_eventGetSignInState_Parms
	{
		FTclSignInState ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the button shows now. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "What the button shows now." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSignInState constinit property declarations ************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSignInState constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSignInState Property Definitions ***********************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInButton_eventGetSignInState_Parms, ReturnValue), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(0, nullptr) }; // 0cda327f3435e41bd05718f9e41167d4e986eda0
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetSignInState Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclSignInButton, nullptr, "GetSignInState", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclSignInButton_eventGetSignInState_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclSignInButton_eventGetSignInState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInButton_GetSignInState(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclSignInButton::execGetSignInState)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTclSignInState*)Z_Param__Result=P_THIS->GetSignInState();
	P_NATIVE_END;
}
// ********** End Class UTclSignInButton Function GetSignInState ***********************************

// ********** Begin Class UTclSignInButton Function HandleClicked **********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleClicked constinit property declarations *************************
// ********** End Function HandleClicked constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclSignInButton, nullptr, "HandleClicked", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTclSignInButton_HandleClicked(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclSignInButton::execHandleClicked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleClicked();
	P_NATIVE_END;
}
// ********** End Class UTclSignInButton Function HandleClicked ************************************

// ********** Begin Class UTclSignInButton Function HandleStateChanged *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics
struct UHT_STATICS
{
	struct TclSignInButton_eventHandleStateChanged_Parms
	{
		FTclSignInState State;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleStateChanged constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleStateChanged constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleStateChanged Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInButton_eventHandleStateChanged_Parms, State), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 0cda327f3435e41bd05718f9e41167d4e986eda0
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_State,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleStateChanged Property Definitions *********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclSignInButton, nullptr, "HandleStateChanged", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclSignInButton_eventHandleStateChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclSignInButton_eventHandleStateChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclSignInButton_HandleStateChanged(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclSignInButton::execHandleStateChanged)
{
	P_GET_STRUCT_REF(FTclSignInState,Z_Param_Out_State);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleStateChanged(Z_Param_Out_State);
	P_NATIVE_END;
}
// ********** End Class UTclSignInButton Function HandleStateChanged *******************************

// ********** Begin Class UTclSignInButton *********************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclSignInButton_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * A button that signs the player in to one platform, with no look of its own:\n * style it like any Button and put what you like inside it.\n *\n * A click does what the button's state says: Connect signs the player in and\n * opens the sign-in page, Cancel abandons a sign-in in progress, and Disconnect\n * signs the account out. The first Text Block inside it reads the label, unless\n * Set Label is off, and the button is disabled while it cannot be pressed. On\n * Sign In State Changed hands you the whole state, the status line and the\n * code for Twitch or YouTube included, to show wherever you like.\n *\n * Only Tentacle embedded in the game signs players in; with the Tentacle app the\n * button stays disabled. For a button of your own, use Create Sign In\n * Controller instead.\n */" },
		{ "DisplayName", "Tentacle Sign In Button" },
		{ "IncludePath", "UI/TclSignInButton.h" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "A button that signs the player in to one platform, with no look of its own:\nstyle it like any Button and put what you like inside it.\n\nA click does what the button's state says: Connect signs the player in and\nopens the sign-in page, Cancel abandons a sign-in in progress, and Disconnect\nsigns the account out. The first Text Block inside it reads the label, unless\nSet Label is off, and the button is disabled while it cannot be pressed. On\nSign In State Changed hands you the whole state, the status line and the\ncode for Twitch or YouTube included, to show wherever you like.\n\nOnly Tentacle embedded in the game signs players in; with the Tentacle app the\nbutton stays disabled. For a button of your own, use Create Sign In\nController instead." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The platform the button signs in to. Read when the button is built. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "The platform the button signs in to. Read when the button is built." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOpenBrowser_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Open the sign-in page in the player's browser when signing in needs it. Off, open the state's Url yourself. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Open the sign-in page in the player's browser when signing in needs it. Off, open the state's Url yourself." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSetLabel_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Keep the first Text Block inside the button reading the label: Connect, Cancel, Disconnect, or Sign in again. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Keep the first Text Block inside the button reading the label: Connect, Cancel, Disconnect, or Sign in again." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDisableWhenUnavailable_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Disable the button while it cannot be pressed: with the Tentacle app, and while Tentacle starts. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Disable the button while it cannot be pressed: with the Tentacle app, and while Tentacle starts." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnSignInStateChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Fires once as the button starts, and whenever what it shows changes, the countdown while signing in included. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Fires once as the button starts, and whenever what it shows changes, the countdown while signing in included." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Controller_MetaData[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclSignInButton constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static void NewProp_bOpenBrowser_SetBit(void* Obj)
	{
		((UTclSignInButton*)Obj)->bOpenBrowser = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpenBrowser;
	static void NewProp_bSetLabel_SetBit(void* Obj)
	{
		((UTclSignInButton*)Obj)->bSetLabel = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSetLabel;
	static void NewProp_bDisableWhenUnavailable_SetBit(void* Obj)
	{
		((UTclSignInButton*)Obj)->bDisableWhenUnavailable = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDisableWhenUnavailable;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSignInStateChanged;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclSignInButton constinit property declarations ***************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetSignInController"), .Pointer = &UTclSignInButton::execGetSignInController },
		{ .NameUTF8 = UTF8TEXT("GetSignInState"), .Pointer = &UTclSignInButton::execGetSignInState },
		{ .NameUTF8 = UTF8TEXT("HandleClicked"), .Pointer = &UTclSignInButton::execHandleClicked },
		{ .NameUTF8 = UTF8TEXT("HandleStateChanged"), .Pointer = &UTclSignInButton::execHandleStateChanged },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclSignInButton_GetSignInController, "GetSignInController" }, // 7dce636f6925adbd9e6a86c9ea0e07db69650c55
		{ &Z_Construct_UFunction_UTclSignInButton_GetSignInState, "GetSignInState" }, // bdbbbb8ef5f66c4970245c3188cc56c1d4ecb897
		{ &Z_Construct_UFunction_UTclSignInButton_HandleClicked, "HandleClicked" }, // 1137ea94d1497d1372e7f80d0d6a3580935e2d8a
		{ &Z_Construct_UFunction_UTclSignInButton_HandleStateChanged, "HandleStateChanged" }, // 55ae454fdd9217820278b29410d1975bb6e6caa5
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSignInButton>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclSignInButton Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInButton, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 5a38ea08a6ec159a3692361721fb23119659d1f4
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bOpenBrowser = { "bOpenBrowser", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSignInButton), &UHT_STATICS::NewProp_bOpenBrowser_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOpenBrowser_MetaData), NewProp_bOpenBrowser_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSetLabel = { "bSetLabel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSignInButton), &UHT_STATICS::NewProp_bSetLabel_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSetLabel_MetaData), NewProp_bSetLabel_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bDisableWhenUnavailable = { "bDisableWhenUnavailable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSignInButton), &UHT_STATICS::NewProp_bDisableWhenUnavailable_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDisableWhenUnavailable_MetaData), NewProp_bDisableWhenUnavailable_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnSignInStateChanged = { "OnSignInStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInButton, OnSignInStateChanged), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnSignInStateChanged_MetaData), NewProp_OnSignInStateChanged_MetaData) }; // 68fb5357018db96cf0e33f190103237268a7509d
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInButton, Controller), Z_Construct_UClass_UTclSignInController, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Controller_MetaData), NewProp_Controller_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bOpenBrowser,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSetLabel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bDisableWhenUnavailable,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnSignInStateChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Controller,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclSignInButton Property Definitions **************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UButton,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclSignInButton,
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
	0x00B000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclSignInButton_StaticRegisterNativesUTclSignInButton()
{
	UClass* Class = UTclSignInButton::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclSignInButton;
UClass* Z_Construct_UClass_UTclSignInButton(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclSignInButton;
		if (!Z_Registration_Info_UClass_UTclSignInButton.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclSignInButton"),
				Z_Registration_Info_UClass_UTclSignInButton.InnerSingleton,
				UTclSignInButton_StaticRegisterNativesUTclSignInButton,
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
		return Z_Registration_Info_UClass_UTclSignInButton.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclSignInButton.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSignInButton.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclSignInButton.OuterSingleton;
}
#undef UHT_STATICS
UTclSignInButton::UTclSignInButton(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclSignInButton);
UTclSignInButton::~UTclSignInButton() {}
// ********** End Class UTclSignInButton ***********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclSignInButton, TEXT("UTclSignInButton"), &Z_Registration_Info_UClass_UTclSignInButton, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSignInButton), 821914561U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h__Script_Tentacle_7414d84a4e2801c114188e6cee72403363d0f41d{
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
