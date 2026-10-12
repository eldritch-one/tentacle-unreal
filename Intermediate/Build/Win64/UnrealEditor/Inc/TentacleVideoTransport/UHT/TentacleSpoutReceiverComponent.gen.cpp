// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TentacleSpoutReceiverComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacleSpoutReceiverComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_TentacleVideoTransport(ETypeConstructPhase);
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent(ETypeConstructPhase);
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTentacleSpoutReceiverComponent Function ChangeFrameRate *****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate_Statics
struct UHT_STATICS
{
	struct TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms
	{
		double FrameRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameRate,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ChangeFrameRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "ChangeFrameRate", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TentacleSpoutReceiverComponent_eventChangeFrameRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect_Statics
struct UHT_STATICS
{
	struct TentacleSpoutReceiverComponent_eventConnect_Parms
	{
		FString Name;
		UTextureRenderTarget2D* Output;
		double FrameRate;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TentacleSpoutReceiverComponent_eventConnect_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Connect constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Connect Property Definitions ******************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Output = { "Output", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, Output), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventConnect_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TentacleSpoutReceiverComponent_eventConnect_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Output,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Connect Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "Connect", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TentacleSpoutReceiverComponent_eventConnect_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TentacleSpoutReceiverComponent_eventConnect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource_Statics
struct UHT_STATICS
{
	struct TentacleSpoutReceiverComponent_eventGetFirstSource_Parms
	{
		FString Name;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFirstSource constinit property declarations ************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TentacleSpoutReceiverComponent_eventGetFirstSource_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFirstSource constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFirstSource Property Definitions ***********************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventGetFirstSource_Parms, Name), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TentacleSpoutReceiverComponent_eventGetFirstSource_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetFirstSource Property Definitions *************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "GetFirstSource", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TentacleSpoutReceiverComponent_eventGetFirstSource_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TentacleSpoutReceiverComponent_eventGetFirstSource_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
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
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList_Statics
struct UHT_STATICS
{
	struct TentacleSpoutReceiverComponent_eventGetList_Parms
	{
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutReceiverComponent_eventGetList_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetList Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "GetList", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TentacleSpoutReceiverComponent_eventGetList_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TentacleSpoutReceiverComponent_eventGetList_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execGetList)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=P_THIS->GetList();
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutReceiverComponent Function GetList ***************************

// ********** Begin Class UTentacleSpoutReceiverComponent Function StopReceive *********************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Spout Receiver" },
		{ "ModuleRelativePath", "Public/TentacleSpoutReceiverComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function StopReceive constinit property declarations ***************************
// ********** End Function StopReceive constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutReceiverComponent, nullptr, "StopReceive", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacleSpoutReceiverComponent::execStopReceive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StopReceive();
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutReceiverComponent Function StopReceive ***********************

// ********** Begin Class UTentacleSpoutReceiverComponent ******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacleSpoutReceiverComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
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
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_ChangeFrameRate, "ChangeFrameRate" }, // 58035075c6f119076b296223ce87a30e7c12c5a7
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_Connect, "Connect" }, // 0865cd93e103c2666692767b2b66d69fff0aa09d
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetFirstSource, "GetFirstSource" }, // c447b1d69527eb3980c12a586bccaef9f7df6af2
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_GetList, "GetList" }, // dccff25e9f27ea1473f16912dc1bc8bb48d1fd79
		{ &Z_Construct_UFunction_UTentacleSpoutReceiverComponent_StopReceive, "StopReceive" }, // 7a244f90c75facc5bb2839fd7d86687293ab87c3
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleSpoutReceiverComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacleSpoutReceiverComponent Property Definitions *********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_BoundTexture = { "BoundTexture", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleSpoutReceiverComponent, BoundTexture), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoundTexture_MetaData), NewProp_BoundTexture_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_BoundTexture,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacleSpoutReceiverComponent Property Definitions ***********************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_TentacleVideoTransport,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacleSpoutReceiverComponent,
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
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacleSpoutReceiverComponent_StaticRegisterNativesUTentacleSpoutReceiverComponent()
{
	UClass* Class = UTentacleSpoutReceiverComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent;
UClass* Z_Construct_UClass_UTentacleSpoutReceiverComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacleSpoutReceiverComponent;
		if (!Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TentacleSpoutReceiverComponent"),
				Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.InnerSingleton,
				UTentacleSpoutReceiverComponent_StaticRegisterNativesUTentacleSpoutReceiverComponent,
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
		return Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent.OuterSingleton;
}
#undef UHT_STATICS
UTentacleSpoutReceiverComponent::UTentacleSpoutReceiverComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleSpoutReceiverComponent);
UTentacleSpoutReceiverComponent::~UTentacleSpoutReceiverComponent() {}
// ********** End Class UTentacleSpoutReceiverComponent ********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleSpoutReceiverComponent, TEXT("UTentacleSpoutReceiverComponent"), &Z_Registration_Info_UClass_UTentacleSpoutReceiverComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleSpoutReceiverComponent), 3957564456U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutReceiverComponent_h__Script_TentacleVideoTransport_82e1b746c7191c654ca7f20316bfcdcf72d60124{
	TEXT("/Script/TentacleVideoTransport"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
