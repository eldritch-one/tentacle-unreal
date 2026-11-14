// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_CustomControls.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_CustomControls() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TENTACLE_API UClass* Z_Construct_UClass_UTclCustomControlComponent_NoRegister();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls();
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_CustomControls_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tentacle();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UTentacle_CustomControls Function FindCustomControlById ******************
struct Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics
{
	struct Tentacle_CustomControls_eventFindCustomControlById_Parms
	{
		FString ControlId;
		bool Found;
		UTclCustomControlComponent* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
	static void NewProp_Found_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Found;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindCustomControlById constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindCustomControlById Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_ControlId = { "ControlId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventFindCustomControlById_Parms, ControlId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlId_MetaData), NewProp_ControlId_MetaData) };
void Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_Found_SetBit(void* Obj)
{
	((Tentacle_CustomControls_eventFindCustomControlById_Parms*)Obj)->Found = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_Found = { "Found", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(Tentacle_CustomControls_eventFindCustomControlById_Parms), &Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_Found_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventFindCustomControlById_Parms, ReturnValue), Z_Construct_UClass_UTclCustomControlComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_ControlId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_Found,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::PropPointers) < 2048);
// ********** End Function FindCustomControlById Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomControls, nullptr, "FindCustomControlById", 	Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::Tentacle_CustomControls_eventFindCustomControlById_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::Tentacle_CustomControls_eventFindCustomControlById_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics
{
	struct Tentacle_CustomControls_eventRegisterCustomControl_Parms
	{
		UTclCustomControlComponent* Control;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventRegisterCustomControl_Parms, Control), Z_Construct_UClass_UTclCustomControlComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::PropPointers) < 2048);
// ********** End Function RegisterCustomControl Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomControls, nullptr, "RegisterCustomControl", 	Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::Tentacle_CustomControls_eventRegisterCustomControl_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::Tentacle_CustomControls_eventRegisterCustomControl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
struct Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics
{
	struct Tentacle_CustomControls_eventUnregisterCustomControl_Parms
	{
		UTclCustomControlComponent* Control;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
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
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::NewProp_Control = { "Control", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(Tentacle_CustomControls_eventUnregisterCustomControl_Parms, Control), Z_Construct_UClass_UTclCustomControlComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Control_MetaData), NewProp_Control_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::NewProp_Control,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::PropPointers) < 2048);
// ********** End Function UnregisterCustomControl Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UTentacle_CustomControls, nullptr, "UnregisterCustomControl", 	Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::Tentacle_CustomControls_eventUnregisterCustomControl_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::Tentacle_CustomControls_eventUnregisterCustomControl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl_Statics::FuncParams);
	}
	return ReturnFunction;
}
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
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_CustomControls;
UClass* UTentacle_CustomControls::GetPrivateStaticClass()
{
	using TClass = UTentacle_CustomControls;
	if (!Z_Registration_Info_UClass_UTentacle_CustomControls.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("Tentacle_CustomControls"),
			Z_Registration_Info_UClass_UTentacle_CustomControls.InnerSingleton,
			StaticRegisterNativesUTentacle_CustomControls,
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
	return Z_Registration_Info_UClass_UTentacle_CustomControls.InnerSingleton;
}
UClass* Z_Construct_UClass_UTentacle_CustomControls_NoRegister()
{
	return UTentacle_CustomControls::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UTentacle_CustomControls_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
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
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_CustomControls_FindCustomControlById, "FindCustomControlById" }, // 3896313663
		{ &Z_Construct_UFunction_UTentacle_CustomControls_RegisterCustomControl, "RegisterCustomControl" }, // 1298723172
		{ &Z_Construct_UFunction_UTentacle_CustomControls_UnregisterCustomControl, "UnregisterCustomControl" }, // 3762777836
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_CustomControls>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UTentacle_CustomControls_Statics

// ********** Begin Class UTentacle_CustomControls Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UTentacle_CustomControls_Statics::NewProp_CustomControls_Inner = { "CustomControls", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UTclCustomControlComponent_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UTentacle_CustomControls_Statics::NewProp_CustomControls = { "CustomControls", nullptr, (EPropertyFlags)0x001000800000001c, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_CustomControls, CustomControls), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomControls_MetaData), NewProp_CustomControls_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_CustomControls_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomControls_Statics::NewProp_CustomControls_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_CustomControls_Statics::NewProp_CustomControls,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomControls_Statics::PropPointers) < 2048);
// ********** End Class UTentacle_CustomControls Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UTentacle_CustomControls_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomControls_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_CustomControls_Statics::ClassParams = {
	&UTentacle_CustomControls::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTentacle_CustomControls_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomControls_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_CustomControls_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_CustomControls_Statics::Class_MetaDataParams)
};
void UTentacle_CustomControls::StaticRegisterNativesUTentacle_CustomControls()
{
	UClass* Class = UTentacle_CustomControls::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UTentacle_CustomControls_Statics::Funcs));
}
UClass* Z_Construct_UClass_UTentacle_CustomControls()
{
	if (!Z_Registration_Info_UClass_UTentacle_CustomControls.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_CustomControls.OuterSingleton, Z_Construct_UClass_UTentacle_CustomControls_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_CustomControls.OuterSingleton;
}
UTentacle_CustomControls::UTentacle_CustomControls(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_CustomControls);
UTentacle_CustomControls::~UTentacle_CustomControls() {}
// ********** End Class UTentacle_CustomControls ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_CustomControls, UTentacle_CustomControls::StaticClass, TEXT("UTentacle_CustomControls"), &Z_Registration_Info_UClass_UTentacle_CustomControls, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_CustomControls), 1667593967U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_817568505{
	TEXT("/Script/Tentacle"),
	Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_c8dud0qh_Tentacle_Unreal5_7_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_CustomControls_h__Script_Tentacle_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
