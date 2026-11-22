// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../UI/TclSignInState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclSignInState() {}
// Cross Module References
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclSignInStage();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclSignInStage;
	static UEnum* ETclSignInStage_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclSignInStage.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclSignInStage.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclSignInStage, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclSignInStage"));
		}
		return Z_Registration_Info_UEnum_ETclSignInStage.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclSignInStage>()
	{
		return ETclSignInStage_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::Enumerators[] = {
		{ "ETclSignInStage::Unavailable", (int64)ETclSignInStage::Unavailable },
		{ "ETclSignInStage::Waiting", (int64)ETclSignInStage::Waiting },
		{ "ETclSignInStage::NotConnected", (int64)ETclSignInStage::NotConnected },
		{ "ETclSignInStage::SigningIn", (int64)ETclSignInStage::SigningIn },
		{ "ETclSignInStage::Connecting", (int64)ETclSignInStage::Connecting },
		{ "ETclSignInStage::Connected", (int64)ETclSignInStage::Connected },
		{ "ETclSignInStage::NeedsReconnect", (int64)ETclSignInStage::NeedsReconnect },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Where a sign-in button's platform stands, which decides what pressing it does. */" },
		{ "Connected.Comment", "/** An account is signed in and connected. Pressing disconnects. */" },
		{ "Connected.Name", "ETclSignInStage::Connected" },
		{ "Connected.ToolTip", "An account is signed in and connected. Pressing disconnects." },
		{ "Connecting.Comment", "/** An account is signed in and the platform is connecting. Pressing disconnects. */" },
		{ "Connecting.Name", "ETclSignInStage::Connecting" },
		{ "Connecting.ToolTip", "An account is signed in and the platform is connecting. Pressing disconnects." },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "NeedsReconnect.Comment", "/** The account has to sign in again before it can connect. Pressing signs the player in. */" },
		{ "NeedsReconnect.Name", "ETclSignInStage::NeedsReconnect" },
		{ "NeedsReconnect.ToolTip", "The account has to sign in again before it can connect. Pressing signs the player in." },
		{ "NotConnected.Comment", "/** No account is signed in. Pressing signs the player in. */" },
		{ "NotConnected.Name", "ETclSignInStage::NotConnected" },
		{ "NotConnected.ToolTip", "No account is signed in. Pressing signs the player in." },
		{ "SigningIn.Comment", "/** The player is signing in in their browser. Pressing cancels. */" },
		{ "SigningIn.Name", "ETclSignInStage::SigningIn" },
		{ "SigningIn.ToolTip", "The player is signing in in their browser. Pressing cancels." },
		{ "ToolTip", "Where a sign-in button's platform stands, which decides what pressing it does." },
		{ "Unavailable.Comment", "/** Signing in is not available here: Tentacle runs in the Tentacle app, or the level has no Tentacle actor. */" },
		{ "Unavailable.Name", "ETclSignInStage::Unavailable" },
		{ "Unavailable.ToolTip", "Signing in is not available here: Tentacle runs in the Tentacle app, or the level has no Tentacle actor." },
		{ "Waiting.Comment", "/** Tentacle is starting and has not said how the platform stands yet. */" },
		{ "Waiting.Name", "ETclSignInStage::Waiting" },
		{ "Waiting.ToolTip", "Tentacle is starting and has not said how the platform stands yet." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclSignInStage",
		"ETclSignInStage",
		Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclSignInStage()
	{
		if (!Z_Registration_Info_UEnum_ETclSignInStage.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclSignInStage.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclSignInStage_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclSignInStage.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclSignInState;
class UScriptStruct* FTclSignInState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclSignInState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclSignInState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclSignInState, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclSignInState"));
	}
	return Z_Registration_Info_UScriptStruct_TclSignInState.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclSignInState>()
{
	return FTclSignInState::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclSignInState_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
		static const UECodeGen_Private::FBytePropertyParams NewProp_Stage_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Stage_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Stage;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Label_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Label;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Status;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Detail_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Detail;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UserCode_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_UserCode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Url_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Url;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AccountName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AccountName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bCanPress_MetaData[];
#endif
		static void NewProp_bCanPress_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCanPress;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bMissingPermissions_MetaData[];
#endif
		static void NewProp_bMissingPermissions_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bMissingPermissions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * What a sign-in button shows for one platform: what its label says, a status\n * line and a detail line to show beside it, and whether it can be pressed.\n */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "What a sign-in button shows for one platform: what its label says, a status\nline and a detail line to show beside it, and whether it can be pressed." },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclSignInState_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclSignInState>();
	}
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** The platform this is about. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "The platform this is about." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform_MetaData) }; // 2758311426
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Where the platform stands, which decides what pressing does. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "Where the platform stands, which decides what pressing does." },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage = { "Stage", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Stage), Z_Construct_UEnum_Tentacle_ETclSignInStage, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage_MetaData) }; // 2274756094
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Label_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** What the button says: Connect, Cancel, Disconnect, or Sign in again. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "What the button says: Connect, Cancel, Disconnect, or Sign in again." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Label = { "Label", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Label), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Label_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Label_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** The platform's name: Twitch, Kick, or YouTube. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "The platform's name: Twitch, Kick, or YouTube." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Title), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Title_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Title_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Where the platform stands, in a few words, such as \"Connected as Streamer\". */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "Where the platform stands, in a few words, such as \"Connected as Streamer\"." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Status), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Status_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Status_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Detail_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * A second line, or empty: the code for Twitch or YouTube and the time left\n\x09 * while signing in, why the last sign-in failed, or that signing in again\n\x09 * allows newer features.\n\x09 */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "A second line, or empty: the code for Twitch or YouTube and the time left\nwhile signing in, why the last sign-in failed, or that signing in again\nallows newer features." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Detail = { "Detail", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Detail), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Detail_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Detail_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_UserCode_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** While signing in to Twitch or YouTube, the code to show the player in case the page asks for it. Empty otherwise. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "While signing in to Twitch or YouTube, the code to show the player in case the page asks for it. Empty otherwise." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_UserCode = { "UserCode", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, UserCode), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_UserCode_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_UserCode_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Url_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** While signing in, the sign-in page. Empty otherwise. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "While signing in, the sign-in page. Empty otherwise." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Url = { "Url", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, Url), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Url_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Url_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_AccountName_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** The signed-in account's display name, or empty when none is signed in. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "The signed-in account's display name, or empty when none is signed in." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_AccountName = { "AccountName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclSignInState, AccountName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_AccountName_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_AccountName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/** Whether pressing the button does anything: false while Unavailable or Waiting. */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "Whether pressing the button does anything: false while Unavailable or Waiting." },
	};
