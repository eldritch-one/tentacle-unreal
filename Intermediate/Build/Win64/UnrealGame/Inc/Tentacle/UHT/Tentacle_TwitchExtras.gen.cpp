// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Base/Tentacle_TwitchExtras.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeTentacle_TwitchExtras() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_Tentacle(ETypeConstructPhase);
TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras(ETypeConstructPhase);
TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FOnIncomingRaidEnded **************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnIncomingRaidEnded constinit property declarations ******************
// ********** End Delegate FOnIncomingRaidEnded constinit property declarations ********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_TwitchExtras, nullptr, "OnIncomingRaidEnded__DelegateSignature", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FOnIncomingRaidEnded ****************************************************

// ********** Begin Class UTentacle_TwitchExtras Function EndIncomingRaid **************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "Tentacle|Twitch|Extras" },
		{ "DeprecatedFunction", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function EndIncomingRaid constinit property declarations ***********************
// ********** End Function EndIncomingRaid constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_UTentacle_TwitchExtras, nullptr, "EndIncomingRaid", nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
UFunction* Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(UTentacle_TwitchExtras::execEndIncomingRaid)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->EndIncomingRaid();
	P_NATIVE_END;
}
// ********** End Class UTentacle_TwitchExtras Function EndIncomingRaid ****************************

// ********** Begin Class UTentacle_TwitchExtras ***************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_UTentacle_TwitchExtras_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own\n * flag, set it in On Channel Raid on Tentacle's Twitch component and clear it\n * when your raid sequence ends.\n *\n * What Tentacle adds to Twitch: things Twitch itself does not have, kept apart\n * so that everything directly on the Twitch component is a Twitch event or call\n * you can look up in Twitch's own documentation. Reached as the Twitch\n * component's Extras.\n *\n * Today that is the incoming raid window. Twitch reports a raid on this channel\n * (On Channel Raid) but never reports it over, so Tentacle keeps a window open\n * from the raid until the game closes it.\n */" },
		{ "IncludePath", "Base/Tentacle_TwitchExtras.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
		{ "ToolTip", "Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own\nflag, set it in On Channel Raid on Tentacle's Twitch component and clear it\nwhen your raid sequence ends.\n\nWhat Tentacle adds to Twitch: things Twitch itself does not have, kept apart\nso that everything directly on the Twitch component is a Twitch event or call\nyou can look up in Twitch's own documentation. Reached as the Twitch\ncomponent's Extras.\n\nToday that is the incoming raid window. Twitch reports a raid on this channel\n(On Channel Raid) but never reports it over, so Tentacle keeps a window open\nfrom the raid until the game closes it." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnIncomingRaidEnded_MetaData[] = {
		{ "Category", "Tentacle|Twitch|Extras" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsIncomingRaidOngoing_MetaData[] = {
		{ "Category", "Tentacle|Twitch|Extras" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UTentacle_TwitchExtras constinit property declarations *******************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnIncomingRaidEnded;
	static void NewProp_bIsIncomingRaidOngoing_SetBit(void* Obj)
	{
		((UTentacle_TwitchExtras*)Obj)->bIsIncomingRaidOngoing = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsIncomingRaidOngoing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UTentacle_TwitchExtras constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("EndIncomingRaid"), .Pointer = &UTentacle_TwitchExtras::execEndIncomingRaid },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid, "EndIncomingRaid" }, // 1b6a4458ef296b044b3337690ca80f6da42f08fe
		{ &Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature, "OnIncomingRaidEnded__DelegateSignature" }, // c461080b1c03873984f020904d21137274d0d12f
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_TwitchExtras>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class UTentacle_TwitchExtras Property Definitions ******************************
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnIncomingRaidEnded = { "OnIncomingRaidEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_TwitchExtras, OnIncomingRaidEnded), Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnIncomingRaidEnded_MetaData), NewProp_OnIncomingRaidEnded_MetaData) }; // c461080b1c03873984f020904d21137274d0d12f
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bIsIncomingRaidOngoing = { "bIsIncomingRaidOngoing", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_TwitchExtras), &UHT_STATICS::NewProp_bIsIncomingRaidOngoing_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsIncomingRaidOngoing_MetaData), NewProp_bIsIncomingRaidOngoing_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnIncomingRaidEnded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bIsIncomingRaidOngoing,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class UTentacle_TwitchExtras Property Definitions ********************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UObject,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_Tentacle,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_UTentacle_TwitchExtras,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void UTentacle_TwitchExtras_StaticRegisterNativesUTentacle_TwitchExtras()
{
	UClass* Class = UTentacle_TwitchExtras::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UTentacle_TwitchExtras;
UClass* Z_Construct_UClass_UTentacle_TwitchExtras(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = UTentacle_TwitchExtras;
		if (!Z_Registration_Info_UClass_UTentacle_TwitchExtras.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("Tentacle_TwitchExtras"),
				Z_Registration_Info_UClass_UTentacle_TwitchExtras.InnerSingleton,
				UTentacle_TwitchExtras_StaticRegisterNativesUTentacle_TwitchExtras,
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
		return Z_Registration_Info_UClass_UTentacle_TwitchExtras.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_UTentacle_TwitchExtras.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_TwitchExtras.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_UTentacle_TwitchExtras.OuterSingleton;
}
#undef UHT_STATICS
UTentacle_TwitchExtras::UTentacle_TwitchExtras(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UTentacle_TwitchExtras);
UTentacle_TwitchExtras::~UTentacle_TwitchExtras() {}
// ********** End Class UTentacle_TwitchExtras *****************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h__Script_Tentacle_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_TwitchExtras, TEXT("UTentacle_TwitchExtras"), &Z_Registration_Info_UClass_UTentacle_TwitchExtras, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_TwitchExtras), 2686774203U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_8_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h__Script_Tentacle_7bdbc6e6d55bc64a39042b068f3c057b47929518{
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
