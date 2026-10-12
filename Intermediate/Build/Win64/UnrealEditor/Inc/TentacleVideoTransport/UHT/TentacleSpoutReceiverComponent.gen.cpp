// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TentacleSpoutReceiverComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacleSpoutReceiverComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent();
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_TentacleVideoTransport();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacleSpoutReceiverComponent Function ChangeFrameRate *****************
struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics
{
	struct TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms
	{
		double FrameRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ChangeFrameRate constinit property declarations ***********************
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FrameRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ChangeFrameRate constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ChangeFrameRate Property Definitions **********************************
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::NewProp_FrameRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers) < 2048);
// ********** End Function ChangeFrameRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "ChangeFrameRate", 	Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics::Function_MetaDataParams)},  };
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
DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execChangeFrameRate)
{
	P_GET_PROPERTY(FDoubleProperty,Z_Param_FrameRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ChangeFrameRate(Z_Param_FrameRate);
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutReceiverComponent Function ChangeFrameRate *******************

// ********** Begin Class UTentacleSpoutReceiverComponent Function Connect *************************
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
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Connect constinit property declarations *******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Output;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FrameRate;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Connect constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Connect Property Definitions ******************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_Output = { "Output", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, Output), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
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
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers) < 2048);
// ********** End Function Connect Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "Connect", 	Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::TentacleSpoutReceiverComponent_eventConnect_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics::Function_MetaDataParams)},  };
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
// ********** End Class UTentacleSpoutReceiverComponent Function Connect ***************************

// ********** Begin Class UTentacleSpoutReceiverComponent Function GetFirstSource ******************
struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics
{
	struct TentacleSpoutReceiverComponent_eventGetFirstSource_Parms
	{
		FString Name;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFirstSource constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFirstSource constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFirstSource Property Definitions ***********************************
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
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers) < 2048);
// ********** End Function GetFirstSource Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "GetFirstSource", 	Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::TentacleSpoutReceiverComponent_eventGetFirstSource_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics::Function_MetaDataParams)},  };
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
DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execGetFirstSource)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_Name);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetFirstSource(Z_Param_Out_Name);
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutReceiverComponent Function GetFirstSource ********************

// ********** Begin Class UTentacleSpoutReceiverComponent Function GetList *************************
struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics
{
	struct TentacleSpoutReceiverComponent_eventGetList_Parms
	{
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetList constinit property declarations *******************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetList constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetList Property Definitions ******************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventGetList_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers) < 2048);
// ********** End Function GetList Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "GetList", 	Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::TentacleSpoutReceiverComponent_eventGetList_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics::Function_MetaDataParams)},  };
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
DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execGetList)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=P_THIS->GetList();
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutReceiverComponent Function GetList ***************************

// ********** Begin Class UTentacleSpoutReceiverComponent Function StopReceive *********************
struct Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StopReceive constinit property declarations ***************************
// ********** End Function StopReceive constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "StopReceive", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execStopReceive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StopReceive();
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutReceiverComponent Function StopReceive ***********************

// ********** Begin Class UTentacleSpoutReceiverComponent ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent;
UClass* UTentacleSpoutReceiverComponent::GetPrivateStaticClass()
{
	using TClass = UTentacleSpoutReceiverComponent;
	if (!Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TentacleSpoutReceiverComponent"),
			Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.InnerSingleton,
			StaticRegisterNativesUTentacleSpoutReceiverComponent,
			sizeof(TClass),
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
	return Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent_NoRegister()
{
	return UTentacleSpoutReceiverComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Spout" },
		{ "IncludePath", "TentacleSpoutReceiverComponent.h" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoundTexture_MetaData[] = {
		{ "Comment", "// Keeps the bound render target rooted for the GC. FSpoutReceiver stores it\n// as a bare (non-UPROPERTY) pointer, so without this it could be collected\n// out from under the frame work.\n" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
		{ "ToolTip", "Keeps the bound render target rooted for the GC. FSpoutReceiver stores it\nas a bare (non-UPROPERTY) pointer, so without this it could be collected\nout from under the frame work." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacleSpoutReceiverComponent constinit property declarations **********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BoundTexture;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacleSpoutReceiverComponent constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ChangeFrameRate"), .Pointer = &UTentacleSpoutReceiverComponent::execChangeFrameRate },
		{ .NameUTF8 = UTF8TEXT("Connect"), .Pointer = &UTentacleSpoutReceiverComponent::execConnect },
		{ .NameUTF8 = UTF8TEXT("GetFirstSource"), .Pointer = &UTentacleSpoutReceiverComponent::execGetFirstSource },
		{ .NameUTF8 = UTF8TEXT("GetList"), .Pointer = &UTentacleSpoutReceiverComponent::execGetList },
		{ .NameUTF8 = UTF8TEXT("StopReceive"), .Pointer = &UTentacleSpoutReceiverComponent::execStopReceive },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate, "ChangeFrameRate" }, // 923752520
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect, "Connect" }, // 3518848007
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource, "GetFirstSource" }, // 1531775777
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList, "GetList" }, // 2736918030
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive, "StopReceive" }, // 1884929322
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleSpoutReceiverComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics

// ********** Begin Class UTentacleSpoutReceiverComponent Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture = { "BoundTexture", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleSpoutReceiverComponent, BoundTexture), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoundTexture_MetaData), NewProp_BoundTexture_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::NewProp_BoundTexture,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::PropPointers) < 2048);
// ********** End Class UTentacleSpoutReceiverComponent Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_TentacleVideoTransport,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::DependentSingletons) < 16);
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
void UTentacleSpoutReceiverComponent::StaticRegisterNativesUTentacleSpoutReceiverComponent()
{
	UClass* Class = UTentacleSpoutReceiverComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent()
{
	if (!Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton, Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton;
}
UTentacleSpoutReceiverComponent::UTentacleSpoutReceiverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleSpoutReceiverComponent);
UTentacleSpoutReceiverComponent::~UTentacleSpoutReceiverComponent() {}
// ********** End Class UTentacleSpoutReceiverComponent ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleSpoutReceiverComponent, UTentacleSpoutReceiverComponent::StaticClass, TEXT("UTentacleSpoutReceiverComponent"), &Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleSpoutReceiverComponent), 3307837729U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_1808748425{
	TEXT("/Script/TentacleVideoTransport"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
