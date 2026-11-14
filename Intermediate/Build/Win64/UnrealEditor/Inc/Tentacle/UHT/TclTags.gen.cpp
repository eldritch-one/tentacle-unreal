// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utilities/TclTags.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTags() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UEnum* Z_Construct_UEnum_Tentacle_ETclTag(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTags(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTags(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Enum ETclTag *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UEnum_Tentacle_ETclTag_Statics
template<> TENTACLE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETclTag>()
{
	return Z_Construct_UEnum_Tentacle_ETclTag(ETypeConstructPhase::Outer);
}
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETclTag::Tentacle", (int64)ETclTag::Tentacle },
		{ "ETclTag::Subsystem_Api", (int64)ETclTag::Subsystem_Api },
		{ "ETclTag::Subsystem_ViewerProperties", (int64)ETclTag::Subsystem_ViewerProperties },
		{ "ETclTag::Subsystem_Auth", (int64)ETclTag::Subsystem_Auth },
		{ "ETclTag::Subsystem_CustomControls", (int64)ETclTag::Subsystem_CustomControls },
		{ "ETclTag::Subsystem_CustomEvents", (int64)ETclTag::Subsystem_CustomEvents },
		{ "ETclTag::Subsystem_Obs", (int64)ETclTag::Subsystem_Obs },
		{ "ETclTag::Subsystem_Stream", (int64)ETclTag::Subsystem_Stream },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct UHT_STATICS 
const UECodeGen_Private::FEnumParams UHT_STATICS::EnumParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
	nullptr,
	"ETclTag",
	"ETclTag",
	UHT_STATICS::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(UHT_STATICS::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	(uint8)UEnum::EUnderlyingType::uint8,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FEnumRegistrationInfo ZRIE_ETclTag;
UEnum* Z_Construct_UEnum_Tentacle_ETclTag(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!ZRIE_ETclTag.OuterSingleton)
		{
			ZRIE_ETclTag.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Tentacle_ETclTag, (UObject*)Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase::Outer), TEXT("ETclTag"));
		}
		return ZRIE_ETclTag.OuterSingleton;
	}
	if (!ZRIE_ETclTag.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(ZRIE_ETclTag.InnerSingleton, UHT_STATICS::EnumParams);
	}
	return ZRIE_ETclTag.InnerSingleton;
}
#undef UHT_STATICS
// ********** End Enum ETclTag *********************************************************************

// ********** Begin Class UTclTags Function GetTentacleTag *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclTags_GetTentacleTag_Statics
struct UHT_STATICS
{
	struct TclTags_eventGetTentacleTag_Parms
	{
		ETclTag Tag;
		FName ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTentacleTag constinit property declarations ************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Tag_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTentacleTag constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTentacleTag Property Definitions ***********************************
const UECodeGen_Private::FBytePropertyParams UHT_STATICS::NewProp_Tag_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams UHT_STATICS::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, nullptr, nullptr, 1, STRUCT_OFFSET(TclTags_eventGetTentacleTag_Parms, Tag), Z_Construct_UEnum_Tentacle_ETclTag, METADATA_PARAMS(0, nullptr) }; // 299c9a6f739d7d1ac83a11d2c596b9d8fea43092
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(TclTags_eventGetTentacleTag_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTentacleTag Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclTags, nullptr, "GetTentacleTag", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclTags_eventGetTentacleTag_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14042401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclTags_eventGetTentacleTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclTags_GetTentacleTag(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclTags::execGetTentacleTag)
{
	P_GET_ENUM(ETclTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FName*)Z_Param__Result=UTclTags::GetTentacleTag(ETclTag(Z_Param_Tag));
	P_NATIVE_END;
}
// ********** End Class UTclTags Function GetTentacleTag *******************************************

// ********** Begin Class UTclTags *****************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTags_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Utilities/TclTags.h" },
		{ "ModuleRelativePath", "Public/Utilities/TclTags.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTags constinit property declarations *********************************
// ********** End Class UTclTags constinit property declarations ***********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetTentacleTag"), .Pointer = &UTclTags::execGetTentacleTag },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclTags_GetTentacleTag, "GetTentacleTag" }, // f3a5c999a40719943092631bf610bcc741d7fd98
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTags>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTags,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclTags_StaticRegisterNativesUTclTags()
{
	UClass* Class = UTclTags::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTags;
UClass* Z_Construct_UClass_UTclTags(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTags;
		if (!Z_Registration_Info_UClass_UTclTags.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTags"),
				Z_Registration_Info_UClass_UTclTags.InnerSingleton,
				UTclTags_StaticRegisterNativesUTclTags,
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
		return Z_Registration_Info_UClass_UTclTags.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTags.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTags.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTags.OuterSingleton;
}
#undef UHT_STATICS
UTclTags::UTclTags(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTags);
UTclTags::~UTclTags() {}
// ********** End Class UTclTags *******************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ Z_Construct_UEnum_Tentacle_ETclTag, TEXT("ETclTag"), &ZRIE_ETclTag, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 698129007U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTags, TEXT("UTclTags"), &Z_Registration_Info_UClass_UTclTags, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTags), 133017725U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Utilities_TclTags_h__Script_Tentacle_7dce16a9602f2b6244ce23f84e6d4c3f8d55ab86{
	TEXT("/Script/Tentacle"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	UHT_STATICS::EnumInfo, UE_ARRAY_COUNT(UHT_STATICS::EnumInfo),
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
