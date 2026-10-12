// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclDateTimeUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclDateTimeUtils() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDateTime();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TENTACLE_API UClass* Z_Construct_UClass_UTclDateTimeUtils();
TENTACLE_API UClass* Z_Construct_UClass_UTclDateTimeUtils_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTclDateTimeUtils Function FromIso ***************************************
struct Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics
{
	struct TclDateTimeUtils_eventFromIso_Parms
	{
		FString Iso;
		FDateTime ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|DateTime Utils" },
		{ "ModuleRelativePath", "Public/Utilities/TclDateTimeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Iso_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function FromIso constinit property declarations *******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Iso;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FromIso constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FromIso Property Definitions ******************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso = { "Iso", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventFromIso_Parms, Iso), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Iso_MetaData), NewProp_Iso_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventFromIso_Parms, ReturnValue), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers) < 2048);
// ********** End Function FromIso Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclDateTimeUtils, nullptr, "FromIso", 	Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::TclDateTimeUtils_eventFromIso_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14842401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::TclDateTimeUtils_eventFromIso_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclDateTimeUtils_FromIso()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclDateTimeUtils::execFromIso)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Iso);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FDateTime*)Z_Param__Result=UTclDateTimeUtils::FromIso(Z_Param_Iso);
	P_NATIVE_END;
}
// ********** End Class UTclDateTimeUtils Function FromIso *****************************************

// ********** Begin Class UTclDateTimeUtils Function ToIso *****************************************
struct Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics
{
	struct TclDateTimeUtils_eventToIso_Parms
	{
		FDateTime DateTime;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|DateTime Utils" },
		{ "ModuleRelativePath", "Public/Utilities/TclDateTimeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DateTime_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToIso constinit property declarations *********************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_DateTime;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToIso constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToIso Property Definitions ********************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime = { "DateTime", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventToIso_Parms, DateTime), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DateTime_MetaData), NewProp_DateTime_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventToIso_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers) < 2048);
// ********** End Function ToIso Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTclDateTimeUtils, nullptr, "ToIso", 	Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::TclDateTimeUtils_eventToIso_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14C42401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::TclDateTimeUtils_eventToIso_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclDateTimeUtils_ToIso()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTclDateTimeUtils::execToIso)
{
	P_GET_STRUCT_REF(FDateTime,Z_Param_Out_DateTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UTclDateTimeUtils::ToIso(Z_Param_Out_DateTime);
	P_NATIVE_END;
}
// ********** End Class UTclDateTimeUtils Function ToIso *******************************************

// ********** Begin Class UTclDateTimeUtils ********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTclDateTimeUtils;
UClass* UTclDateTimeUtils::GetPrivateStaticClass()
{
	using TClass = UTclDateTimeUtils;
	if (!Z_Registration_Info_UClass_UTclDateTimeUtils.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TclDateTimeUtils"),
			Z_Registration_Info_UClass_UTclDateTimeUtils.InnerSingleton,
			StaticRegisterNativesUTclDateTimeUtils,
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
	return Z_Registration_Info_UClass_UTclDateTimeUtils.InnerSingleton;
}
UClass* Z_Construct_UClass_UTclDateTimeUtils_NoRegister()
{
	return UTclDateTimeUtils::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTclDateTimeUtils_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Utilities/TclDateTimeUtils.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclDateTimeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclDateTimeUtils constinit property declarations ************************
// ********** End Class UTclDateTimeUtils constinit property declarations **************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FromIso"), .Pointer = &UTclDateTimeUtils::execFromIso },
		{ .NameUTF8 = UTF8TEXT("ToIso"), .Pointer = &UTclDateTimeUtils::execToIso },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclDateTimeUtils_FromIso, "FromIso" }, // 2867192261
		{ &Z_Construct_UFunction_UTclDateTimeUtils_ToIso, "ToIso" }, // 3323145557
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclDateTimeUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTclDateTimeUtils_Statics
UObject* (*const Z_Construct_UClass_UTclDateTimeUtils_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclDateTimeUtils_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclDateTimeUtils_Statics::ClassParams = {
	&UTclDateTimeUtils::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclDateTimeUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclDateTimeUtils_Statics::Class_MetaDataParams)
};
void UTclDateTimeUtils::StaticRegisterNativesUTclDateTimeUtils()
{
	UClass* Class = UTclDateTimeUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTclDateTimeUtils_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTclDateTimeUtils()
{
	if (!Z_Registration_Info_UClass_UTclDateTimeUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclDateTimeUtils.OuterSingleton, Z_Construct_UClass_UTclDateTimeUtils_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclDateTimeUtils.OuterSingleton;
}
UTclDateTimeUtils::UTclDateTimeUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclDateTimeUtils);
UTclDateTimeUtils::~UTclDateTimeUtils() {}
// ********** End Class UTclDateTimeUtils **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclDateTimeUtils, UTclDateTimeUtils::StaticClass, TEXT("UTclDateTimeUtils"), &Z_Registration_Info_UClass_UTclDateTimeUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclDateTimeUtils), 1372262208U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h__Script_Tentacle_3517861722{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
