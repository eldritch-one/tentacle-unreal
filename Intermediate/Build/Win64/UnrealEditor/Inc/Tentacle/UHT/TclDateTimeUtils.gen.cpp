// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Utilities/TclDateTimeUtils.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclDateTimeUtils() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDateTime();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	TENTACLE_API UClass* Z_Construct_UClass_UTclDateTimeUtils();
	TENTACLE_API UClass* Z_Construct_UClass_UTclDateTimeUtils_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(UTclDateTimeUtils::execToIso)
	{
		P_GET_STRUCT_REF(FDateTime,Z_Param_Out_DateTime);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=UTclDateTimeUtils::ToIso(Z_Param_Out_DateTime);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTclDateTimeUtils::execFromIso)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Iso);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FDateTime*)Z_Param__Result=UTclDateTimeUtils::FromIso(Z_Param_Iso);
		P_NATIVE_END;
	}
	void UTclDateTimeUtils::StaticRegisterNativesUTclDateTimeUtils()
	{
		UClass* Class = UTclDateTimeUtils::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "FromIso", &UTclDateTimeUtils::execFromIso },
			{ "ToIso", &UTclDateTimeUtils::execToIso },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics
	{
		struct TclDateTimeUtils_eventFromIso_Parms
		{
			FString Iso;
			FDateTime ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Iso_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Iso;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso = { "Iso", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventFromIso_Parms, Iso), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso_MetaData), Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso_MetaData) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventFromIso_Parms, ReturnValue), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_Iso,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|DateTime Utils" },
		{ "ModuleRelativePath", "Public/Utilities/TclDateTimeUtils.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclDateTimeUtils, nullptr, "FromIso", nullptr, nullptr, Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::TclDateTimeUtils_eventFromIso_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14842401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_FromIso_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics
	{
		struct TclDateTimeUtils_eventToIso_Parms
		{
			FDateTime DateTime;
			FString ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DateTime_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_DateTime;
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime = { "DateTime", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventToIso_Parms, DateTime), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime_MetaData), Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime_MetaData) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclDateTimeUtils_eventToIso_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_DateTime,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|DateTime Utils" },
		{ "ModuleRelativePath", "Public/Utilities/TclDateTimeUtils.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclDateTimeUtils, nullptr, "ToIso", nullptr, nullptr, Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::TclDateTimeUtils_eventToIso_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14C42401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclDateTimeUtils_ToIso_Statics::PropPointers) < 2048);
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
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclDateTimeUtils);
	UClass* Z_Construct_UClass_UTclDateTimeUtils_NoRegister()
	{
		return UTclDateTimeUtils::StaticClass();
	}
	struct Z_Construct_UClass_UTclDateTimeUtils_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclDateTimeUtils_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclDateTimeUtils_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclDateTimeUtils_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclDateTimeUtils_FromIso, "FromIso" }, // 4115046114
		{ &Z_Construct_UFunction_UTclDateTimeUtils_ToIso, "ToIso" }, // 3774884335
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclDateTimeUtils_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclDateTimeUtils_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Utilities/TclDateTimeUtils.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclDateTimeUtils.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclDateTimeUtils_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclDateTimeUtils>::IsAbstract,
	};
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
	UClass* Z_Construct_UClass_UTclDateTimeUtils()
	{
		if (!Z_Registration_Info_UClass_UTclDateTimeUtils.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclDateTimeUtils.OuterSingleton, Z_Construct_UClass_UTclDateTimeUtils_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclDateTimeUtils.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclDateTimeUtils>()
	{
		return UTclDateTimeUtils::StaticClass();
	}
	UTclDateTimeUtils::UTclDateTimeUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclDateTimeUtils);
	UTclDateTimeUtils::~UTclDateTimeUtils() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclDateTimeUtils, UTclDateTimeUtils::StaticClass, TEXT("UTclDateTimeUtils"), &Z_Registration_Info_UClass_UTclDateTimeUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclDateTimeUtils), 4112182064U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h_396490177(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclDateTimeUtils_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
