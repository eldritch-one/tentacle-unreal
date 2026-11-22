// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclStreamEvent_YouTube_SuperSticker.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclStreamEvent_YouTube_SuperSticker() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_Base(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclYouTubeSuperStickerSnippet(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclStreamEvent_YouTube_SuperSticker Function GetAnywhereEvent ***********
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent_Statics
struct UHT_STATICS
{
	struct TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms
	{
		UTclStreamEvent_Anywhere_Donation* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "Comment", "/** Builds the cross-platform Anywhere view of this event from the retained Data payload. */" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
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
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms, ReturnValue), Z_Construct_UClass_UTclStreamEvent_Anywhere_Donation, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetAnywhereEvent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker, nullptr, "GetAnywhereEvent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclStreamEvent_YouTube_SuperSticker_eventGetAnywhereEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTclStreamEvent_YouTube_SuperSticker::execGetAnywhereEvent)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclStreamEvent_Anywhere_Donation**)Z_Param__Result=P_THIS->GetAnywhereEvent();
	P_NATIVE_END;
}
// ********** End Class UTclStreamEvent_YouTube_SuperSticker Function GetAnywhereEvent *************

// ********** Begin Class UTclStreamEvent_YouTube_SuperSticker *************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** YouTube Super Sticker: a viewer paid to show a sticker. `$amount` is what\nthey paid in the currency's smallest unit, and `$message` is empty. */" },
		{ "DisplayName", "StreamEvent_YouTube_SuperSticker" },
		{ "IncludePath", "Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
		{ "ToolTip", "YouTube Super Sticker: a viewer paid to show a sticker. `$amount` is what\nthey paid in the currency's smallest unit, and `$message` is empty." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Snippet_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclStreamEvent_YouTube_SuperSticker.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclStreamEvent_YouTube_SuperSticker constinit property declarations *****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Snippet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclStreamEvent_YouTube_SuperSticker constinit property declarations *******
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetAnywhereEvent"), .Pointer = &UTclStreamEvent_YouTube_SuperSticker::execGetAnywhereEvent },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTclStreamEvent_YouTube_SuperSticker_GetAnywhereEvent, "GetAnywhereEvent" }, // 6455737dd65d6f6635ad4fc133c394b5c647cab5
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclStreamEvent_YouTube_SuperSticker>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclStreamEvent_YouTube_SuperSticker Property Definitions ****************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Snippet = { "Snippet", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTclStreamEvent_YouTube_SuperSticker, Snippet), Z_Construct_UClass_UTclYouTubeSuperStickerSnippet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Snippet_MetaData), NewProp_Snippet_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Snippet,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclStreamEvent_YouTube_SuperSticker Property Definitions ******************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UTclStreamEvent_YouTube_Base,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTclStreamEvent_YouTube_SuperSticker_StaticRegisterNativesUTclStreamEvent_YouTube_SuperSticker()
{
	UClass* Class = UTclStreamEvent_YouTube_SuperSticker::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker;
UClass* Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclStreamEvent_YouTube_SuperSticker;
		if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclStreamEvent_YouTube_SuperSticker"),
				Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.InnerSingleton,
				UTclStreamEvent_YouTube_SuperSticker_StaticRegisterNativesUTclStreamEvent_YouTube_SuperSticker,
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
		return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker.OuterSingleton;
}
#undef UHT_STATICS
UTclStreamEvent_YouTube_SuperSticker::UTclStreamEvent_YouTube_SuperSticker(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclStreamEvent_YouTube_SuperSticker);
UTclStreamEvent_YouTube_SuperSticker::~UTclStreamEvent_YouTube_SuperSticker() {}
// ********** End Class UTclStreamEvent_YouTube_SuperSticker ***************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclStreamEvent_YouTube_SuperSticker, TEXT("UTclStreamEvent_YouTube_SuperSticker"), &Z_Registration_Info_UClass_UTclStreamEvent_YouTube_SuperSticker, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclStreamEvent_YouTube_SuperSticker), 4111022111U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclStreamEvent_YouTube_SuperSticker_h__Script_Tentacle_c3b18666bafb694e3a8d6103701ba739c8c9db0a{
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
