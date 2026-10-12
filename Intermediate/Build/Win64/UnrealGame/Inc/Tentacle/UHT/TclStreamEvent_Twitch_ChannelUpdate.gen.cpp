// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_Twitch_ChannelUpdate.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_Twitch_ChannelUpdate() {}

// ********** Begin Cross Module References ********************************************************
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_Base();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEvent_Twitch_ChannelUpdate Function GetAnywhereEvent ***********
struct Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics
{
	struct TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_ChannelUpdate* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
		{ "ToolTip", "Builds the cross-platform Anywhere view of this event from the retained Data payload." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAnywhereEvent constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAnywhereEvent constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAnywhereEvent Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_ChannelUpdate_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate, nullptr, "GetAnywhereEvent", 	Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::TclStreamEvent_Twitch_ChannelUpdate_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEvent_Twitch_ChannelUpdate::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_ChannelUpdate**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_Twitch_ChannelUpdate Function GetAnywhereEvent *************

// ********** Begin Class UTclStreamEvent_Twitch_ChannelUpdate *************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate;
UClass* UTclStreamEvent_Twitch_ChannelUpdate::GetPrivateStaticClass()
{
	using TClass = UTclStreamEvent_Twitch_ChannelUpdate;
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEvent_Twitch_ChannelUpdate"),
			Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.InnerSingleton,
			StaticRegisterNativesUTclStreamEvent_Twitch_ChannelUpdate,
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
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_NoRegister()
{
	return UTclStreamEvent_Twitch_ChannelUpdate::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Twitch channel update event (stream title / category / language changed). */" },
		{ "DisplayName", "StreamEvent_Twitch_ChannelUpdate" },
		{ "IncludePath", "Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
		{ "ToolTip", "Twitch channel update event (stream title / category / language changed)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserLogin_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BroadcasterUserName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Language_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CategoryId_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CategoryName_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContentClassificationLabels_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_Twitch_ChannelUpdate.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_Twitch_ChannelUpdate constinit property declarations *****
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserLogin;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BroadcasterUserName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Language;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CategoryId;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CategoryName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContentClassificationLabels_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ContentClassificationLabels;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_Twitch_ChannelUpdate constinit property declarations *******
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_Twitch_ChannelUpdate::execGetAnywhereEvent },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_Twitch_ChannelUpdate_GetAnywhereEvent, "GetAnywhereEvent" }, // 3912928924
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_Twitch_ChannelUpdate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics

// ********** Begin Class UTclStreamEvent_Twitch_ChannelUpdate Property Definitions ****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId = { "BroadcasterUserId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, BroadcasterUserId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserId_MetaData), NewProp_BroadcasterUserId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin = { "BroadcasterUserLogin", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, BroadcasterUserLogin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserLogin_MetaData), NewProp_BroadcasterUserLogin_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName = { "BroadcasterUserName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, BroadcasterUserName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BroadcasterUserName_MetaData), NewProp_BroadcasterUserName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language = { "Language", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, Language), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Language_MetaData), NewProp_Language_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId = { "CategoryId", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, CategoryId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CategoryId_MetaData), NewProp_CategoryId_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName = { "CategoryName", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, CategoryName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CategoryName_MetaData), NewProp_CategoryName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_Inner = { "ContentClassificationLabels", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels = { "ContentClassificationLabels", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_Twitch_ChannelUpdate, ContentClassificationLabels), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContentClassificationLabels_MetaData), NewProp_ContentClassificationLabels_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserLogin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_BroadcasterUserName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_Language,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_CategoryName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::NewProp_ContentClassificationLabels,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_Twitch_ChannelUpdate Property Definitions ******************
UObject* (*const Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UTclStreamEvent_Twitch_Base,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::ClassParams = {
	&UTclStreamEvent_Twitch_ChannelUpdate::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::Class_MetaDataParams)
};
void UTclStreamEvent_Twitch_ChannelUpdate::StaticRegisterNativesUTclStreamEvent_Twitch_ChannelUpdate()
{
	UClass* Class = UTclStreamEvent_Twitch_ChannelUpdate::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate()
{
	if (!Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.OuterSingleton, Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate.OuterSingleton;
}
UTclStreamEvent_Twitch_ChannelUpdate::UTclStreamEvent_Twitch_ChannelUpdate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_Twitch_ChannelUpdate);
UTclStreamEvent_Twitch_ChannelUpdate::~UTclStreamEvent_Twitch_ChannelUpdate() {}
// ********** End Class UTclStreamEvent_Twitch_ChannelUpdate ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_Twitch_ChannelUpdate, UTclStreamEvent_Twitch_ChannelUpdate::StaticClass, TEXT("UTclStreamEvent_Twitch_ChannelUpdate"), &Z_Registration_Info_UClass_UTclStreamEvent_Twitch_ChannelUpdate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_Twitch_ChannelUpdate), 4248099740U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h__Script_Tentacle_3264709666{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_Twitch_ChannelUpdate_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
