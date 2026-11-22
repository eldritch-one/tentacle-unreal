// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclYouTubeSuperStickerDetails.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclYouTubeSuperStickerDetails() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerMetadata(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclYouTubeSuperStickerDetails *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclYouTubeSuperStickerDetails_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** A Super Sticker's own details. */" },
		{ "DisplayName", "YouTubeSuperStickerDetails" },
		{ "IncludePath", "Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "A Super Sticker's own details." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SuperStickerMetadata_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AmountMicros_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid, in millionths of `currency`, as a string of digits. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "What the viewer paid, in millionths of `currency`, as a string of digits." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Currency_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The currency's ISO 4217 code. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "The currency's ISO 4217 code." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AmountDisplayString_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** What the viewer paid as YouTube shows it (\"$1.00\"). */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "What the viewer paid as YouTube shows it (\"$1.00\")." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tier_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** The Super Sticker's tier, from 1 for the smallest. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclYouTubeSuperStickerDetails.h" },
		{ "ToolTip", "The Super Sticker's tier, from 1 for the smallest." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclYouTubeSuperStickerDetails constinit property declarations ***********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SuperStickerMetadata;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AmountMicros;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Currency;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AmountDisplayString;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Tier;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclYouTubeSuperStickerDetails constinit property declarations *************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclYouTubeSuperStickerDetails>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclYouTubeSuperStickerDetails Property Definitions **********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SuperStickerMetadata = { "SuperStickerMetadata", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, SuperStickerMetadata), Z_Construct_UClass_UTclYouTubeSuperStickerMetadata, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SuperStickerMetadata_MetaData), NewProp_SuperStickerMetadata_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AmountMicros = { "AmountMicros", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, AmountMicros), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AmountMicros_MetaData), NewProp_AmountMicros_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Currency = { "Currency", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, Currency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Currency_MetaData), NewProp_Currency_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_AmountDisplayString = { "AmountDisplayString", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, AmountDisplayString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AmountDisplayString_MetaData), NewProp_AmountDisplayString_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Tier = { "Tier", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclYouTubeSuperStickerDetails, Tier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tier_MetaData), NewProp_Tier_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SuperStickerMetadata,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AmountMicros,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Currency,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_AmountDisplayString,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Tier,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclYouTubeSuperStickerDetails Property Definitions ************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclYouTubeSuperStickerDetails,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails;
UClass* Z_Construct_UClass_UTclYouTubeSuperStickerDetails(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclYouTubeSuperStickerDetails;
		if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclYouTubeSuperStickerDetails"),
				Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails.OuterSingleton;
}
#undef UHT_STATICS
UTclYouTubeSuperStickerDetails::UTclYouTubeSuperStickerDetails(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclYouTubeSuperStickerDetails);
UTclYouTubeSuperStickerDetails::~UTclYouTubeSuperStickerDetails() {}
// ********** End Class UTclYouTubeSuperStickerDetails *********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclYouTubeSuperStickerDetails, TEXT("UTclYouTubeSuperStickerDetails"), &Z_Registration_Info_UClass_UTclYouTubeSuperStickerDetails, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclYouTubeSuperStickerDetails), 1902181461U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclYouTubeSuperStickerDetails_h__Script_Tentacle_732630c18f11b0bea464779b40877b9b61abd035{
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
