// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../UI/TclSignInButton.h"
#include "../UI/TclSignInState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclSignInButton() {}
// Cross Module References
	TENTACLE_API UClass* Z_Construct_UClass_UTclSignInButton();
	TENTACLE_API UClass* Z_Construct_UClass_UTclSignInButton_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclSignInController_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState();
	UMG_API UClass* Z_Construct_UClass_UButton();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclSignInButton::execHandleStateChanged)
	{
		P_GET_STRUCT_REF(FTclSignInState,Z_Param_Out_State);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleStateChanged(Z_Param_Out_State);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInButton::execHandleClicked)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleClicked();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInButton::execGetSignInController)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTclSignInController**)Z_Param__Result=P_THIS->GetSignInController();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclSignInButton::execGetSignInState)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FTclSignInState*)Z_Param__Result=P_THIS->GetSignInState();
		P_NATIVE_END;
	}
	void UTclSignInButton::StaticRegisterNativesUTclSignInButton()
	{
		UClass* Class = UTclSignInButton::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetSignInController", &UTclSignInButton::execGetSignInController },
			{ "GetSignInState", &UTclSignInButton::execGetSignInState },
			{ "HandleClicked", &UTclSignInButton::execHandleClicked },
			{ "HandleStateChanged", &UTclSignInButton::execHandleStateChanged },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics
	{
		struct TclSignInButton_eventGetSignInController_Parms
		{
			UTclSignInController* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInButton_eventGetSignInController_Parms, ReturnValue), Z_Construct_UClass_UTclSignInController_NoRegister, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The controller behind the button, for its Sign In, Cancel, Disconnect, and Open Page; null before the button is built. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "The controller behind the button, for its Sign In, Cancel, Disconnect, and Open Page; null before the button is built." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInButton, nullptr, "GetSignInController", nullptr, nullptr, Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::TclSignInButton_eventGetSignInController_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::TclSignInButton_eventGetSignInController_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclSignInButton_GetSignInController()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInButton_GetSignInController_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics
	{
		struct TclSignInButton_eventGetSignInState_Parms
		{
			FTclSignInState ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInButton_eventGetSignInState_Parms, ReturnValue), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(0, nullptr) }; // 1862509579
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the button shows now. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "What the button shows now." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInButton, nullptr, "GetSignInState", nullptr, nullptr, Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::TclSignInButton_eventGetSignInState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::TclSignInButton_eventGetSignInState_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclSignInButton_GetSignInState()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInButton_GetSignInState_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInButton, nullptr, "HandleClicked", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTclSignInButton_HandleClicked()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInButton_HandleClicked_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics
	{
		struct TclSignInButton_eventHandleStateChanged_Parms
		{
			FTclSignInState State;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_State;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::NewProp_State_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclSignInButton_eventHandleStateChanged_Parms, State), Z_Construct_UScriptStruct_FTclSignInState, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::NewProp_State_MetaData), Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::NewProp_State_MetaData) }; // 1862509579
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::NewProp_State,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclSignInButton, nullptr, "HandleStateChanged", nullptr, nullptr, Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::TclSignInButton_eventHandleStateChanged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::TclSignInButton_eventHandleStateChanged_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclSignInButton_HandleStateChanged()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclSignInButton_HandleStateChanged_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclSignInButton);
	UClass* Z_Construct_UClass_UTclSignInButton_NoRegister()
	{
		return UTclSignInButton::StaticClass();
	}
	struct Z_Construct_UClass_UTclSignInButton_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bOpenBrowser_MetaData[];
#endif
		static void NewProp_bOpenBrowser_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bOpenBrowser;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSetLabel_MetaData[];
#endif
		static void NewProp_bSetLabel_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSetLabel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bDisableWhenUnavailable_MetaData[];
