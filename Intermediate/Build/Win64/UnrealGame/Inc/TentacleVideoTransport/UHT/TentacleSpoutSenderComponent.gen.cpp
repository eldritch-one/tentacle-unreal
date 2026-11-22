// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TentacleSpoutSenderComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacleSpoutSenderComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent();
TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_TentacleVideoTransport();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacleSpoutSenderComponent Function ChangeFrameRate *******************
struct Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics
{
	struct TentacleSpoutSenderComponent_eventChangeFrameRate_Parms
	{
		double FrameRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventChangeFrameRate_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers) < 2048);
// ********** End Function ChangeFrameRate Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "ChangeFrameRate", 	Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::TentacleSpoutSenderComponent_eventChangeFrameRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::TentacleSpoutSenderComponent_eventChangeFrameRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics
{
	struct TentacleSpoutSenderComponent_eventStart_Parms
	{
		FString SenderName;
		UTextureRenderTarget2D* Source;
		double FrameRate;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Start constinit property declarations ***********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Start Property Definitions ********************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_SenderName = { "SenderName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, SenderName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SenderName_MetaData), NewProp_SenderName_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, Source), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
void Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TentacleSpoutSenderComponent_eventStart_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TentacleSpoutSenderComponent_eventStart_Parms), &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_SenderName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_Source,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_FrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers) < 2048);
// ********** End Function Start Property Definitions **********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "Start", 	Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::TentacleSpoutSenderComponent_eventStart_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::TentacleSpoutSenderComponent_eventStart_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Stop constinit property declarations **********************************
// ********** End Function Stop constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "Stop", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTentacleSpoutSenderComponent::execStop)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Stop();
	P_NATIVE_END;
}
// ********** End Class UTentacleSpoutSenderComponent Function Stop ********************************

// ********** Begin Class UTentacleSpoutSenderComponent ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacleSpoutSenderComponent;
UClass* UTentacleSpoutSenderComponent::GetPrivateStaticClass()
{
	using TClass = UTentacleSpoutSenderComponent;
	if (!Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("TentacleSpoutSenderComponent"),
			Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.InnerSingleton,
			StaticRegisterNativesUTentacleSpoutSenderComponent,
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
	return Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent_NoRegister()
{
	return UTentacleSpoutSenderComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate, "ChangeFrameRate" }, // 3624274787
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start, "Start" }, // 2214348976
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop, "Stop" }, // 4114068860
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleSpoutSenderComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics

// ********** Begin Class UTentacleSpoutSenderComponent Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture = { "SourceTexture", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleSpoutSenderComponent, SourceTexture), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceTexture_MetaData), NewProp_SourceTexture_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::PropPointers) < 2048);
// ********** End Class UTentacleSpoutSenderComponent Property Definitions *************************
UObject* (*const Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_TentacleVideoTransport,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::ClassParams = {
	&UTentacleSpoutSenderComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::Class_MetaDataParams)
};
void UTentacleSpoutSenderComponent::StaticRegisterNativesUTentacleSpoutSenderComponent()
{
	UClass* Class = UTentacleSpoutSenderComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent()
{
	if (!Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton, Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton;
}
UTentacleSpoutSenderComponent::UTentacleSpoutSenderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacleSpoutSenderComponent);
UTentacleSpoutSenderComponent::~UTentacleSpoutSenderComponent() {}
// ********** End Class UTentacleSpoutSenderComponent **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleSpoutSenderComponent, UTentacleSpoutSenderComponent::StaticClass, TEXT("UTentacleSpoutSenderComponent"), &Z_Registration_Info_UClass_UTentacleSpoutSenderComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleSpoutSenderComponent), 3386067854U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_2727088965{
	TEXT("/Script/TentacleVideoTransport"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h__Script_TentacleVideoTransport_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
