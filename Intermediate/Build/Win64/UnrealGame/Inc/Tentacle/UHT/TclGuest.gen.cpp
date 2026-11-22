// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/TclGuest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclGuest() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector4(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInstance(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInstanceDynamic(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTextRenderComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D(ETypeConstructPhase);
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATclGuest(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Color(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Number(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Text(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlGroupComponent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_ATclGuest(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclScreenFacingComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ATclGuest Function HandleChromaKeyChangedFromApp *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleChromaKeyChangedFromApp_Parms
	{
		FColor NewValue;
		FColor OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleChromaKeyChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleChromaKeyChangedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleChromaKeyChangedFromApp Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleChromaKeyChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleChromaKeyChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleChromaKeyChangedFromApp Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleChromaKeyChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleChromaKeyChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleChromaKeyChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleChromaKeyChangedFromApp)
{
	P_GET_STRUCT_REF(FColor,Z_Param_Out_NewValue);
	P_GET_STRUCT_REF(FColor,Z_Param_Out_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleChromaKeyChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleChromaKeyChangedFromApp ***************************

// ********** Begin Class ATclGuest Function HandleChromaKeyOnChangedFromApp ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms
	{
		bool NewValue;
		bool OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleChromaKeyOnChangedFromApp constinit property declarations *******
	static void NewProp_NewValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms*)Obj)->NewValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
	static void NewProp_OldValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms*)Obj)->OldValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleChromaKeyOnChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleChromaKeyOnChangedFromApp Property Definitions ******************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms), &UHT_STATICS::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms), &UHT_STATICS::NewProp_OldValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleChromaKeyOnChangedFromApp Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleChromaKeyOnChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleChromaKeyOnChangedFromApp)
{
	P_GET_UBOOL(Z_Param_NewValue);
	P_GET_UBOOL(Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleChromaKeyOnChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleChromaKeyOnChangedFromApp *************************

// ********** Begin Class ATclGuest Function HandleCroppingChangedFromApp **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleCroppingChangedFromApp_Parms
	{
		FVector4 NewValue;
		FVector4 OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleCroppingChangedFromApp constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleCroppingChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleCroppingChangedFromApp Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleCroppingChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleCroppingChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleCroppingChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleCroppingChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleCroppingChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleCroppingChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleCroppingChangedFromApp)
{
	P_GET_STRUCT_REF(FVector4,Z_Param_Out_NewValue);
	P_GET_STRUCT_REF(FVector4,Z_Param_Out_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleCroppingChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleCroppingChangedFromApp ****************************

// ********** Begin Class ATclGuest Function HandleDisplayNameKeyChangedFromApp ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms
	{
		FString NewValue;
		FString OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleDisplayNameKeyChangedFromApp constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleDisplayNameKeyChangedFromApp constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleDisplayNameKeyChangedFromApp Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms, OldValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleDisplayNameKeyChangedFromApp Property Definitions *****************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleDisplayNameKeyChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleDisplayNameKeyChangedFromApp)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_GET_PROPERTY(FStrProperty,Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleDisplayNameKeyChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleDisplayNameKeyChangedFromApp **********************

// ********** Begin Class ATclGuest Function HandleLocationChangedFromApp **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleLocationChangedFromApp_Parms
	{
		FVector NewValue;
		FVector OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleLocationChangedFromApp constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleLocationChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleLocationChangedFromApp Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleLocationChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleLocationChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleLocationChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleLocationChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleLocationChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleLocationChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleLocationChangedFromApp)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleLocationChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleLocationChangedFromApp ****************************

// ********** Begin Class ATclGuest Function HandleLocationInitialized *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleLocationInitialized constinit property declarations *************
// ********** End Function HandleLocationInitialized constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleLocationInitialized", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATclGuest_HandleLocationInitialized(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleLocationInitialized)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleLocationInitialized();
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleLocationInitialized *******************************

// ********** Begin Class ATclGuest Function HandleOffsetChangedFromApp ****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleOffsetChangedFromApp_Parms
	{
		FVector2D NewValue;
		FVector2D OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleOffsetChangedFromApp constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleOffsetChangedFromApp constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleOffsetChangedFromApp Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleOffsetChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleOffsetChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleOffsetChangedFromApp Property Definitions *************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleOffsetChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleOffsetChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleOffsetChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleOffsetChangedFromApp)
{
	P_GET_STRUCT_REF(FVector2D,Z_Param_Out_NewValue);
	P_GET_STRUCT_REF(FVector2D,Z_Param_Out_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleOffsetChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleOffsetChangedFromApp ******************************

// ********** Begin Class ATclGuest Function HandleRotationLimitsChangedFromApp ********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleRotationLimitsChangedFromApp_Parms
	{
		FVector NewValue;
		FVector OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleRotationLimitsChangedFromApp constinit property declarations ****
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleRotationLimitsChangedFromApp constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleRotationLimitsChangedFromApp Property Definitions ***************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleRotationLimitsChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleRotationLimitsChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleRotationLimitsChangedFromApp Property Definitions *****************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleRotationLimitsChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleRotationLimitsChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleRotationLimitsChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleRotationLimitsChangedFromApp)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleRotationLimitsChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleRotationLimitsChangedFromApp **********************

// ********** Begin Class ATclGuest Function HandleScaleChangedFromApp *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleScaleChangedFromApp_Parms
	{
		FVector NewValue;
		FVector OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleScaleChangedFromApp constinit property declarations *************
	static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleScaleChangedFromApp constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleScaleChangedFromApp Property Definitions ************************
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleScaleChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleScaleChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleScaleChangedFromApp Property Definitions **************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleScaleChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleScaleChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleScaleChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleScaleChangedFromApp)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleScaleChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleScaleChangedFromApp *******************************

// ********** Begin Class ATclGuest Function HandleScaleInitialized ********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleScaleInitialized constinit property declarations ****************
// ********** End Function HandleScaleInitialized constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleScaleInitialized", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATclGuest_HandleScaleInitialized(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleScaleInitialized)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleScaleInitialized();
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleScaleInitialized **********************************

// ********** Begin Class ATclGuest Function HandleSpoutSourceChangedFromApp ***********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleSpoutSourceChangedFromApp_Parms
	{
		FString NewValue;
		FString OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleSpoutSourceChangedFromApp constinit property declarations *******
	static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleSpoutSourceChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleSpoutSourceChangedFromApp Property Definitions ******************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleSpoutSourceChangedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewValue_MetaData), NewProp_NewValue_MetaData) };
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleSpoutSourceChangedFromApp_Parms, OldValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldValue_MetaData), NewProp_OldValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleSpoutSourceChangedFromApp Property Definitions ********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleSpoutSourceChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleSpoutSourceChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleSpoutSourceChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleSpoutSourceChangedFromApp)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
	P_GET_PROPERTY(FStrProperty,Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleSpoutSourceChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleSpoutSourceChangedFromApp *************************

// ********** Begin Class ATclGuest Function HandleVisibleChangedFromApp ***************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleVisibleChangedFromApp_Parms
	{
		bool NewValue;
		bool OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleVisibleChangedFromApp constinit property declarations ***********
	static void NewProp_NewValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleVisibleChangedFromApp_Parms*)Obj)->NewValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
	static void NewProp_OldValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleVisibleChangedFromApp_Parms*)Obj)->OldValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleVisibleChangedFromApp constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleVisibleChangedFromApp Property Definitions **********************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleVisibleChangedFromApp_Parms), &UHT_STATICS::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleVisibleChangedFromApp_Parms), &UHT_STATICS::NewProp_OldValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleVisibleChangedFromApp Property Definitions ************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleVisibleChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleVisibleChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleVisibleChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleVisibleChangedFromApp)
{
	P_GET_UBOOL(Z_Param_NewValue);
	P_GET_UBOOL(Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleVisibleChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleVisibleChangedFromApp *****************************

// ********** Begin Class ATclGuest Function HandleZoomChangedFromApp ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleZoomChangedFromApp_Parms
	{
		float NewValue;
		float OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleZoomChangedFromApp constinit property declarations **************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleZoomChangedFromApp constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleZoomChangedFromApp Property Definitions *************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleZoomChangedFromApp Property Definitions ***************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleZoomChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleZoomChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleZoomChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleZoomChangedFromApp)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
	P_GET_PROPERTY(FFloatProperty,Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleZoomChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleZoomChangedFromApp ********************************

// ********** Begin Class ATclGuest Function HandleZoomRatioChangedFromApp *************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics
struct UHT_STATICS
{
	struct TclGuest_eventHandleZoomRatioChangedFromApp_Parms
	{
		float NewValue;
		float OldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleZoomRatioChangedFromApp constinit property declarations *********
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleZoomRatioChangedFromApp constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleZoomRatioChangedFromApp Property Definitions ********************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomRatioChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomRatioChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OldValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function HandleZoomRatioChangedFromApp Property Definitions **********************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "HandleZoomRatioChangedFromApp", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventHandleZoomRatioChangedFromApp_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventHandleZoomRatioChangedFromApp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execHandleZoomRatioChangedFromApp)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
	P_GET_PROPERTY(FFloatProperty,Z_Param_OldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->HandleZoomRatioChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function HandleZoomRatioChangedFromApp ***************************

// ********** Begin Class ATclGuest Function TrySpoutConnect ***************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics
struct UHT_STATICS
{
	struct TclGuest_eventTrySpoutConnect_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function TrySpoutConnect constinit property declarations ***********************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclGuest_eventTrySpoutConnect_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TrySpoutConnect constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TrySpoutConnect Property Definitions **********************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventTrySpoutConnect_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function TrySpoutConnect Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "TrySpoutConnect", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TclGuest_eventTrySpoutConnect_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TclGuest_eventTrySpoutConnect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ATclGuest_TrySpoutConnect(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execTrySpoutConnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->TrySpoutConnect();
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function TrySpoutConnect *****************************************

// ********** Begin Class ATclGuest Function UpdateMaterial ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function UpdateMaterial constinit property declarations ************************
// ********** End Function UpdateMaterial constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ATclGuest, nullptr, "UpdateMaterial", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_ATclGuest_UpdateMaterial(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ATclGuest::execUpdateMaterial)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateMaterial();
	P_NATIVE_END;
}
// ********** End Class ATclGuest Function UpdateMaterial ******************************************

// ********** Begin Class ATclGuest ****************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ATclGuest_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Guest" },
		{ "IncludePath", "Base/TclGuest.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Component Hierarchy \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Component Hierarchy \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScreenFacing_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Video_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NameText_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomControlGroup_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Custom Controls \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Custom Controls \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_DisplayName_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_SpoutSource_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_ChromaKey_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_ChromaKeyOn_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_Cropping_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_Offset_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_Zoom_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_ZoomRatio_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_Location_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_Scale_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_RotationLimits_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CC_Visible_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpoutReceiver_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Video Transport \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Video Transport \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MI_Guest_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Material \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Material \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderTarget_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ATclGuest constinit property declarations ********************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ScreenFacing;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Video;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NameText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomControlGroup;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_DisplayName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_SpoutSource;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_ChromaKey;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_ChromaKeyOn;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Cropping;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Offset;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Zoom;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_ZoomRatio;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Location;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Scale;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_RotationLimits;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Visible;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpoutReceiver;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MI_Guest;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Material;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderTarget;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ATclGuest constinit property declarations **********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("HandleChromaKeyChangedFromApp"), .Pointer = &ATclGuest::execHandleChromaKeyChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleChromaKeyOnChangedFromApp"), .Pointer = &ATclGuest::execHandleChromaKeyOnChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleCroppingChangedFromApp"), .Pointer = &ATclGuest::execHandleCroppingChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleDisplayNameKeyChangedFromApp"), .Pointer = &ATclGuest::execHandleDisplayNameKeyChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleLocationChangedFromApp"), .Pointer = &ATclGuest::execHandleLocationChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleLocationInitialized"), .Pointer = &ATclGuest::execHandleLocationInitialized },
		{ .NameUTF8 = UTF8TEXT("HandleOffsetChangedFromApp"), .Pointer = &ATclGuest::execHandleOffsetChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleRotationLimitsChangedFromApp"), .Pointer = &ATclGuest::execHandleRotationLimitsChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleScaleChangedFromApp"), .Pointer = &ATclGuest::execHandleScaleChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleScaleInitialized"), .Pointer = &ATclGuest::execHandleScaleInitialized },
		{ .NameUTF8 = UTF8TEXT("HandleSpoutSourceChangedFromApp"), .Pointer = &ATclGuest::execHandleSpoutSourceChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleVisibleChangedFromApp"), .Pointer = &ATclGuest::execHandleVisibleChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleZoomChangedFromApp"), .Pointer = &ATclGuest::execHandleZoomChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("HandleZoomRatioChangedFromApp"), .Pointer = &ATclGuest::execHandleZoomRatioChangedFromApp },
		{ .NameUTF8 = UTF8TEXT("TrySpoutConnect"), .Pointer = &ATclGuest::execTrySpoutConnect },
		{ .NameUTF8 = UTF8TEXT("UpdateMaterial"), .Pointer = &ATclGuest::execUpdateMaterial },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp, "HandleChromaKeyChangedFromApp" }, // 2f6dc4f2c357faa7d033808764400854d7ad712d
		{ &Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp, "HandleChromaKeyOnChangedFromApp" }, // 6801c725cf86c549ed826a236ece367ef59353dc
		{ &Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp, "HandleCroppingChangedFromApp" }, // c559856632ed0a1d2e40df97efd93fdfae769ddf
		{ &Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp, "HandleDisplayNameKeyChangedFromApp" }, // 5434d7948ae556f1bba3ee81106e42ad517a3739
		{ &Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp, "HandleLocationChangedFromApp" }, // 8a67cfdd4e616cc02b136e7e83d3ec6f1c8675dd
		{ &Z_Construct_UFunction_ATclGuest_HandleLocationInitialized, "HandleLocationInitialized" }, // 800df8788c9981e3f782ed8773eaf068b6d2cc16
		{ &Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp, "HandleOffsetChangedFromApp" }, // 4f942e26dea47390f6e1f03a48ac8adc3f2a89e7
		{ &Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp, "HandleRotationLimitsChangedFromApp" }, // 759b42e9479a599cf06847f9fdcef9ff40d357e7
		{ &Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp, "HandleScaleChangedFromApp" }, // 21ea5686174f4265c16074b3ea1001af5bf4b19c
		{ &Z_Construct_UFunction_ATclGuest_HandleScaleInitialized, "HandleScaleInitialized" }, // fe7cd196228440d0d347ca55bd616b1ef6acd2ad
		{ &Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp, "HandleSpoutSourceChangedFromApp" }, // 06dde708b635ab47e1a75b509832259dfd14872f
		{ &Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp, "HandleVisibleChangedFromApp" }, // 205ec729cea047b445194c34621d473b859b2034
		{ &Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp, "HandleZoomChangedFromApp" }, // a5f4fbd14128f17cbde5ef128bb405ebc4217a49
		{ &Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp, "HandleZoomRatioChangedFromApp" }, // fe867cedecc0f764c52363c1f78258dc09ad0b79
		{ &Z_Construct_UFunction_ATclGuest_TrySpoutConnect, "TrySpoutConnect" }, // ae0e479511907861ee511b74cdc818b1c17a2f65
		{ &Z_Construct_UFunction_ATclGuest_UpdateMaterial, "UpdateMaterial" }, // f27491a6fc78e433e8a25c647bfe6f37c99b216c
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATclGuest>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ATclGuest Property Definitions *******************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, Root), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ScreenFacing = { "ScreenFacing", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, ScreenFacing), Z_Construct_UClass_UTclScreenFacingComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScreenFacing_MetaData), NewProp_ScreenFacing_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Video = { "Video", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, Video), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Video_MetaData), NewProp_Video_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_NameText = { "NameText", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, NameText), Z_Construct_UClass_UTextRenderComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NameText_MetaData), NewProp_NameText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomControlGroup = { "CustomControlGroup", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CustomControlGroup), Z_Construct_UClass_UTclCustomControlGroupComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomControlGroup_MetaData), NewProp_CustomControlGroup_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_DisplayName = { "CC_DisplayName", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_DisplayName), Z_Construct_UClass_UTclCustomControlComponent_Text, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_DisplayName_MetaData), NewProp_CC_DisplayName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_SpoutSource = { "CC_SpoutSource", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_SpoutSource), Z_Construct_UClass_UTclCustomControlComponent_Text, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_SpoutSource_MetaData), NewProp_CC_SpoutSource_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_ChromaKey = { "CC_ChromaKey", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_ChromaKey), Z_Construct_UClass_UTclCustomControlComponent_Color, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_ChromaKey_MetaData), NewProp_CC_ChromaKey_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_ChromaKeyOn = { "CC_ChromaKeyOn", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_ChromaKeyOn), Z_Construct_UClass_UTclCustomControlComponent_Switch, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_ChromaKeyOn_MetaData), NewProp_CC_ChromaKeyOn_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_Cropping = { "CC_Cropping", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Cropping), Z_Construct_UClass_UTclCustomControlComponent_Vector4, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_Cropping_MetaData), NewProp_CC_Cropping_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_Offset = { "CC_Offset", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Offset), Z_Construct_UClass_UTclCustomControlComponent_Vector2, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_Offset_MetaData), NewProp_CC_Offset_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_Zoom = { "CC_Zoom", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Zoom), Z_Construct_UClass_UTclCustomControlComponent_Number, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_Zoom_MetaData), NewProp_CC_Zoom_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_ZoomRatio = { "CC_ZoomRatio", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_ZoomRatio), Z_Construct_UClass_UTclCustomControlComponent_Number, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_ZoomRatio_MetaData), NewProp_CC_ZoomRatio_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_Location = { "CC_Location", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Location), Z_Construct_UClass_UTclCustomControlComponent_Vector3, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_Location_MetaData), NewProp_CC_Location_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_Scale = { "CC_Scale", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Scale), Z_Construct_UClass_UTclCustomControlComponent_Vector3, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_Scale_MetaData), NewProp_CC_Scale_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_RotationLimits = { "CC_RotationLimits", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_RotationLimits), Z_Construct_UClass_UTclCustomControlComponent_Vector3, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_RotationLimits_MetaData), NewProp_CC_RotationLimits_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CC_Visible = { "CC_Visible", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Visible), Z_Construct_UClass_UTclCustomControlComponent_Switch, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CC_Visible_MetaData), NewProp_CC_Visible_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SpoutReceiver = { "SpoutReceiver", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, SpoutReceiver), Z_Construct_UClass_UTentacleSpoutReceiverComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpoutReceiver_MetaData), NewProp_SpoutReceiver_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_MI_Guest = { "MI_Guest", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, MI_Guest), Z_Construct_UClass_UMaterialInstance, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MI_Guest_MetaData), NewProp_MI_Guest_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, Material), Z_Construct_UClass_UMaterialInstanceDynamic, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Material_MetaData), NewProp_Material_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RenderTarget = { "RenderTarget", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, RenderTarget), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderTarget_MetaData), NewProp_RenderTarget_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ScreenFacing,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Video,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NameText,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomControlGroup,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_SpoutSource,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_ChromaKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_ChromaKeyOn,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_Cropping,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_Offset,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_Zoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_ZoomRatio,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_Location,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_Scale,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_RotationLimits,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CC_Visible,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SpoutReceiver,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_MI_Guest,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Material,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RenderTarget,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ATclGuest Property Definitions *********************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ATclGuest,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A5u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ATclGuest_StaticRegisterNativesATclGuest()
{
	UClass* Class = ATclGuest::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATclGuest;
UClass* Z_Construct_UClass_ATclGuest(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ATclGuest;
		if (!Z_Registration_Info_UClass_ATclGuest.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclGuest"),
				Z_Registration_Info_UClass_ATclGuest.InnerSingleton,
				ATclGuest_StaticRegisterNativesATclGuest,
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
		return Z_Registration_Info_UClass_ATclGuest.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ATclGuest.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATclGuest.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ATclGuest.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ATclGuest);
ATclGuest::~ATclGuest() {}
// ********** End Class ATclGuest ******************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATclGuest, TEXT("ATclGuest"), &Z_Registration_Info_UClass_ATclGuest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATclGuest), 2717464322U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h__Script_Tentacle_eb12d139402c54b1f4886258ec87bff8162df860{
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