#endif
	void Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress_SetBit(void* Obj)
	{
		((FTclSignInState*)Obj)->bCanPress = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress = { "bCanPress", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTclSignInState), &Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions_MetaData[] = {
		{ "Category", "Tentacle|Connections" },
		{ "Comment", "/**\n\x09 * True when the account signed in before an update asked the platform for\n\x09 * more access: it keeps working, and signing in again turns on what needs it.\n\x09 */" },
		{ "ModuleRelativePath", "Public/UI/TclSignInState.h" },
		{ "ToolTip", "True when the account signed in before an update asked the platform for\nmore access: it keeps working, and signing in again turns on what needs it." },
	};
#endif
	void Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions_SetBit(void* Obj)
	{
		((FTclSignInState*)Obj)->bMissingPermissions = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions = { "bMissingPermissions", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTclSignInState), &Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions_MetaData), Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclSignInState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Platform,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Stage,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Label,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Title,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Status,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Detail,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_UserCode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_Url,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_AccountName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bCanPress,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclSignInState_Statics::NewProp_bMissingPermissions,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclSignInState_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		&NewStructOps,
		"TclSignInState",
		Z_Construct_UScriptStruct_FTclSignInState_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::PropPointers),
		sizeof(FTclSignInState),
		alignof(FTclSignInState),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclSignInState_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclSignInState_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclSignInState()
	{
		if (!Z_Registration_Info_UScriptStruct_TclSignInState.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclSignInState.InnerSingleton, Z_Construct_UScriptStruct_FTclSignInState_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclSignInState.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics::EnumInfo[] = {
		{ ETclSignInStage_StaticEnum, TEXT("ETclSignInStage"), &Z_Registration_Info_UEnum_ETclSignInStage, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2274756094U) },
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics::ScriptStructInfo[] = {
		{ FTclSignInState::StaticStruct, Z_Construct_UScriptStruct_FTclSignInState_Statics::NewStructOps, TEXT("TclSignInState"), &Z_Registration_Info_UScriptStruct_TclSignInState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclSignInState), 1862509579U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_1399850482(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics::ScriptStructInfo),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_UI_TclSignInState_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
