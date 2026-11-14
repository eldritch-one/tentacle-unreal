// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../../../Source/TentacleVideoTransport/Public/TentacleSpoutReceiverComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacleSpoutReceiverComponent() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
	TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent();
	TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_TentacleVideoTransport();
// End Cross Module References
	DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execChangeFrameRate)
	{
		P_GET_PROPERTY(FDoubleProperty,Z_Param_FrameRate);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ChangeFrameRate(Z_Param_FrameRate);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execStopReceive)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->StopReceive();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execConnect)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Name);
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_Output);
		P_GET_PROPERTY(FDoubleProperty,Z_Param_FrameRate);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->Connect(Z_Param_Name,Z_Param_Output,Z_Param_FrameRate);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execGetFirstSource)
	{
		P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_Name);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->GetFirstSource(Z_Param_Out_Name);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execGetList)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FString>*)Z_Param__Result=P_THIS->GetList();
		P_NATIVE_END;
	}
	void UTentacleSpoutReceiverComponent::StaticRegisterNativesUTentacleSpoutReceiverComponent()
	{
		UClass* Class = UTentacleSpoutReceiverComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ChangeFrameRate", &UTentacleSpoutReceiverComponent::execChangeFrameRate },
			{ "Connect", &UTentacleSpoutReceiverComponent::execConnect },
			{ "GetFirstSource", &UTentacleSpoutReceiverComponent::execGetFirstSource },
			{ "GetList", &UTentacleSpoutReceiverComponent::execGetList },
			{ "StopReceive", &UTentacleSpoutReceiverComponent::execStopReceive },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics
	{
		struct TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms
		{
			double FrameRate;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_FrameRate;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate_MetaData), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "ChangeFrameRate", nullptr, nullptr, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics
	{
		struct TentacleSpoutReceiverComponent_eventConnect_Parms
		{
			FString Name;
			UTextureRenderTarget2D* Output;
			double FrameRate;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Output;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_FrameRate;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Name_MetaData), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Name_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Output = { "Output", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, Output), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_FrameRate_MetaData), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_FrameRate_MetaData) };
	void Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TentacleSpoutReceiverComponent_eventConnect_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TentacleSpoutReceiverComponent_eventConnect_Parms), &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Output,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_FrameRate,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "Connect", nullptr, nullptr, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::TentacleSpoutReceiverComponent_eventConnect_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::TentacleSpoutReceiverComponent_eventConnect_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics
	{
		struct TentacleSpoutReceiverComponent_eventGetFirstSource_Parms
		{
			FString Name;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventGetFirstSource_Parms, Name), METADATA_PARAMS(0, nullptr) };
	void Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TentacleSpoutReceiverComponent_eventGetFirstSource_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TentacleSpoutReceiverComponent_eventGetFirstSource_Parms), &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "GetFirstSource", nullptr, nullptr, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::TentacleSpoutReceiverComponent_eventGetFirstSource_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::TentacleSpoutReceiverComponent_eventGetFirstSource_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics
	{
		struct TentacleSpoutReceiverComponent_eventGetList_Parms
		{
			TArray<FString> ReturnValue;
		};
		static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventGetList_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "GetList", nullptr, nullptr, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::TentacleSpoutReceiverComponent_eventGetList_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers) < 2048);
	static_assert(sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::TentacleSpoutReceiverComponent_eventGetList_Parms) < MAX_uint16);
	UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "StopReceive", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacleSpoutReceiverComponent);
	UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent_NoRegister()
	{
		return UTentacleSpoutReceiverComponent::StaticClass();
	}
	struct Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BoundTexture_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_BoundTexture;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_TentacleVideoTransport,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate, "ChangeFrameRate" }, // 3227783383
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect, "Connect" }, // 4081882717
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource, "GetFirstSource" }, // 3634286817
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList, "GetList" }, // 4117357104
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive, "StopReceive" }, // 2154859667
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Spout" },
		{ "IncludePath", "TentacleSpoutReceiverComponent.h" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture_MetaData[] = {
		{ "Comment", "// Keeps the bound render target rooted for the GC. FSpoutReceiver stores it\n// as a bare (non-UPROPERTY) pointer, so without this it could be collected\n// out from under the frame work.\n" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
		{ "ToolTip", "Keeps the bound render target rooted for the GC. FSpoutReceiver stores it\nas a bare (non-UPROPERTY) pointer, so without this it could be collected\nout from under the frame work." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture = { "BoundTexture", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleSpoutReceiverComponent, BoundTexture), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture_MetaData), Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleSpoutReceiverComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::ClassParams = {
		&UTentacleSpoutReceiverComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent()
	{
		if (!Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton, Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton;
	}
	template<> TENTACLEVIDEOTRANSPORT_API UClass* StaticClass<UTentacleSpoutReceiverComponent>()
	{
		return UTentacleSpoutReceiverComponent::StaticClass();
	}
	UTentacleSpoutReceiverComponent::UTentacleSpoutReceiverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacleSpoutReceiverComponent);
	UTentacleSpoutReceiverComponent::~UTentacleSpoutReceiverComponent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleSpoutReceiverComponent, UTentacleSpoutReceiverComponent::StaticClass, TEXT("UTentacleSpoutReceiverComponent"), &Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleSpoutReceiverComponent), 941466824U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h_4146044765(TEXT("/Script/TentacleVideoTransport"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
