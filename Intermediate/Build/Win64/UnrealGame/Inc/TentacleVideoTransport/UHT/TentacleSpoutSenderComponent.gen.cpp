// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../../../Source/TentacleVideoTransport/Public/TentacleSpoutSenderComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacleSpoutSenderComponent() {}
// Cross Module References
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D_NoRegister();
	TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent();
	TENTACLEVIDEOTRANSPORT_API UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_TentacleVideoTransport();
// End Cross Module References
	DEFINE_FUNCTION(UTentacleSpoutSenderComponent::execChangeFrameRate)
	{
		P_GET_PROPERTY(FDoubleProperty,Z_Param_FrameRate);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ChangeFrameRate(Z_Param_FrameRate);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UTentacleSpoutSenderComponent::execStop)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Stop();
		P_NATIVE_END;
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
	void UTentacleSpoutSenderComponent::StaticRegisterNativesUTentacleSpoutSenderComponent()
	{
		UClass* Class = UTentacleSpoutSenderComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ChangeFrameRate", &UTentacleSpoutSenderComponent::execChangeFrameRate },
			{ "Start", &UTentacleSpoutSenderComponent::execStart },
			{ "Stop", &UTentacleSpoutSenderComponent::execStop },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics
	{
		struct TentacleSpoutSenderComponent_eventChangeFrameRate_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventChangeFrameRate_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate_MetaData), Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::NewProp_FrameRate,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "ChangeFrameRate", nullptr, nullptr, Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::TentacleSpoutSenderComponent_eventChangeFrameRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate_Statics::PropPointers) < 2048);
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SenderName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_SenderName;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Source;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_SenderName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_SenderName = { "SenderName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, SenderName), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_SenderName_MetaData), Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_SenderName_MetaData) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, Source), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(0, nullptr) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_FrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TentacleSpoutSenderComponent_eventStart_Parms, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_FrameRate_MetaData), Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::NewProp_FrameRate_MetaData) };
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "CPP_Default_FrameRate", "60.000000" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "Start", nullptr, nullptr, Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::TentacleSpoutSenderComponent_eventStart_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::Function_MetaDataParams) };
	static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start_Statics::PropPointers) < 2048);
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
	struct Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Spout Sender" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacleSpoutSenderComponent, nullptr, "Stop", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacleSpoutSenderComponent);
	UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent_NoRegister()
	{
		return UTentacleSpoutSenderComponent::StaticClass();
	}
	struct Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SourceTexture_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceTexture;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_TentacleVideoTransport,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_ChangeFrameRate, "ChangeFrameRate" }, // 392491561
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Start, "Start" }, // 2704276974
		{ &Z_Construct_UFunction_UTentacleSpoutSenderComponent_Stop, "Stop" }, // 2366427499
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Spout" },
		{ "IncludePath", "TentacleSpoutSenderComponent.h" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture_MetaData[] = {
		{ "Comment", "// Keeps the source render target rooted for the GC. FSpoutSender stores it\n// as a bare (non-UPROPERTY) pointer, so without this it could be collected\n// out from under the frame work.\n" },
		{ "ModuleRelativePath", "Public/TentacleSpoutSenderComponent.h" },
		{ "ToolTip", "Keeps the source render target rooted for the GC. FSpoutSender stores it\nas a bare (non-UPROPERTY) pointer, so without this it could be collected\nout from under the frame work." },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture = { "SourceTexture", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacleSpoutSenderComponent, SourceTexture), Z_Construct_UClass_UTextureRenderTarget2D_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture_MetaData), Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::NewProp_SourceTexture,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacleSpoutSenderComponent>::IsAbstract,
	};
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
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacleSpoutSenderComponent()
	{
		if (!Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton, Z_Construct_UClass_UTentacleSpoutSenderComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacleSpoutSenderComponent.OuterSingleton;
	}
	template<> TENTACLEVIDEOTRANSPORT_API UClass* StaticClass<UTentacleSpoutSenderComponent>()
	{
		return UTentacleSpoutSenderComponent::StaticClass();
	}
	UTentacleSpoutSenderComponent::UTentacleSpoutSenderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacleSpoutSenderComponent);
	UTentacleSpoutSenderComponent::~UTentacleSpoutSenderComponent() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacleSpoutSenderComponent, UTentacleSpoutSenderComponent::StaticClass, TEXT("UTentacleSpoutSenderComponent"), &Z_Registration_Info_UClass_UTentacleSpoutSenderComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacleSpoutSenderComponent), 3472787666U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h_1228399372(TEXT("/Script/TentacleVideoTransport"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_5m5_fg3b_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_TentacleVideoTransport_Public_TentacleSpoutSenderComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
