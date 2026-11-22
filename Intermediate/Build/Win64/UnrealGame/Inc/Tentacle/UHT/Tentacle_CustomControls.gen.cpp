// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_CustomControls.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_CustomControls() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTentacle_CustomControls Function FindCustomControlById ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics
struct UHT_STATICS
{
	struct Tentacle_CustomControls_eventFindCustomControlById_Parms
	{
		FString ControlId;
		bool Found;
		UTclCustomControlComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "Comment", "/**\n\x09 * The registered control with this id (see the control's Get Id), and\n\x09 * whether there is one.\n\x09 */" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomControls.h" },
		{ "ToolTip", "The registered control with this id (see the control's Get Id), and\nwhether there is one." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlId_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindCustomControlById constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ControlId;
	static void NewProp_Found_SetBit(void* Obj)
	{
		((Tentacle_CustomControls_eventFindCustomControlById_Parms*)Obj)->Found = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCustomControlById constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCustomControlById Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams UHT_STATICS::NewProp_ControlId = { "ControlId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventFindCustomControlById_Parms, ControlId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlId_MetaData), NewProp_ControlId_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_CustomControls_eventFindCustomControlById_Parms), &UHT_STATICS::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventFindCustomControlById_Parms, ReturnValue), Z_Construct_UClass_UTclCustomControlComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ControlId,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function FindCustomControlById Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_CustomControls, nullptr, "FindCustomControlById", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_CustomControls_eventFindCustomControlById_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_CustomControls_eventFindCustomControlById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_CustomControls::execFindCustomControlById)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ControlId);
	P_GET_UBOOL_REF(Z_Param_Out_Found);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTclCustomControlComponent**)Z_Param__Result=P_THIS->FindCustomControlById(Z_Param_ControlId,Z_Param_Out_Found);
	P_NATIVE_END;
}
// ********** End Class UTentacle_CustomControls Function FindCustomControlById ********************

// ********** Begin Class UTentacle_CustomControls Function RegisterCustomControl ******************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics
struct UHT_STATICS
{
	struct Tentacle_CustomControls_eventRegisterCustomControl_Parms
	{
		UTclCustomControlComponent* Control;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomControls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Control_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function RegisterCustomControl constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Control;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RegisterCustomControl constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RegisterCustomControl Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventRegisterCustomControl_Parms, Control), Z_Construct_UClass_UTclCustomControlComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function RegisterCustomControl Property Definitions ******************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_CustomControls, nullptr, "RegisterCustomControl", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_CustomControls_eventRegisterCustomControl_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_CustomControls_eventRegisterCustomControl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_CustomControls::execRegisterCustomControl)
{
	P_GET_OBJECT(UTclCustomControlComponent,Z_Param_Control);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RegisterCustomControl(Z_Param_Control);
	P_NATIVE_END;
}
// ********** End Class UTentacle_CustomControls Function RegisterCustomControl ********************

// ********** Begin Class UTentacle_CustomControls Function UnregisterCustomControl ****************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics
struct UHT_STATICS
{
	struct Tentacle_CustomControls_eventUnregisterCustomControl_Parms
	{
		UTclCustomControlComponent* Control;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomControls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Control_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function UnregisterCustomControl constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Control;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function UnregisterCustomControl constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function UnregisterCustomControl Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventUnregisterCustomControl_Parms, Control), Z_Construct_UClass_UTclCustomControlComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function UnregisterCustomControl Property Definitions ****************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_CustomControls, nullptr, "UnregisterCustomControl", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::Tentacle_CustomControls_eventUnregisterCustomControl_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::Tentacle_CustomControls_eventUnregisterCustomControl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_CustomControls::execUnregisterCustomControl)
{
	P_GET_OBJECT(UTclCustomControlComponent,Z_Param_Control);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UnregisterCustomControl(Z_Param_Control);
	P_NATIVE_END;
}
// ********** End Class UTentacle_CustomControls Function UnregisterCustomControl ******************

// ********** Begin Class UTentacle_CustomControls *************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_CustomControls_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "IncludePath", "Base/Tentacle_CustomControls.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomControls.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomControls_MetaData[] = {
		{ "Category", "Tentacle|Custom Controls" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_CustomControls.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_CustomControls constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CustomControls_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CustomControls;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_CustomControls constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("FindCustomControlById"), .Pointer = &UTentacle_CustomControls::execFindCustomControlById },
		{ .NameUTF8 = UTF8TEXT("RegisterCustomControl"), .Pointer = &UTentacle_CustomControls::execRegisterCustomControl },
		{ .NameUTF8 = UTF8TEXT("UnregisterCustomControl"), .Pointer = &UTentacle_CustomControls::execUnregisterCustomControl },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById, "FindCustomControlById" }, // c5928284a41177e8bd4f957cd2fae92c37a69e86
		{ &Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl, "RegisterCustomControl" }, // 854fdceb4290f94a171a228e7b057153a326c094
		{ &Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl, "UnregisterCustomControl" }, // 4ce7f3d04df1995768c35e6bd2bf662882e005cd
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_CustomControls>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_CustomControls Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_CustomControls_Inner = { "CustomControls", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclCustomControlComponent, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_CustomControls = { "CustomControls", nullptr, (EPropertyFlags)0x001000800000001c, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_CustomControls, CustomControls), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomControls_MetaData), NewProp_CustomControls_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomControls_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_CustomControls,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_CustomControls Property Definitions ******************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UActorComponent,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_CustomControls,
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
static void UTentacle_CustomControls_StaticRegisterNativesUTentacle_CustomControls()
{
	UClass* Class = UTentacle_CustomControls::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_CustomControls;
UClass* Z_Construct_UClass_UTentacle_CustomControls(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_CustomControls;
		if (!Z_Registration_Info_UClass_UTentacle_CustomControls.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_CustomControls"),
				Z_Registration_Info_UClass_UTentacle_CustomControls.InnerSingleton,
				UTentacle_CustomControls_StaticRegisterNativesUTentacle_CustomControls,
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
		return Z_Registration_Info_UClass_UTentacle_CustomControls.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_CustomControls.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_CustomControls.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_CustomControls.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_CustomControls::UTentacle_CustomControls(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_CustomControls);
UTentacle_CustomControls::~UTentacle_CustomControls() {}
// ********** End Class UTentacle_CustomControls ***************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_CustomControls, TEXT("UTentacle_CustomControls"), &Z_Registration_Info_UClass_UTentacle_CustomControls, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_CustomControls), 3845102871U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_79aae6250fcdaa58fc4c5ace4603fb80d3f827f7{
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
