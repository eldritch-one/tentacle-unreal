// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Anywhere_Redemption.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Anywhere_Redemption() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Anywhere_Redemption Function GetKickEvent ****************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics
{
	struct TclStreamEvent_Anywhere_Redemption_eventGetKickEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
		{ "ToolTip", "Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetKickEvent constinit property declarations **************************
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetKickEvent constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetKickEvent Property Definitions *************************************
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Redemption_eventGetKickEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Redemption_eventGetKickEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Redemption_eventGetKickEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::PropPointers) < 2048);
// ********** End Function GetKickEvent Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption, nullptr, "GetKickEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::TclStreamEvent_Anywhere_Redemption_eventGetKickEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::TclStreamEvent_Anywhere_Redemption_eventGetKickEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Redemption::execGetKickEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Kick_ChannelRewardRedemptionUpdated**)Z_Param__Result=P_THIS->GetKickEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Redemption Function GetKickEvent ******************

// ********** Begin Class UTclStreamEvent_Anywhere_Redemption Function GetTwitchEvent **************
struct Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics
{
	struct TclStreamEvent_Anywhere_Redemption_eventGetTwitchEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Twitch_Base* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
		{ "ToolTip", "Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTwitchEvent constinit property declarations ************************
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTwitchEvent constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTwitchEvent Property Definitions ***********************************
void Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((TclStreamEvent_Anywhere_Redemption_eventGetTwitchEvent_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Redemption_eventGetTwitchEvent_Parms), &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Redemption_eventGetTwitchEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Twitch_Base_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::PropPointers) < 2048);
// ********** End Function GetTwitchEvent Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption, nullptr, "GetTwitchEvent", 	Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Redemption_eventGetTwitchEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::TclStreamEvent_Anywhere_Redemption_eventGetTwitchEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Redemption::execGetTwitchEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Twitch_Base**)Z_Param__Result=P_THIS->GetTwitchEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Redemption Function GetTwitchEvent ****************

// ********** Begin Class UTclStreamEvent_Anywhere_Redemption **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption;
UClass* UTclStreamEvent_Anywhere_Redemption::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Anywhere_Redemption;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Anywhere_Redemption"),
			Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Anywhere_Redemption,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_NoRegister()
{
	return UTclStreamEvent_Anywhere_Redemption::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Cross-platform \"Anywhere\" view of Redemption events. Carries the $-prefixed normalized fields shared between Twitch and Kick variants. */" },
		{ "DisplayName", "StreamEvent_Anywhere_Redemption" },
		{ "IncludePath", "Sdk/TclStreamEvent_Anywhere_Redemption.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
		{ "ToolTip", "Cross-platform \"Anywhere\" view of Redemption events. Carries the $-prefixed normalized fields shared between Twitch and Kick variants." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedeemerUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RedeemerUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RewardTitle_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserInput_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Redemption.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Anywhere_Redemption constinit property declarations ******
	static const UECodeGen_Private::FStrPropertyParams NewProp_RedeemerUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RedeemerUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RewardTitle;
	static const UECodeGen_Private::FStrPropertyParams NewProp_UserInput;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Status;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Anywhere_Redemption constinit property declarations ********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetKickEvent"), .Pointer = &UTclStreamEvent_Anywhere_Redemption::execGetKickEvent },
		{ .NameUTF8 = UTF8TEXT("GetTwitchEvent"), .Pointer = &UTclStreamEvent_Anywhere_Redemption::execGetTwitchEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetKickEvent, "GetKickEvent" }, // 1351177293
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Redemption_GetTwitchEvent, "GetTwitchEvent" }, // 3952633749
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Anywhere_Redemption>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics

// ********** Begin Class UTclStreamEvent_Anywhere_Redemption Property Definitions *****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_RedeemerUserId = { "RedeemerUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Redemption, RedeemerUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedeemerUserId_MetaData), NewProp_RedeemerUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_RedeemerUserName = { "RedeemerUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Redemption, RedeemerUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RedeemerUserName_MetaData), NewProp_RedeemerUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_RewardTitle = { "RewardTitle", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Redemption, RewardTitle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RewardTitle_MetaData), NewProp_RewardTitle_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_UserInput = { "UserInput", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Redemption, UserInput), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserInput_MetaData), NewProp_UserInput_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Redemption, Status), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_RedeemerUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_RedeemerUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_RewardTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_UserInput,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::NewProp_Status,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Anywhere_Redemption Property Definitions *******************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEventAnywhereBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::ClassParams = {
	&UTclStreamEvent_Anywhere_Redemption::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Anywhere_Redemption::StaticRegisterNativesUTclStreamEvent_Anywhere_Redemption()
{
	UClass* Class = UTclStreamEvent_Anywhere_Redemption::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption.OuterSingleton;
}
UTclStreamEvent_Anywhere_Redemption::UTclStreamEvent_Anywhere_Redemption(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Anywhere_Redemption);
UTclStreamEvent_Anywhere_Redemption::~UTclStreamEvent_Anywhere_Redemption() {}
// ********** End Class UTclStreamEvent_Anywhere_Redemption ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Redemption_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Anywhere_Redemption, UTclStreamEvent_Anywhere_Redemption::StaticClass, TEXT("UTclStreamEvent_Anywhere_Redemption"), &Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Redemption, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Anywhere_Redemption), 3757181626U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Redemption_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Redemption_h__Script_Tentacle_407710{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Redemption_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Redemption_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
