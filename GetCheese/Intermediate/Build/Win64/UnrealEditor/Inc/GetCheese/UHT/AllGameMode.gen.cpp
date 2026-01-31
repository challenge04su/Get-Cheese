// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/AllGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAllGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameMode();
GETCHEESE_API UClass* Z_Construct_UClass_AAllGameMode();
GETCHEESE_API UClass* Z_Construct_UClass_AAllGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class AAllGameMode
void AAllGameMode::StaticRegisterNativesAAllGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAllGameMode);
UClass* Z_Construct_UClass_AAllGameMode_NoRegister()
{
	return AAllGameMode::StaticClass();
}
struct Z_Construct_UClass_AAllGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "AllGameMode.h" },
		{ "ModuleRelativePath", "Public/AllGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAllGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AAllGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameMode,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAllGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAllGameMode_Statics::ClassParams = {
	&AAllGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAllGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AAllGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AAllGameMode()
{
	if (!Z_Registration_Info_UClass_AAllGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAllGameMode.OuterSingleton, Z_Construct_UClass_AAllGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAllGameMode.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<AAllGameMode>()
{
	return AAllGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AAllGameMode);
AAllGameMode::~AAllGameMode() {}
// End Class AAllGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAllGameMode, AAllGameMode::StaticClass, TEXT("AAllGameMode"), &Z_Registration_Info_UClass_AAllGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAllGameMode), 3169997254U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameMode_h_1574891391(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
