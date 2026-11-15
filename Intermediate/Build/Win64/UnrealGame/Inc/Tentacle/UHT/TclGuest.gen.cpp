// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/TclGuest.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTclGuest() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector4();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_UMaterialInstance_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UMaterialInstanceDynamic_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UTextRenderComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_ATclGuest();
	TENTACLE_API UClass* Z_Construct_UClass_ATclGuest_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Color_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Number_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Switch_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Text_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector2_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector3_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_Vector4_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlGroupComponent_NoRegister();
	TENTACLE_API UClass* Z_Construct_UClass_UTclScreenFacingComponent_NoRegister();
	TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	DEFINE_FUNCTION(ATclGuest::execHandleVisibleChangedFromApp)
	{
		P_GET_UBOOL(Z_Param_NewValue);
		P_GET_UBOOL(Z_Param_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleVisibleChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleRotationLimitsChangedFromApp)
	{
		P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleRotationLimitsChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleScaleChangedFromApp)
	{
		P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleScaleChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleScaleInitialized)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleScaleInitialized();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleLocationChangedFromApp)
	{
		P_GET_STRUCT_REF(FVector,Z_Param_Out_NewValue);
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleLocationChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleLocationInitialized)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleLocationInitialized();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleZoomRatioChangedFromApp)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
		P_GET_PROPERTY(FFloatProperty,Z_Param_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleZoomRatioChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleZoomChangedFromApp)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_NewValue);
		P_GET_PROPERTY(FFloatProperty,Z_Param_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleZoomChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleOffsetChangedFromApp)
	{
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_NewValue);
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleOffsetChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleCroppingChangedFromApp)
	{
		P_GET_STRUCT_REF(FVector4,Z_Param_Out_NewValue);
		P_GET_STRUCT_REF(FVector4,Z_Param_Out_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleCroppingChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleChromaKeyOnChangedFromApp)
	{
		P_GET_UBOOL(Z_Param_NewValue);
		P_GET_UBOOL(Z_Param_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleChromaKeyOnChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleChromaKeyChangedFromApp)
	{
		P_GET_STRUCT_REF(FColor,Z_Param_Out_NewValue);
		P_GET_STRUCT_REF(FColor,Z_Param_Out_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleChromaKeyChangedFromApp(Z_Param_Out_NewValue,Z_Param_Out_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleDisplayNameKeyChangedFromApp)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
		P_GET_PROPERTY(FStrProperty,Z_Param_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleDisplayNameKeyChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execHandleSpoutSourceChangedFromApp)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_NewValue);
		P_GET_PROPERTY(FStrProperty,Z_Param_OldValue);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleSpoutSourceChangedFromApp(Z_Param_NewValue,Z_Param_OldValue);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execUpdateMaterial)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->UpdateMaterial();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ATclGuest::execTrySpoutConnect)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TrySpoutConnect();
		P_NATIVE_END;
	}
	void ATclGuest::StaticRegisterNativesATclGuest()
	{
		UClass* Class = ATclGuest::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "HandleChromaKeyChangedFromApp", &ATclGuest::execHandleChromaKeyChangedFromApp },
			{ "HandleChromaKeyOnChangedFromApp", &ATclGuest::execHandleChromaKeyOnChangedFromApp },
			{ "HandleCroppingChangedFromApp", &ATclGuest::execHandleCroppingChangedFromApp },
			{ "HandleDisplayNameKeyChangedFromApp", &ATclGuest::execHandleDisplayNameKeyChangedFromApp },
			{ "HandleLocationChangedFromApp", &ATclGuest::execHandleLocationChangedFromApp },
			{ "HandleLocationInitialized", &ATclGuest::execHandleLocationInitialized },
			{ "HandleOffsetChangedFromApp", &ATclGuest::execHandleOffsetChangedFromApp },
			{ "HandleRotationLimitsChangedFromApp", &ATclGuest::execHandleRotationLimitsChangedFromApp },
			{ "HandleScaleChangedFromApp", &ATclGuest::execHandleScaleChangedFromApp },
			{ "HandleScaleInitialized", &ATclGuest::execHandleScaleInitialized },
			{ "HandleSpoutSourceChangedFromApp", &ATclGuest::execHandleSpoutSourceChangedFromApp },
			{ "HandleVisibleChangedFromApp", &ATclGuest::execHandleVisibleChangedFromApp },
			{ "HandleZoomChangedFromApp", &ATclGuest::execHandleZoomChangedFromApp },
			{ "HandleZoomRatioChangedFromApp", &ATclGuest::execHandleZoomRatioChangedFromApp },
			{ "TrySpoutConnect", &ATclGuest::execTrySpoutConnect },
			{ "UpdateMaterial", &ATclGuest::execUpdateMaterial },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics
	{
		struct TclGuest_eventHandleChromaKeyChangedFromApp_Parms
		{
			FColor NewValue;
			FColor OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleChromaKeyChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleChromaKeyChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleChromaKeyChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::TclGuest_eventHandleChromaKeyChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::TclGuest_eventHandleChromaKeyChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics
	{
		struct TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms
		{
			bool NewValue;
			bool OldValue;
		};
		static void NewProp_NewValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
		static void NewProp_OldValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_NewValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms*)Obj)->NewValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms), &Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_OldValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms*)Obj)->OldValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms), &Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_OldValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleChromaKeyOnChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::TclGuest_eventHandleChromaKeyOnChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics
	{
		struct TclGuest_eventHandleCroppingChangedFromApp_Parms
		{
			FVector4 NewValue;
			FVector4 OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleCroppingChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleCroppingChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector4, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleCroppingChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::TclGuest_eventHandleCroppingChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::TclGuest_eventHandleCroppingChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics
	{
		struct TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms
		{
			FString NewValue;
			FString OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms, OldValue), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleDisplayNameKeyChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::TclGuest_eventHandleDisplayNameKeyChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics
	{
		struct TclGuest_eventHandleLocationChangedFromApp_Parms
		{
			FVector NewValue;
			FVector OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleLocationChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleLocationChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleLocationChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::TclGuest_eventHandleLocationChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::TclGuest_eventHandleLocationChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleLocationInitialized", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ATclGuest_HandleLocationInitialized()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleLocationInitialized_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics
	{
		struct TclGuest_eventHandleOffsetChangedFromApp_Parms
		{
			FVector2D NewValue;
			FVector2D OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleOffsetChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleOffsetChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleOffsetChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::TclGuest_eventHandleOffsetChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::TclGuest_eventHandleOffsetChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics
	{
		struct TclGuest_eventHandleRotationLimitsChangedFromApp_Parms
		{
			FVector NewValue;
			FVector OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleRotationLimitsChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleRotationLimitsChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleRotationLimitsChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::TclGuest_eventHandleRotationLimitsChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::TclGuest_eventHandleRotationLimitsChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics
	{
		struct TclGuest_eventHandleScaleChangedFromApp_Parms
		{
			FVector NewValue;
			FVector OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleScaleChangedFromApp_Parms, NewValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleScaleChangedFromApp_Parms, OldValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleScaleChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::TclGuest_eventHandleScaleChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::TclGuest_eventHandleScaleChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleScaleInitialized", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ATclGuest_HandleScaleInitialized()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleScaleInitialized_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics
	{
		struct TclGuest_eventHandleSpoutSourceChangedFromApp_Parms
		{
			FString NewValue;
			FString OldValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NewValue_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_NewValue;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OldValue_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_NewValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleSpoutSourceChangedFromApp_Parms, NewValue), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_NewValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_NewValue_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_OldValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleSpoutSourceChangedFromApp_Parms, OldValue), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_OldValue_MetaData), Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_OldValue_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleSpoutSourceChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::TclGuest_eventHandleSpoutSourceChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::TclGuest_eventHandleSpoutSourceChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics
	{
		struct TclGuest_eventHandleVisibleChangedFromApp_Parms
		{
			bool NewValue;
			bool OldValue;
		};
		static void NewProp_NewValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_NewValue;
		static void NewProp_OldValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_NewValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleVisibleChangedFromApp_Parms*)Obj)->NewValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleVisibleChangedFromApp_Parms), &Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_NewValue_SetBit, METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_OldValue_SetBit(void* Obj)
	{
		((TclGuest_eventHandleVisibleChangedFromApp_Parms*)Obj)->OldValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventHandleVisibleChangedFromApp_Parms), &Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_OldValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleVisibleChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::TclGuest_eventHandleVisibleChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::TclGuest_eventHandleVisibleChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics
	{
		struct TclGuest_eventHandleZoomChangedFromApp_Parms
		{
			float NewValue;
			float OldValue;
		};
		static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleZoomChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::TclGuest_eventHandleZoomChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::TclGuest_eventHandleZoomChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics
	{
		struct TclGuest_eventHandleZoomRatioChangedFromApp_Parms
		{
			float NewValue;
			float OldValue;
		};
		static const UECodeGen_Private::FFloatPropertyParams NewProp_NewValue;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_OldValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::NewProp_NewValue = { "NewValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomRatioChangedFromApp_Parms, NewValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::NewProp_OldValue = { "OldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TclGuest_eventHandleZoomRatioChangedFromApp_Parms, OldValue), METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::NewProp_NewValue,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::NewProp_OldValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "HandleZoomRatioChangedFromApp", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::TclGuest_eventHandleZoomRatioChangedFromApp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::TclGuest_eventHandleZoomRatioChangedFromApp_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics
	{
		struct TclGuest_eventTrySpoutConnect_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TclGuest_eventTrySpoutConnect_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TclGuest_eventTrySpoutConnect_Parms), &Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Guest" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "TrySpoutConnect", nullptr, nullptr, Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::PropPointers), sizeof(Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::TclGuest_eventTrySpoutConnect_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::TclGuest_eventTrySpoutConnect_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_ATclGuest_TrySpoutConnect()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_TrySpoutConnect_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Guest" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ATclGuest, nullptr, "UpdateMaterial", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x44020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics::Function_MetaDataParams), Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_ATclGuest_UpdateMaterial()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ATclGuest_UpdateMaterial_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATclGuest);
	UClass* Z_Construct_UClass_ATclGuest_NoRegister()
	{
		return ATclGuest::StaticClass();
	}
	struct Z_Construct_UClass_ATclGuest_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ScreenFacing_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ScreenFacing;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Video_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Video;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NameText_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_NameText;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CustomControlGroup_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomControlGroup;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_DisplayName_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_DisplayName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_SpoutSource_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_SpoutSource;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_ChromaKey_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_ChromaKey;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_ChromaKeyOn_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_ChromaKeyOn;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_Cropping_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Cropping;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_Offset_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Offset;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_Zoom_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Zoom;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_ZoomRatio_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_ZoomRatio;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_Location_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Location;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_Scale_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Scale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_RotationLimits_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_RotationLimits;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CC_Visible_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CC_Visible;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SpoutReceiver_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SpoutReceiver;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MI_Guest_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_MI_Guest;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Material;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RenderTarget_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_RenderTarget;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ATclGuest_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_ATclGuest_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ATclGuest_HandleChromaKeyChangedFromApp, "HandleChromaKeyChangedFromApp" }, // 763619926
		{ &Z_Construct_UFunction_ATclGuest_HandleChromaKeyOnChangedFromApp, "HandleChromaKeyOnChangedFromApp" }, // 1220659139
		{ &Z_Construct_UFunction_ATclGuest_HandleCroppingChangedFromApp, "HandleCroppingChangedFromApp" }, // 2719955627
		{ &Z_Construct_UFunction_ATclGuest_HandleDisplayNameKeyChangedFromApp, "HandleDisplayNameKeyChangedFromApp" }, // 1332172244
		{ &Z_Construct_UFunction_ATclGuest_HandleLocationChangedFromApp, "HandleLocationChangedFromApp" }, // 938683115
		{ &Z_Construct_UFunction_ATclGuest_HandleLocationInitialized, "HandleLocationInitialized" }, // 59535280
		{ &Z_Construct_UFunction_ATclGuest_HandleOffsetChangedFromApp, "HandleOffsetChangedFromApp" }, // 1282671630
		{ &Z_Construct_UFunction_ATclGuest_HandleRotationLimitsChangedFromApp, "HandleRotationLimitsChangedFromApp" }, // 4079423871
		{ &Z_Construct_UFunction_ATclGuest_HandleScaleChangedFromApp, "HandleScaleChangedFromApp" }, // 483901787
		{ &Z_Construct_UFunction_ATclGuest_HandleScaleInitialized, "HandleScaleInitialized" }, // 214011739
		{ &Z_Construct_UFunction_ATclGuest_HandleSpoutSourceChangedFromApp, "HandleSpoutSourceChangedFromApp" }, // 568336457
		{ &Z_Construct_UFunction_ATclGuest_HandleVisibleChangedFromApp, "HandleVisibleChangedFromApp" }, // 933408453
		{ &Z_Construct_UFunction_ATclGuest_HandleZoomChangedFromApp, "HandleZoomChangedFromApp" }, // 2888353352
		{ &Z_Construct_UFunction_ATclGuest_HandleZoomRatioChangedFromApp, "HandleZoomRatioChangedFromApp" }, // 1778591313
		{ &Z_Construct_UFunction_ATclGuest_TrySpoutConnect, "TrySpoutConnect" }, // 947146440
		{ &Z_Construct_UFunction_ATclGuest_UpdateMaterial, "UpdateMaterial" }, // 323245634
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DisplayName", "Guest" },
		{ "IncludePath", "Base/TclGuest.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_Root_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Component Hierarchy \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Component Hierarchy \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, Root), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_Root_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_Root_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_ScreenFacing_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_ScreenFacing = { "ScreenFacing", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, ScreenFacing), Z_Construct_UClass_UTclScreenFacingComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_ScreenFacing_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_ScreenFacing_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_Video_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_Video = { "Video", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, Video), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_Video_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_Video_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_NameText_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_NameText = { "NameText", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, NameText), Z_Construct_UClass_UTextRenderComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_NameText_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_NameText_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CustomControlGroup_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Custom Controls \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Custom Controls \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CustomControlGroup = { "CustomControlGroup", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CustomControlGroup), Z_Construct_UClass_UTclCustomControlGroupComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CustomControlGroup_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CustomControlGroup_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_DisplayName_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_DisplayName = { "CC_DisplayName", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_DisplayName), Z_Construct_UClass_UTclCustomControlComponent_Text_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_DisplayName_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_DisplayName_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_SpoutSource_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_SpoutSource = { "CC_SpoutSource", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_SpoutSource), Z_Construct_UClass_UTclCustomControlComponent_Text_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_SpoutSource_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_SpoutSource_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKey_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKey = { "CC_ChromaKey", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_ChromaKey), Z_Construct_UClass_UTclCustomControlComponent_Color_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKey_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKey_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKeyOn_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKeyOn = { "CC_ChromaKeyOn", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_ChromaKeyOn), Z_Construct_UClass_UTclCustomControlComponent_Switch_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKeyOn_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKeyOn_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Cropping_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Cropping = { "CC_Cropping", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Cropping), Z_Construct_UClass_UTclCustomControlComponent_Vector4_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Cropping_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Cropping_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Offset_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Offset = { "CC_Offset", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Offset), Z_Construct_UClass_UTclCustomControlComponent_Vector2_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Offset_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Offset_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Zoom_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Zoom = { "CC_Zoom", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Zoom), Z_Construct_UClass_UTclCustomControlComponent_Number_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Zoom_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Zoom_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ZoomRatio_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ZoomRatio = { "CC_ZoomRatio", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_ZoomRatio), Z_Construct_UClass_UTclCustomControlComponent_Number_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ZoomRatio_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ZoomRatio_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Location_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Location = { "CC_Location", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Location), Z_Construct_UClass_UTclCustomControlComponent_Vector3_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Location_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Location_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Scale_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Scale = { "CC_Scale", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Scale), Z_Construct_UClass_UTclCustomControlComponent_Vector3_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Scale_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Scale_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_RotationLimits_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_RotationLimits = { "CC_RotationLimits", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_RotationLimits), Z_Construct_UClass_UTclCustomControlComponent_Vector3_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_RotationLimits_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_RotationLimits_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Visible_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Visible = { "CC_Visible", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, CC_Visible), Z_Construct_UClass_UTclCustomControlComponent_Switch_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Visible_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Visible_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_SpoutReceiver_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Video Transport \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Video Transport \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_SpoutReceiver = { "SpoutReceiver", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, SpoutReceiver), Z_Construct_UClass_UTentacleSpoutReceiverComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_SpoutReceiver_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_SpoutReceiver_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_MI_Guest_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "Comment", "// \xe2\x94\x80\xe2\x94\x80 Material \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\n" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
		{ "ToolTip", "\xe2\x94\x80\xe2\x94\x80 Material \xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80\xe2\x94\x80" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_MI_Guest = { "MI_Guest", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, MI_Guest), Z_Construct_UClass_UMaterialInstance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_MI_Guest_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_MI_Guest_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_Material_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, Material), Z_Construct_UClass_UMaterialInstanceDynamic_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_Material_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_Material_MetaData) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATclGuest_Statics::NewProp_RenderTarget_MetaData[] = {
		{ "Category", "Tentacle|Guest" },
		{ "ModuleRelativePath", "Public/Base/TclGuest.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATclGuest_Statics::NewProp_RenderTarget = { "RenderTarget", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATclGuest, RenderTarget), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::NewProp_RenderTarget_MetaData), Z_Construct_UClass_ATclGuest_Statics::NewProp_RenderTarget_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATclGuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_Root,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_ScreenFacing,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_Video,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_NameText,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CustomControlGroup,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_DisplayName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_SpoutSource,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKey,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ChromaKeyOn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Cropping,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Offset,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Zoom,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_ZoomRatio,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Location,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Scale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_RotationLimits,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_CC_Visible,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_SpoutReceiver,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_MI_Guest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_Material,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATclGuest_Statics::NewProp_RenderTarget,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ATclGuest_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATclGuest>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ATclGuest_Statics::ClassParams = {
		&ATclGuest::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ATclGuest_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::PropPointers),
		0,
		0x009000A5u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::Class_MetaDataParams), Z_Construct_UClass_ATclGuest_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATclGuest_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_ATclGuest()
	{
		if (!Z_Registration_Info_UClass_ATclGuest.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATclGuest.OuterSingleton, Z_Construct_UClass_ATclGuest_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ATclGuest.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<ATclGuest>()
	{
		return ATclGuest::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ATclGuest);
	ATclGuest::~ATclGuest() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ATclGuest, ATclGuest::StaticClass, TEXT("ATclGuest"), &Z_Registration_Info_UClass_ATclGuest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATclGuest), 130893494U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_1537570153(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_TclGuest_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
