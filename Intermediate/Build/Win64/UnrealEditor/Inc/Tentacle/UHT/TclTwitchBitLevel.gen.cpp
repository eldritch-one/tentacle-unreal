// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Enums/TclTwitchBitLevel.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchBitLevel() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType();
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETclTwitchBitLevelType ****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETclTwitchBitLevelType;
static UEnum* ETclTwitchBitLevelType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETclTwitchBitLevelType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETclTwitchBitLevelType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("ETclTwitchBitLevelType"));
	}
	return Z_Registration_Info_UEnum_ETclTwitchBitLevelType.OuterSingleton;
}
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchBitLevelType>()
{
	return ETclTwitchBitLevelType_StaticEnum();
}
struct Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTwitchBitLevelType::One", (int64)ETclTwitchBitLevelType::One },
		{ "ETclTwitchBitLevelType::OneHundred", (int64)ETclTwitchBitLevelType::OneHundred },
		{ "ETclTwitchBitLevelType::OneThousand", (int64)ETclTwitchBitLevelType::OneThousand },
		{ "ETclTwitchBitLevelType::FiveThousand", (int64)ETclTwitchBitLevelType::FiveThousand },
		{ "ETclTwitchBitLevelType::TenThousand", (int64)ETclTwitchBitLevelType::TenThousand },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics 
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
// ********** End Enum ETclTwitchBitLevelType ******************************************************

// ********** Begin ScriptStruct FTclTwitchBitLevel ************************************************
struct Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTclTwitchBitLevel); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclTwitchBitLevel); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Amount_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StaticMesh_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Enums/TclTwitchBitLevel.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTclTwitchBitLevel constinit property declarations ****************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_StaticMesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTclTwitchBitLevel constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTclTwitchBitLevel>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics
static_assert(std::is_polymorphic<FTclTwitchBitLevel>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FTclTwitchBitLevel cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel;
class UScriptStruct* FTclTwitchBitLevel::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclTwitchBitLevel, (UObject*)Z_Construct_UPackage__Script_Tentacle(), TEXT("TclTwitchBitLevel"));
	}
	return Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.OuterSingleton;
	}

// ********** Begin ScriptStruct FTclTwitchBitLevel Property Definitions ***************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, Type), Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) }; // 2142469059
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, Amount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Amount_MetaData), NewProp_Amount_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh = { "StaticMesh", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, StaticMesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticMesh_MetaData), NewProp_StaticMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewProp_StaticMesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTclTwitchBitLevel Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::StructParams = {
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
UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel()
{
	if (!Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.InnerSingleton, Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.InnerSingleton);
}
// ********** End ScriptStruct FTclTwitchBitLevel **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETclTwitchBitLevelType_StaticEnum, TEXT("ETclTwitchBitLevelType"), &Z_Registration_Info_UEnum_ETclTwitchBitLevelType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2142469059U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTclTwitchBitLevel::StaticStruct, Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewStructOps, TEXT("TclTwitchBitLevel"),&Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclTwitchBitLevel), 1850947553U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_3977879305{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
