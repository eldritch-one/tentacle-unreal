// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TentacleSpoutSenderComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacleSpoutSenderComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_TentacleVideoTransport(ETypeConstructPhase);
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent(ETypeConstructPhase);
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTentacleSpoutSenderComponent Function ChangeFrameRate *******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics
struct UHT_STATICS
{
	struct TentacleSpoutSenderComponent_eventChangeFrameRate_Parms
	{
		double FrameRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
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
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventChangeFrameRate_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameRate,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ChangeFrameRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "ChangeFrameRate", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TentacleSpoutSenderComponent_eventChangeFrameRate_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TentacleSpoutSenderComponent_eventChangeFrameRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacleSpoutSenderComponent::execChangeFrameRate)
{
	P_GET_PROPERTY(FDoubleProperty,Z_Param_FrameRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ChangeFrameRate(Z_Param_FrameRate);
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutSenderComponent Function ChangeFrameRate *********************

// ********** Begin Class UTentacleSpoutSenderComponent Function Start *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics
struct UHT_STATICS
{
	struct TentacleSpoutSenderComponent_eventStart_Parms
	{
		FString SenderName;
		UTextureRenderTarget2D* Source;
		double FrameRate;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SenderName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Start constinit property declarations *********************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SenderName;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Source;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FrameRate;
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((TentacleSpoutSenderComponent_eventStart_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Start constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Start Property Definitions ********************************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_SenderName = { "SenderName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, SenderName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SenderName_MetaData), NewProp_SenderName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, Source), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams UHT_STATICS::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(TentacleSpoutSenderComponent_eventStart_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SenderName,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Source,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Start Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "Start", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::TentacleSpoutSenderComponent_eventStart_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::TentacleSpoutSenderComponent_eventStart_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacleSpoutSenderComponent::execStart)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SenderName);
	P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_Source);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_FrameRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Start(Z_Param_SenderName,Z_Param_Source,Z_Param_FrameRate);
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutSenderComponent Function Start *******************************

// ********** Begin Class UTentacleSpoutSenderComponent Function Stop ******************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Stop constinit property declarations **********************************
// ********** End Function Stop constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "Stop", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacleSpoutSenderComponent::execStop)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Stop();
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutSenderComponent Function Stop ********************************

// ********** Begin Class UTentacleSpoutSenderComponent ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Spout" },
		{ "IncludePath", "TentacleSpoutSenderComponent.h" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceTexture_MetaData[] = {
		{ "Comment", "// Keeps the source render target rooted for the GC. FSpoutSender stores it\n// as a bare (non-UPROPERTY) pointer, so without this it could be collected\n// out from under the frame work.\n" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
		{ "ToolTip", "Keeps the source render target rooted for the GC. FSpoutSender stores it\nas a bare (non-UPROPERTY) pointer, so without this it could be collected\nout from under the frame work." },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacleSpoutSenderComponent constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceTexture;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacleSpoutSenderComponent constinit property declarations **************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ChangeFrameRate"), .Pointer = &UTentacleSpoutSenderComponent::execChangeFrameRate },
		{ .NameUTF8 = UTF8TEXT("Start"), .Pointer = &UTentacleSpoutSenderComponent::execStart },
		{ .NameUTF8 = UTF8TEXT("Stop"), .Pointer = &UTentacleSpoutSenderComponent::execStop },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate, "ChangeFrameRate" }, // 16a3ba4cea8eb6aa08333d64a3a82b36efca6da7
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start, "Start" }, // 99052cdd789745547f815d01ccf8a491c3e58c33
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop, "Stop" }, // ec41d5c5ac3b6a899759722ec475dbfac03490d5
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleSpoutSenderComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacleSpoutSenderComponent Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SourceTexture = { "SourceTexture", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleSpoutSenderComponent, SourceTexture), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceTexture_MetaData), NewProp_SourceTexture_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SourceTexture,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacleSpoutSenderComponent Property Definitions *************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_TentacleVideoTransport,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacleSpoutSenderComponent,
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
static void UTentacleSpoutSenderComponent_StaticRegisterNativesUTentacleSpoutSenderComponent()
{
	UClass* Class = UTentacleSpoutSenderComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleSpoutSenderComponent;
UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacleSpoutSenderComponent;
		if (!Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TentacleSpoutSenderComponent"),
				Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.InnerSingleton,
				UTentacleSpoutSenderComponent_StaticRegisterNativesUTentacleSpoutSenderComponent,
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
		return Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton;
}
#undef UHT_STATICS
UTentacleSpoutSenderComponent::UTentacleSpoutSenderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleSpoutSenderComponent);
UTentacleSpoutSenderComponent::~UTentacleSpoutSenderComponent() {}
// ********** End Class UTentacleSpoutSenderComponent **********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleSpoutSenderComponent, TEXT("UTentacleSpoutSenderComponent"), &Z_Registration_Info_UClass_UTentacleSpoutSenderComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleSpoutSenderComponent), 711172624U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_fa878b277a66f915aca3d27378ae6f7b511310fb{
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
