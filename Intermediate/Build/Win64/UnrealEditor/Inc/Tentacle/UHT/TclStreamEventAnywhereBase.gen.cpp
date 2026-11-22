// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEventAnywhereBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEventAnywhereBase() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase();
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase_NoRegister();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclStreamPlatform();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclStreamEventAnywhereBase Function IsFromKick **************************
struct Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics
{
	struct TclStreamEventAnywhereBase_eventIsFromKick_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** True when this event came from Kick. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventAnywhereBase.h" },
		{ "ToolTip", "True when this event came from Kick." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFromKick constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFromKick constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFromKick Property Definitions ***************************************
void Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclStreamEventAnywhereBase_eventIsFromKick_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEventAnywhereBase_eventIsFromKick_Parms), &Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::PropPointers) < 2048);
// ********** End Function IsFromKick Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEventAnywhereBase, nullptr, "IsFromKick", 	Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::TclStreamEventAnywhereBase_eventIsFromKick_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::TclStreamEventAnywhereBase_eventIsFromKick_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEventAnywhereBase::execIsFromKick)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFromKick();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEventAnywhereBase Function IsFromKick ****************************

// ********** Begin Class UTclStreamEventAnywhereBase Function IsFromTwitch ************************
struct Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics
{
	struct TclStreamEventAnywhereBase_eventIsFromTwitch_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** True when this event came from Twitch. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventAnywhereBase.h" },
		{ "ToolTip", "True when this event came from Twitch." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFromTwitch constinit property declarations **************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFromTwitch constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFromTwitch Property Definitions *************************************
void Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclStreamEventAnywhereBase_eventIsFromTwitch_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEventAnywhereBase_eventIsFromTwitch_Parms), &Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::PropPointers) < 2048);
// ********** End Function IsFromTwitch Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEventAnywhereBase, nullptr, "IsFromTwitch", 	Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::TclStreamEventAnywhereBase_eventIsFromTwitch_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::TclStreamEventAnywhereBase_eventIsFromTwitch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEventAnywhereBase::execIsFromTwitch)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFromTwitch();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEventAnywhereBase Function IsFromTwitch **************************

// ********** Begin Class UTclStreamEventAnywhereBase Function IsFromYouTube ***********************
struct Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics
{
	struct TclStreamEventAnywhereBase_eventIsFromYouTube_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** True when this event came from YouTube. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventAnywhereBase.h" },
		{ "ToolTip", "True when this event came from YouTube." },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFromYouTube constinit property declarations *************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFromYouTube constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFromYouTube Property Definitions ************************************
void Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TclStreamEventAnywhereBase_eventIsFromYouTube_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclStreamEventAnywhereBase_eventIsFromYouTube_Parms), &Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::PropPointers) < 2048);
// ********** End Function IsFromYouTube Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclStreamEventAnywhereBase, nullptr, "IsFromYouTube", 	Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::TclStreamEventAnywhereBase_eventIsFromYouTube_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::TclStreamEventAnywhereBase_eventIsFromYouTube_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclStreamEventAnywhereBase::execIsFromYouTube)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFromYouTube();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEventAnywhereBase Function IsFromYouTube *************************

// ********** Begin Class UTclStreamEventAnywhereBase **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEventAnywhereBase;
UClass* UTclStreamEventAnywhereBase::GetPrivateStaticClass()
{
	using TClass = UTclStreamEventAnywhereBase;
	if (!Z_Registration_Info_UClass_UTclStreamEventAnywhereBase.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclStreamEventAnywhereBase"),
			Z_Registration_Info_UClass_UTclStreamEventAnywhereBase.InnerSingleton,
			StaticRegisterNativesUTclStreamEventAnywhereBase,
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
	return Z_Registration_Info_UClass_UTclStreamEventAnywhereBase.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase_NoRegister()
{
	return UTclStreamEventAnywhereBase::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Common base for cross-platform \"Anywhere\" event views. Carries the platform discriminator; the shared internal Data payload comes from hasDataMember. */" },
		{ "DisplayName", "StreamEventAnywhereBase" },
		{ "IncludePath", "Sdk/TclStreamEventAnywhereBase.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventAnywhereBase.h" },
		{ "ToolTip", "Common base for cross-platform \"Anywhere\" event views. Carries the platform discriminator; the shared internal Data payload comes from hasDataMember." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEventAnywhereBase.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEventAnywhereBase constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Platform_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEventAnywhereBase constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("IsFromKick"), .Pointer = &UTclStreamEventAnywhereBase::execIsFromKick },
		{ .NameUTF8 = UTF8TEXT("IsFromTwitch"), .Pointer = &UTclStreamEventAnywhereBase::execIsFromTwitch },
		{ .NameUTF8 = UTF8TEXT("IsFromYouTube"), .Pointer = &UTclStreamEventAnywhereBase::execIsFromYouTube },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromKick, "IsFromKick" }, // 1949483642
		{ &Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromTwitch, "IsFromTwitch" }, // 1834325082
		{ &Z_Construct_UFunction_UTclStreamEventAnywhereBase_IsFromYouTube, "IsFromYouTube" }, // 458998275
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEventAnywhereBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics

// ********** Begin Class UTclStreamEventAnywhereBase Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::NewProp_Platform_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEventAnywhereBase, Platform), Z_Construct_UEnum_Tentacle_ETclStreamPlatform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) }; // 2218283217
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::NewProp_Platform_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::NewProp_Platform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::PropPointers) < 2048);
// ********** End Class UTclStreamEventAnywhereBase Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::ClassParams = {
	&UTclStreamEventAnywhereBase::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::Class_MetaDataParams)
};
void UTclStreamEventAnywhereBase::StaticRegisterNativesUTclStreamEventAnywhereBase()
{
	UClass* Class = UTclStreamEventAnywhereBase::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclStreamEventAnywhereBase()
{
	if (!Z_Registration_Info_UClass_UTclStreamEventAnywhereBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEventAnywhereBase.OuterSingleton, Z_Construct_UClass_UTclStreamEventAnywhereBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEventAnywhereBase.OuterSingleton;
}
UTclStreamEventAnywhereBase::UTclStreamEventAnywhereBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEventAnywhereBase);
UTclStreamEventAnywhereBase::~UTclStreamEventAnywhereBase() {}
// ********** End Class UTclStreamEventAnywhereBase ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventAnywhereBase_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEventAnywhereBase, UTclStreamEventAnywhereBase::StaticClass, TEXT("UTclStreamEventAnywhereBase"), &Z_Registration_Info_UClass_UTclStreamEventAnywhereBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEventAnywhereBase), 2782668890U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventAnywhereBase_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventAnywhereBase_h__Script_Tentacle_1770783809{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventAnywhereBase_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEventAnywhereBase_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
