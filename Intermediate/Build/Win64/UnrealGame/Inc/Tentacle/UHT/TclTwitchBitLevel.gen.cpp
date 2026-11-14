// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Enums/TclTwitchBitLevel.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchBitLevel() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType(ETypeConstructPhase);
TENTACLE_API UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTwitchBitLevelType ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTwitchBitLevelType>()
{
	return Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTwitchBitLevelType",
	"ETclTwitchBitLevelType",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTwitchBitLevelType;
UEnum* Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTwitchBitLevelType.OuterSingleton)
		{
			ZRIE_ETclTwitchBitLevelType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTwitchBitLevelType"));
		}
		return ZRIE_ETclTwitchBitLevelType.OuterSingleton;
	}
	if (!ZRIE_ETclTwitchBitLevelType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTwitchBitLevelType.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTwitchBitLevelType.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTwitchBitLevelType ******************************************************

// ********** Begin ScriptStruct FTclTwitchBitLevel ************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FTclTwitchBitLevel>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTclTwitchBitLevel); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
}; // struct UHT_STATICS
static_assert(std::is_polymorphic<FTclTwitchBitLevel>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FTclTwitchBitLevel cannot be polymorphic unless super FTableRowBase is polymorphic");

// ********** Begin ScriptStruct FTclTwitchBitLevel Property Definitions ***************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, Type), Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) }; // 57e8b9f35f0c23c1668c22a708b7bc6738771df4
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, Amount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Amount_MetaData), NewProp_Amount_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_StaticMesh = { "StaticMesh", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(FTclTwitchBitLevel, StaticMesh), Z_Construct_UClass_UStaticMesh, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StaticMesh_MetaData), NewProp_StaticMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StaticMesh,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FTclTwitchBitLevel Property Definitions *****************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"TclTwitchBitLevel",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FTclTwitchBitLevel>(),
	alignof(FTclTwitchBitLevel),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel;
UScriptStruct* Z_Construct_UScriptStruct_FTclTwitchBitLevel(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTclTwitchBitLevel, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("TclTwitchBitLevel"));
		}
		return Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FTclTwitchBitLevel **************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTwitchBitLevelType, TEXT("ETclTwitchBitLevelType"), &ZRIE_ETclTwitchBitLevelType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1474869747U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FTclTwitchBitLevel, Z_Construct_UScriptStruct_FTclTwitchBitLevel_Statics::NewStructOps, TEXT("TclTwitchBitLevel"),&Z_Registration_Info_UScriptStruct_FTclTwitchBitLevel, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTclTwitchBitLevel), 442642578U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Enums_TclTwitchBitLevel_h__Script_Tentacle_e241347006e90f3c35c4ea81a52ea433b742d445{
	TEXT("/Script/Tentacle"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
