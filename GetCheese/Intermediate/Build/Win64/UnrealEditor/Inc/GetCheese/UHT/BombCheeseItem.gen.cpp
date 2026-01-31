// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/BombCheeseItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBombCheeseItem() {}

// Begin Cross Module References
GETCHEESE_API UClass* Z_Construct_UClass_ABombCheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ABombCheeseItem_NoRegister();
GETCHEESE_API UClass* Z_Construct_UClass_ACheeseItem();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class ABombCheeseItem
void ABombCheeseItem::StaticRegisterNativesABombCheeseItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ABombCheeseItem);
UClass* Z_Construct_UClass_ABombCheeseItem_NoRegister()
{
	return ABombCheeseItem::StaticClass();
}
struct Z_Construct_UClass_ABombCheeseItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "BombCheeseItem.h" },
		{ "ModuleRelativePath", "Public/BombCheeseItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExplosionDelay_MetaData[] = {
		{ "Category", "Bomb" },
		{ "ModuleRelativePath", "Public/BombCheeseItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExplosionRadius_MetaData[] = {
		{ "Category", "Bomb" },
		{ "ModuleRelativePath", "Public/BombCheeseItem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ExplosionDelay;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ExplosionRadius;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABombCheeseItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ABombCheeseItem_Statics::NewProp_ExplosionDelay = { "ExplosionDelay", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABombCheeseItem, ExplosionDelay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExplosionDelay_MetaData), NewProp_ExplosionDelay_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ABombCheeseItem_Statics::NewProp_ExplosionRadius = { "ExplosionRadius", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ABombCheeseItem, ExplosionRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExplosionRadius_MetaData), NewProp_ExplosionRadius_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ABombCheeseItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABombCheeseItem_Statics::NewProp_ExplosionDelay,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ABombCheeseItem_Statics::NewProp_ExplosionRadius,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ABombCheeseItem_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ABombCheeseItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACheeseItem,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ABombCheeseItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ABombCheeseItem_Statics::ClassParams = {
	&ABombCheeseItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ABombCheeseItem_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ABombCheeseItem_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ABombCheeseItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ABombCheeseItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ABombCheeseItem()
{
	if (!Z_Registration_Info_UClass_ABombCheeseItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ABombCheeseItem.OuterSingleton, Z_Construct_UClass_ABombCheeseItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ABombCheeseItem.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<ABombCheeseItem>()
{
	return ABombCheeseItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ABombCheeseItem);
ABombCheeseItem::~ABombCheeseItem() {}
// End Class ABombCheeseItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BombCheeseItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ABombCheeseItem, ABombCheeseItem::StaticClass, TEXT("ABombCheeseItem"), &Z_Registration_Info_UClass_ABombCheeseItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ABombCheeseItem), 3912086995U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BombCheeseItem_h_1952063577(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BombCheeseItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BombCheeseItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
