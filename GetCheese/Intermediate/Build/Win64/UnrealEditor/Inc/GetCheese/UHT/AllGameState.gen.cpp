// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/AllGameState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAllGameState() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameState();
GETCHEESE_API UClass* Z_Construct_UClass_AAllGameState();
GETCHEESE_API UClass* Z_Construct_UClass_AAllGameState_NoRegister();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class AAllGameState Function AddScore
struct Z_Construct_UFunction_AAllGameState_AddScore_Statics
{
	struct AllGameState_eventAddScore_Parms
	{
		int32 Amount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Score" },
		{ "ModuleRelativePath", "Public/AllGameState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AAllGameState_AddScore_Statics::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AllGameState_eventAddScore_Parms, Amount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAllGameState_AddScore_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAllGameState_AddScore_Statics::NewProp_Amount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAllGameState_AddScore_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAllGameState_AddScore_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AAllGameState, nullptr, "AddScore", nullptr, nullptr, Z_Construct_UFunction_AAllGameState_AddScore_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AAllGameState_AddScore_Statics::PropPointers), sizeof(Z_Construct_UFunction_AAllGameState_AddScore_Statics::AllGameState_eventAddScore_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAllGameState_AddScore_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAllGameState_AddScore_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AAllGameState_AddScore_Statics::AllGameState_eventAddScore_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAllGameState_AddScore()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAllGameState_AddScore_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAllGameState::execAddScore)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Amount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddScore(Z_Param_Amount);
	P_NATIVE_END;
}
// End Class AAllGameState Function AddScore

// Begin Class AAllGameState Function GetScore
struct Z_Construct_UFunction_AAllGameState_GetScore_Statics
{
	struct AllGameState_eventGetScore_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Score" },
		{ "ModuleRelativePath", "Public/AllGameState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AAllGameState_GetScore_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AllGameState_eventGetScore_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAllGameState_GetScore_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAllGameState_GetScore_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAllGameState_GetScore_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAllGameState_GetScore_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AAllGameState, nullptr, "GetScore", nullptr, nullptr, Z_Construct_UFunction_AAllGameState_GetScore_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AAllGameState_GetScore_Statics::PropPointers), sizeof(Z_Construct_UFunction_AAllGameState_GetScore_Statics::AllGameState_eventGetScore_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAllGameState_GetScore_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAllGameState_GetScore_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AAllGameState_GetScore_Statics::AllGameState_eventGetScore_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAllGameState_GetScore()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAllGameState_GetScore_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAllGameState::execGetScore)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetScore();
	P_NATIVE_END;
}
// End Class AAllGameState Function GetScore

// Begin Class AAllGameState
void AAllGameState::StaticRegisterNativesAAllGameState()
{
	UClass* Class = AAllGameState::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddScore", &AAllGameState::execAddScore },
		{ "GetScore", &AAllGameState::execGetScore },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAllGameState);
UClass* Z_Construct_UClass_AAllGameState_NoRegister()
{
	return AAllGameState::StaticClass();
}
struct Z_Construct_UClass_AAllGameState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "AllGameState.h" },
		{ "ModuleRelativePath", "Public/AllGameState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Score_MetaData[] = {
		{ "Category", "Score" },
		{ "ModuleRelativePath", "Public/AllGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnedCheeseCount_MetaData[] = {
		{ "Category", "Cheese" },
		{ "ModuleRelativePath", "Public/AllGameState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CollectedCheeseCount_MetaData[] = {
		{ "Category", "Cheese" },
		{ "ModuleRelativePath", "Public/AllGameState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Score;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpawnedCheeseCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CollectedCheeseCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AAllGameState_AddScore, "AddScore" }, // 2983955567
		{ &Z_Construct_UFunction_AAllGameState_GetScore, "GetScore" }, // 1059368509
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAllGameState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AAllGameState_Statics::NewProp_Score = { "Score", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAllGameState, Score), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Score_MetaData), NewProp_Score_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AAllGameState_Statics::NewProp_SpawnedCheeseCount = { "SpawnedCheeseCount", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAllGameState, SpawnedCheeseCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnedCheeseCount_MetaData), NewProp_SpawnedCheeseCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AAllGameState_Statics::NewProp_CollectedCheeseCount = { "CollectedCheeseCount", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAllGameState, CollectedCheeseCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CollectedCheeseCount_MetaData), NewProp_CollectedCheeseCount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AAllGameState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAllGameState_Statics::NewProp_Score,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAllGameState_Statics::NewProp_SpawnedCheeseCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAllGameState_Statics::NewProp_CollectedCheeseCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAllGameState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AAllGameState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameState,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAllGameState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAllGameState_Statics::ClassParams = {
	&AAllGameState::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AAllGameState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AAllGameState_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAllGameState_Statics::Class_MetaDataParams), Z_Construct_UClass_AAllGameState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AAllGameState()
{
	if (!Z_Registration_Info_UClass_AAllGameState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAllGameState.OuterSingleton, Z_Construct_UClass_AAllGameState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAllGameState.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<AAllGameState>()
{
	return AAllGameState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AAllGameState);
AAllGameState::~AAllGameState() {}
// End Class AAllGameState

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAllGameState, AAllGameState::StaticClass, TEXT("AAllGameState"), &Z_Registration_Info_UClass_AAllGameState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAllGameState), 443146093U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_3566547251(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
