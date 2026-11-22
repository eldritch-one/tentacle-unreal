// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "../Base/Tentacle_TwitchExtras.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTentacle_TwitchExtras() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras();
	TENTACLE_API UClass* Z_Construct_UClass_UTentacle_TwitchExtras_NoRegister();
	TENTACLE_API UFunction* Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature();
	UPackage* Z_Construct_UPackage__Script_Tentacle();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_TwitchExtras, nullptr, "OnIncomingRaidEnded__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void UTentacle_TwitchExtras::FOnIncomingRaidEnded_DelegateWrapper(const FMulticastScriptDelegate& OnIncomingRaidEnded)
{
	OnIncomingRaidEnded.ProcessMulticastDelegate<UObject>(NULL);
}
	DEFINE_FUNCTION(UTentacle_TwitchExtras::execEndIncomingRaid)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->EndIncomingRaid();
		P_NATIVE_END;
	}
	void UTentacle_TwitchExtras::StaticRegisterNativesUTentacle_TwitchExtras()
	{
		UClass* Class = UTentacle_TwitchExtras::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "EndIncomingRaid", &UTentacle_TwitchExtras::execEndIncomingRaid },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics::Function_MetaDataParams[] = {
		{ "Category", "Tentacle|Twitch|Extras" },
		{ "DeprecatedFunction", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTentacle_TwitchExtras, nullptr, "EndIncomingRaid", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics::Function_MetaDataParams) };
	UFunction* Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTentacle_TwitchExtras);
	UClass* Z_Construct_UClass_UTentacle_TwitchExtras_NoRegister()
	{
		return UTentacle_TwitchExtras::StaticClass();
	}
	struct Z_Construct_UClass_UTentacle_TwitchExtras_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnIncomingRaidEnded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnIncomingRaidEnded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsIncomingRaidOngoing_MetaData[];
#endif
		static void NewProp_bIsIncomingRaidOngoing_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsIncomingRaidOngoing;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UTentacle_TwitchExtras_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Tentacle,
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::DependentSingletons) < 16);
	const FClassFunctionLinkInfo Z_Construct_UClass_UTentacle_TwitchExtras_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UTentacle_TwitchExtras_EndIncomingRaid, "EndIncomingRaid" }, // 2279397395
		{ &Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature, "OnIncomingRaidEnded__DelegateSignature" }, // 2531695235
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::FuncInfo) < 2048);
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_TwitchExtras_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own\n * flag, set it in On Channel Raid on Tentacle's Twitch component and clear it\n * when your raid sequence ends.\n *\n * What Tentacle adds to Twitch: things Twitch itself does not have, kept apart\n * so that everything directly on the Twitch component is a Twitch event or call\n * you can look up in Twitch's own documentation. Reached as the Twitch\n * component's Extras.\n *\n * Today that is the incoming raid window. Twitch reports a raid on this channel\n * (On Channel Raid) but never reports it over, so Tentacle keeps a window open\n * from the raid until the game closes it.\n */" },
		{ "IncludePath", "Base/Tentacle_TwitchExtras.h" },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
		{ "ToolTip", "Deprecated: removed in 1.4.0. Twitch sends no raid-over event: keep your own\nflag, set it in On Channel Raid on Tentacle's Twitch component and clear it\nwhen your raid sequence ends.\n\nWhat Tentacle adds to Twitch: things Twitch itself does not have, kept apart\nso that everything directly on the Twitch component is a Twitch event or call\nyou can look up in Twitch's own documentation. Reached as the Twitch\ncomponent's Extras.\n\nToday that is the incoming raid window. Twitch reports a raid on this channel\n(On Channel Raid) but never reports it over, so Tentacle keeps a window open\nfrom the raid until the game closes it." },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_OnIncomingRaidEnded_MetaData[] = {
		{ "Category", "Tentacle|Twitch|Extras" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_OnIncomingRaidEnded = { "OnIncomingRaidEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTentacle_TwitchExtras, OnIncomingRaidEnded), Z_Construct_UDelegateFunction_UTentacle_TwitchExtras_OnIncomingRaidEnded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_OnIncomingRaidEnded_MetaData), Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_OnIncomingRaidEnded_MetaData) }; // 2531695235
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing_MetaData[] = {
		{ "Category", "Tentacle|Twitch|Extras" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Removed in 1.4.0. Twitch sends no raid-over event: keep your own flag, set it in On Channel Raid on Tentacle's Twitch component and clear it when your raid sequence ends." },
		{ "ModuleRelativePath", "Public/Base/Tentacle_TwitchExtras.h" },
	};
#endif
	void Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing_SetBit(void* Obj)
	{
		((UTentacle_TwitchExtras*)Obj)->bIsIncomingRaidOngoing = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing = { "bIsIncomingRaidOngoing", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UTentacle_TwitchExtras), &Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing_MetaData), Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing_MetaData) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTentacle_TwitchExtras_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_OnIncomingRaidEnded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTentacle_TwitchExtras_Statics::NewProp_bIsIncomingRaidOngoing,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UTentacle_TwitchExtras_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTentacle_TwitchExtras>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UTentacle_TwitchExtras_Statics::ClassParams = {
		&UTentacle_TwitchExtras::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UTentacle_TwitchExtras_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::Class_MetaDataParams), Z_Construct_UClass_UTentacle_TwitchExtras_Statics::Class_MetaDataParams)
	};
	static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTentacle_TwitchExtras_Statics::PropPointers) < 2048);
	UClass* Z_Construct_UClass_UTentacle_TwitchExtras()
	{
		if (!Z_Registration_Info_UClass_UTentacle_TwitchExtras.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTentacle_TwitchExtras.OuterSingleton, Z_Construct_UClass_UTentacle_TwitchExtras_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UTentacle_TwitchExtras.OuterSingleton;
	}
	template<> TENTACLE_API UClass* StaticClass<UTentacle_TwitchExtras>()
	{
		return UTentacle_TwitchExtras::StaticClass();
	}
	UTentacle_TwitchExtras::UTentacle_TwitchExtras(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UTentacle_TwitchExtras);
	UTentacle_TwitchExtras::~UTentacle_TwitchExtras() {}
	struct Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UTentacle_TwitchExtras, UTentacle_TwitchExtras::StaticClass, TEXT("UTentacle_TwitchExtras"), &Z_Registration_Info_UClass_UTentacle_TwitchExtras, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTentacle_TwitchExtras), 732056450U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h_3483297677(TEXT("/Script/Tentacle"),
		Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_build_AppData_Local_Temp_tcl_xgbgs59x_Tentacle_Unreal5_3_Win64_HostProject_Plugins_Tentacle_Source_Tentacle_Public_Base_Tentacle_TwitchExtras_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
