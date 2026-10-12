// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TclTwitchRewardMaxPerStream.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTclTwitchRewardMaxPerStream() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class UTclTwitchRewardMaxPerStream *********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTclTwitchRewardMaxPerStream_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Max-per-stream limit setting of a Twitch custom channel point reward. */" },
		{ "DisplayName", "TwitchRewardMaxPerStream" },
		{ "IncludePath", "Sdk/TclTwitchRewardMaxPerStream.h" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardMaxPerStream.h" },
		{ "ToolTip", "Max-per-stream limit setting of a Twitch custom channel point reward." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsEnabled_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardMaxPerStream.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "Tentacle" },
		{ "ModuleRelativePath", "Public/Sdk/TclTwitchRewardMaxPerStream.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTclTwitchRewardMaxPerStream constinit property declarations *************
	static void NewProp_bIsEnabled_SetBit(void* Obj)
	{
		((UTclTwitchRewardMaxPerStream*)Obj)->bIsEnabled = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEnabled;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTclTwitchRewardMaxPerStream constinit property declarations ***************
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTclTwitchRewardMaxPerStream>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTclTwitchRewardMaxPerStream Property Definitions ************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsEnabled = { "bIsEnabled", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTclTwitchRewardMaxPerStream), &UHT_STATICS::NewProp_bIsEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsEnabled_MetaData), NewProp_bIsEnabled_MetaData) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(UTclTwitchRewardMaxPerStream, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTclTwitchRewardMaxPerStream Property Definitions **************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTclTwitchRewardMaxPerStream,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
FClassRegistrationInfo Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream;
UClass* Z_Construct_UClass_UTclTwitchRewardMaxPerStream(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTclTwitchRewardMaxPerStream;
		if (!Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("TclTwitchRewardMaxPerStream"),
				Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.InnerSingleton,
				nullptr,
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
		return Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream.OuterSingleton;
}
#undef UHT_STATICS
UTclTwitchRewardMaxPerStream::UTclTwitchRewardMaxPerStream(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTclTwitchRewardMaxPerStream);
UTclTwitchRewardMaxPerStream::~UTclTwitchRewardMaxPerStream() {}
// ********** End Class UTclTwitchRewardMaxPerStream ***********************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTclTwitchRewardMaxPerStream, TEXT("UTclTwitchRewardMaxPerStream"), &Z_Registration_Info_UClass_UTclTwitchRewardMaxPerStream, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTclTwitchRewardMaxPerStream), 43485014U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_1njccgdq_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Sdk_TclTwitchRewardMaxPerStream_h__Script_Tentacle_da743c5ba5eb6270542d98ace0569e41f7c17645{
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
