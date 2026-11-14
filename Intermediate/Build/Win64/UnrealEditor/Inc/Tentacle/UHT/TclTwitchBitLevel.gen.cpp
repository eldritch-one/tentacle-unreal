// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Enums/TclTwitchBitLevel.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclTwitchBitLevel() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
	TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType();
	TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchBitLevelType;
	static UEnum* ETclTwitchBitLevelType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchBitLevelType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETclTwitchBitLevelType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchBitLevelType"));
		}
		return Z_Registration_Info_UEnum_ETclTwitchBitLevelType.OuterSingleton;
	}
	template<> TENTACLE_API UEnum* StaticEnum<ETclTwitchBitLevelType>()
	{
		return ETclTwitchBitLevelType_StaticEnum();
	}
	struct Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::Enumerators[] = {
		{ "ETclTwitchBitLevelType::One", (int64)ETclTwitchBitLevelType::One },
		{ "ETclTwitchBitLevelType::OneHundred", (int64)ETclTwitchBitLevelType::OneHundred },
		{ "ETclTwitchBitLevelType::OneThousand", (int64)ETclTwitchBitLevelType::OneThousand },
		{ "ETclTwitchBitLevelType::FiveThousand", (int64)ETclTwitchBitLevelType::FiveThousand },
		{ "ETclTwitchBitLevelType::TenThousand", (int64)ETclTwitchBitLevelType::TenThousand },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Category", "Tentacle" },
		{ "Comment", "/**\n * The type of a Twitch bit level.\n */" },
		{ "FiveThousand.Name", "ETclTwitchBitLevelType::FiveThousand" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
		{ "One.Name", "ETclTwitchBitLevelType::One" },
		{ "OneHundred.Name", "ETclTwitchBitLevelType::OneHundred" },
		{ "OneThousand.Name", "ETclTwitchBitLevelType::OneThousand" },
		{ "TenThousand.Name", "ETclTwitchBitLevelType::TenThousand" },
		{ "ToolTip", "The type of a Twitch bit level." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Tentacle,
		nullptr,
		"ETclTwitchBitLevelType",
		"ETclTwitchBitLevelType",
		Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::Enumerators,
		RF_Public|RF_Transient|RF_MarkAsNative,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::Enumerators),
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::Enum_MetaDataParams)
	};
	UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType()
	{
		if (!Z_Registration_Info_UEnum_ETclTwitchBitLevelType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETclTwitchBitLevelType.InnerSingleton, Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETclTwitchBitLevelType.InnerSingleton;
	}

static_assert(std::is_polymorphic<FTclTwitchBitLevel>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FTclTwitchBitLevel cannot be polymorphic unless super FTableRowBase is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TclTwitchBitLevel;
class UScriptStruct* FTclTwitchBitLevel::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TclTwitchBitLevel.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TclTwitchBitLevel.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclTwitchBitLevel, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclTwitchBitLevel"));
	}
	return Z_Registration_Info_UScriptStruct_TclTwitchBitLevel.OuterSingleton;
}
template<> TENTACLE_API UScriptStruct* StaticStruct<FTclTwitchBitLevel>()
{
	return FTclTwitchBitLevel::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Amount_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StaticMesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_StaticMesh;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclTwitchBitLevel>();
	}
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, Type), Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_MetaData), Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_MetaData) }; // 2396092984
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, Amount), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount_MetaData), Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh = { "StaticMesh", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, StaticMesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh_MetaData), Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
		Z_Construct_UScriptStruct_FTableRowBase,
		&NewStructOps,
		"TclTwitchBitLevel",
		Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::PropPointers),
		sizeof(FTclTwitchBitLevel),
		alignof(FTclTwitchBitLevel),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::Struct_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::PropPointers) < 2048);
	UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel()
	{
		if (!Z_Registration_Info_UScriptStruct_TclTwitchBitLevel.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TclTwitchBitLevel.InnerSingleton, Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_TclTwitchBitLevel.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics::EnumInfo[] = {
		{ ETclTwitchBitLevelType_StaticEnum, TEXT("ETclTwitchBitLevelType"), &Z_Registration_Info_UEnum_ETclTwitchBitLevelType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2396092984U) },
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics::ScriptStructInfo[] = {
		{ FTclTwitchBitLevel::StaticStruct, Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewStructOps, TEXT("TclTwitchBitLevel"), &Z_Registration_Info_UScriptStruct_TclTwitchBitLevel, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclTwitchBitLevel), 2721213417U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_3953672568(TEXT("/Script/Tentacle"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics::ScriptStructInfo),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