#endif
		static void NewProp_bDisableWhenUnavailable_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bDisableWhenUnavailable;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnSignInStateChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnSignInStateChanged;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Controller_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Controller;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclSignInButton_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UButton,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclSignInButton_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclSignInButton_GetSignInController, "GetSignInController" }, // 1705463302
		{ &Z_Construct_UFunction_UTclSignInButton_GetSignInState, "GetSignInState" }, // 2538459507
		{ &Z_Construct_UFunction_UTclSignInButton_HandleClicked, "HandleClicked" }, // 1303766605
		{ &Z_Construct_UFunction_UTclSignInButton_HandleStateChanged, "HandleStateChanged" }, // 1195968785
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * A button that signs the player in to one platform, with no look of its own:\n * style it like any Button and put what you like inside it.\n *\n * A click does what the button's state says: Connect signs the player in and\n * opens the sign-in page, Cancel abandons a sign-in in progress, and Disconnect\n * signs the account out. The first Text Block inside it reads the label, unless\n * Set Label is off, and the button is disabled while it cannot be pressed. On\n * Sign In State Changed hands you the whole state, the status line and the\n * code for Twitch or YouTube included, to show wherever you like.\n *\n * Only Tentacle embedded in the game signs players in; with the Tentacle app the\n * button stays disabled. For a button of your own, use Create Sign In\n * Controller instead.\n */" },
		{ "DisplayName", "Tentacle Sign In Button" },
		{ "IncludePath", "UI/TclSignInButton.h" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "A button that signs the player in to one platform, with no look of its own:\nstyle it like any Button and put what you like inside it.\n\nA click does what the button's state says: Connect signs the player in and\nopens the sign-in page, Cancel abandons a sign-in in progress, and Disconnect\nsigns the account out. The first Text Block inside it reads the label, unless\nSet Label is off, and the button is disabled while it cannot be pressed. On\nSign In State Changed hands you the whole state, the status line and the\ncode for Twitch or YouTube included, to show wherever you like.\n\nOnly Tentacle embedded in the game signs players in; with the Tentacle app the\nbutton stays disabled. For a button of your own, use Create Sign In\nController instead." },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The platform the button signs in to. Read when the button is built. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "The platform the button signs in to. Read when the button is built." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInButton, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform_MetaData), Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform_MetaData) }; // 2758311426
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Open the sign-in page in the player's browser when signing in needs it. Off, open the state's Url yourself. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Open the sign-in page in the player's browser when signing in needs it. Off, open the state's Url yourself." },
	};
#endif
	void Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser_SetBit(void* Obj)
	{
		((UTclSignInButton*)Obj)->bOpenBrowser = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser = { "bOpenBrowser", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSignInButton), &Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser_MetaData), Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Keep the first Text Block inside the button reading the label: Connect, Cancel, Disconnect, or Sign in again. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Keep the first Text Block inside the button reading the label: Connect, Cancel, Disconnect, or Sign in again." },
	};
#endif
	void Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel_SetBit(void* Obj)
	{
		((UTclSignInButton*)Obj)->bSetLabel = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel = { "bSetLabel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSignInButton), &Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel_MetaData), Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Disable the button while it cannot be pressed: with the Tentacle app, and while Tentacle starts. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Disable the button while it cannot be pressed: with the Tentacle app, and while Tentacle starts." },
	};
#endif
	void Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable_SetBit(void* Obj)
	{
		((UTclSignInButton*)Obj)->bDisableWhenUnavailable = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable = { "bDisableWhenUnavailable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclSignInButton), &Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable_MetaData), Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::NewProp_OnSignInStateChanged_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Fires once as the button starts, and whenever what it shows changes, the countdown while signing in included. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
		{ "ToolTip", "Fires once as the button starts, and whenever what it shows changes, the countdown while signing in included." },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_OnSignInStateChanged = { "OnSignInStateChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInButton, OnSignInStateChanged), Z_Construct_UDelegateFunction_Tentacle_TclOnSignInStateChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::NewProp_OnSignInStateChanged_MetaData), Z_Construct_UClass_UTclSignInButton_Statics::NewProp_OnSignInStateChanged_MetaData) }; // 2086268739
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Controller_MetaData[] = {
		{ "ModuleRelativePath", "Public/UI/TclSignInButton.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0044000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclSignInButton, Controller), Z_Construct_UClass_UTclSignInController_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Controller_MetaData), Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Controller_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclSignInButton_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bOpenBrowser,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bSetLabel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_bDisableWhenUnavailable,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_OnSignInStateChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclSignInButton_Statics::NewProp_Controller,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclSignInButton_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclSignInButton>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclSignInButton_Statics::ClassParams = {
		&UTclSignInButton::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTclSignInButton_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::PropPointers),
		0,
		0x00B000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclSignInButton_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclSignInButton_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTclSignInButton()
	{
		if (!Z_Registration_Info_UClass_UTclSignInButton.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclSignInButton.OuterSingleton, Z_Construct_UClass_UTclSignInButton_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclSignInButton.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclSignInButton>()
	{
		return UTclSignInButton::StaticClass();
	}
	UTclSignInButton::UTclSignInButton(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclSignInButton);
	UTclSignInButton::~UTclSignInButton() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclSignInButton, UTclSignInButton::StaticClass, TEXT("UTclSignInButton"), &Z_Registration_Info_UClass_UTclSignInButton, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclSignInButton), 3798316090U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h_2929434759(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInButton_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
