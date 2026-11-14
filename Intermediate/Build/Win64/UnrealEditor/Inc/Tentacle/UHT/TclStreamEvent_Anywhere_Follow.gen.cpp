// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Anywhere_Follow.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Anywhere_Follow() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Follow(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_Anywhere_Follow Function GetKickEvent ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_Anywhere_Follow_GetKickEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_Anywhere_Follow_eventGetKickEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Kick_ChannelFollowed* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Follow.h" },
		{ "ToolTip", "Returns the Kick variant of this event, or nullptr if Platform != Kick or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetKickEvent constinit property declarations **************************
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((TclStreamEvent_Anywhere_Follow_eventGetKickEvent_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetKickEvent constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetKickEvent Property Definitions *************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Follow_eventGetKickEvent_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Follow_eventGetKickEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Kick_ChannelFollowed, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetKickEvent Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow, nullptr, "GetKickEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_Anywhere_Follow_eventGetKickEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_Anywhere_Follow_eventGetKickEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Follow_GetKickEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Follow::execGetKickEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Kick_ChannelFollowed**)Z_Param__Result=P_THIS->GetKickEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Follow Function GetKickEvent **********************

// ********** Begin Class UTclStreamEvent_Anywhere_Follow Function GetTwitchEvent ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_Anywhere_Follow_GetTwitchEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_Anywhere_Follow_eventGetTwitchEvent_Parms
	{
		bool bSuccess;
		UTclStreamEvent_Twitch_Follow* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Follow.h" },
		{ "ToolTip", "Returns the Twitch variant of this event, or nullptr if Platform != Twitch or reconstruction fails." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTwitchEvent constinit property declarations ************************
	static void NewProp_bSuccess_SetBit(void* Obj)
	{
		((TclStreamEvent_Anywhere_Follow_eventGetTwitchEvent_Parms*)Obj)->bSuccess = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTwitchEvent constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTwitchEvent Property Definitions ***********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEvent_Anywhere_Follow_eventGetTwitchEvent_Parms), &UHT_STATICS::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Anywhere_Follow_eventGetTwitchEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Twitch_Follow, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTwitchEvent Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow, nullptr, "GetTwitchEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_Anywhere_Follow_eventGetTwitchEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_Anywhere_Follow_eventGetTwitchEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Anywhere_Follow_GetTwitchEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_Anywhere_Follow::execGetTwitchEvent)
{
	P_GET_UBOOL_REF(Z_Param_Out_bSuccess);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Twitch_Follow**)Z_Param__Result=P_THIS->GetTwitchEvent(Z_Param_Out_bSuccess);
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Anywhere_Follow Function GetTwitchEvent ********************

// ********** Begin Class UTclStreamEvent_Anywhere_Follow ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Cross-platform \"Anywhere\" view of Follow events. Carries the $-prefixed normalized fields shared between Twitch and Kick variants. */" },
		{ "DisplayName", "StreamEvent_Anywhere_Follow" },
		{ "IncludePath", "Sdk/TclStreamEvent_Anywhere_Follow.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Follow.h" },
		{ "ToolTip", "Cross-platform \"Anywhere\" view of Follow events. Carries the $-prefixed normalized fields shared between Twitch and Kick variants." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Follow.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FollowerUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Anywhere_Follow.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Anywhere_Follow constinit property declarations **********
	static const UECodeGen_Private::FStrPropertyParams NewProp_FollowerUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FollowerUserName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Anywhere_Follow constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetKickEvent"), .Pointer = &UTclStreamEvent_Anywhere_Follow::execGetKickEvent },
		{ .NameUTF8 = UTF8TEXT("GetTwitchEvent"), .Pointer = &UTclStreamEvent_Anywhere_Follow::execGetTwitchEvent },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Follow_GetKickEvent, "GetKickEvent" }, // bfd2d139b456dcdf2756d9cdca802392cc068063
		{ &Z_Construct_UFunction_UTclStreamEvent_Anywhere_Follow_GetTwitchEvent, "GetTwitchEvent" }, // d75f97178b1637dbac7ba6c8feebe423b95fca38
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Anywhere_Follow>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_Anywhere_Follow Property Definitions *********************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FollowerUserId = { "FollowerUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Follow, FollowerUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerUserId_MetaData), NewProp_FollowerUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_FollowerUserName = { "FollowerUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Anywhere_Follow, FollowerUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FollowerUserName_MetaData), NewProp_FollowerUserName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FollowerUserName,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Anywhere_Follow Property Definitions ***********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEventAnywhereBase,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclStreamEvent_Anywhere_Follow_StaticRegisterNativesUTclStreamEvent_Anywhere_Follow()
{
	UClass* Class = UTclStreamEvent_Anywhere_Follow::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow;
UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_Anywhere_Follow;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_Anywhere_Follow"),
				Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow.InnerSingleton,
				UTclStreamEvent_Anywhere_Follow_StaticRegisterNativesUTclStreamEvent_Anywhere_Follow,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_Anywhere_Follow::UTclStreamEvent_Anywhere_Follow(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Anywhere_Follow);
UTclStreamEvent_Anywhere_Follow::~UTclStreamEvent_Anywhere_Follow() {}
// ********** End Class UTclStreamEvent_Anywhere_Follow ********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Follow_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Anywhere_Follow, TEXT("UTclStreamEvent_Anywhere_Follow"), &Z_Registration_Info_UClass_UTclStreamEvent_Anywhere_Follow, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Anywhere_Follow), 1180265071U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Anywhere_Follow_h__Script_Tentacle_71a13eb431cda5e703410ef7f0be76bee649d924{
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
