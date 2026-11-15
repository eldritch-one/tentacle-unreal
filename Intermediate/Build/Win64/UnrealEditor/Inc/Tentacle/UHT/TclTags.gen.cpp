// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Utilities/TclTags.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTags() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTags();
	TENTACLE_API UClass* Z_Construct_UClass_UTclTags_NoRegister();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTag();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTag;
	static UEnum* ETclTag_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTag.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTag.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTag, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTag"));
		}
		return Z_Registration_Info_UEnum_ETclTag.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTag>()
	{
		return ETclTag_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTag_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enumerators[] = {
		{ "ETclTag::Tentacle", (int64)ETclTag::Tentacle },
		{ "ETclTag::Subsystem_Api", (int64)ETclTag::Subsystem_Api },
		{ "ETclTag::Subsystem_ViewerProperties", (int64)ETclTag::Subsystem_ViewerProperties },
		{ "ETclTag::Subsystem_Auth", (int64)ETclTag::Subsystem_Auth },
		{ "ETclTag::Subsystem_CustomControls", (int64)ETclTag::Subsystem_CustomControls },
		{ "ETclTag::Subsystem_CustomEvents", (int64)ETclTag::Subsystem_CustomEvents },
		{ "ETclTag::Subsystem_Obs", (int64)ETclTag::Subsystem_Obs },
		{ "ETclTag::Subsystem_Stream", (int64)ETclTag::Subsystem_Stream },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
		{ "Subsystem_Api.Name", "ETclTag::Subsystem_Api" },
		{ "Subsystem_Auth.Name", "ETclTag::Subsystem_Auth" },
		{ "Subsystem_CustomControls.Name", "ETclTag::Subsystem_CustomControls" },
		{ "Subsystem_CustomEvents.Name", "ETclTag::Subsystem_CustomEvents" },
		{ "Subsystem_Obs.Name", "ETclTag::Subsystem_Obs" },
		{ "Subsystem_Stream.Name", "ETclTag::Subsystem_Stream" },
		{ "Subsystem_ViewerProperties.Name", "ETclTag::Subsystem_ViewerProperties" },
		{ "Tentacle.Name", "ETclTag::Tentacle" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTag_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTag",
		"ETclTag",
		Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTag_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTag()
	{
		if (!Z_Registration_Info_UEnum_ETclTag.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTag.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTag_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTag.InnerSingleton;
	}
	DEFINE_FUNCTION(UTclTags::execGetTentacleTag)
	{
		P_GET_ENUM(ETclTag,Z_Param_Tag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FName*)Z_Param__Result=UTclTags::GetTentacleTag(ETclTag(Z_Param_Tag));
		P_NATIVE_END;
	}
	void UTclTags::StaticRegisterNativesUTclTags()
	{
		UClass* Class = UTclTags::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetTentacleTag", &UTclTags::execGetTentacleTag },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics
	{
		struct TclTags_eventGetTentacleTag_Parms
		{
			ETclTag Tag;
			FName ReturnValue;
		};
		static const UECodeGen_Private::FBytePropertyParams NewProp_Tag_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Tag;
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTags_eventGetTentacleTag_Parms, Tag), Z_Construct_UEnum_Tentacle_ETclTag, METADATA_PARAMS(0, nullptr) }; // 1736614925
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclTags_eventGetTentacleTag_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_Tag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTclTags, nullptr, "GetTentacleTag", nullptr, nullptr, Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::TclTags_eventGetTentacleTag_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::TclTags_eventGetTentacleTag_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTclTags_GetTentacleTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTclTags);
	UClass* Z_Construct_UClass_UTclTags_NoRegister()
	{
		return UTclTags::StaticClass();
	}
	struct Z_Construct_UClass_UTclTags_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTclTags_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTags_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTclTags_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTags_GetTentacleTag, "GetTentacleTag" }, // 745414998
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTags_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTclTags_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Utilities/TclTags.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTclTags_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTags>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTclTags_Statics::ClassParams = {
		&UTclTags::StaticClass,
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
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTclTags_Statics::Class_MetaDataParams), Z_Construct_UClass_UTclTags_Statics::Class_MetaDataParams)
	};
	UClass* Z_Construct_UClass_UTclTags()
	{
		if (!Z_Registration_Info_UClass_UTclTags.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTags.OuterSingleton, Z_Construct_UClass_UTclTags_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTclTags.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTclTags>()
	{
		return UTclTags::StaticClass();
	}
	UTclTags::UTclTags(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTclTags);
	UTclTags::~UTclTags() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics::EnumInfo[] = {
		{ ETclTag_StaticEnum, TEXT("ETclTag"), &Z_Registration_Info_UEnum_ETclTag, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1736614925U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTclTags, UTclTags::StaticClass, TEXT("UTclTags"), &Z_Registration_Info_UClass_UTclTags, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTags), 95825988U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_1923764828(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
