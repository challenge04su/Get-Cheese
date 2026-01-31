// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/BigCheeseItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBigCheeseItem() {}

// Begin Cross Module References
GETCHEESE_API UClass* Z_Construct_UClass_ABigCheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ABigCheeseItem_NoRegister();
GETCHEESE_API UClass* Z_Construct_UClass_ACheeseItem();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class ABigCheeseItem
void ABigCheeseItem::StaticRegisterNativesABigCheeseItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ABigCheeseItem);
UClass* Z_Construct_UClass_ABigCheeseItem_NoRegister()
{
	return ABigCheeseItem::StaticClass();
}
struct Z_Construct_UClass_ABigCheeseItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "BigCheeseItem.h" },
		{ "ModuleRelativePath", "Public/BigCheeseItem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ABigCheeseItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ABigCheeseItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACheeseItem,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ABigCheeseItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ABigCheeseItem_Statics::ClassParams = {
	&ABigCheeseItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ABigCheeseItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ABigCheeseItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ABigCheeseItem()
{
	if (!Z_Registration_Info_UClass_ABigCheeseItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ABigCheeseItem.OuterSingleton, Z_Construct_UClass_ABigCheeseItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ABigCheeseItem.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<ABigCheeseItem>()
{
	return ABigCheeseItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ABigCheeseItem);
ABigCheeseItem::~ABigCheeseItem() {}
// End Class ABigCheeseItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BigCheeseItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ABigCheeseItem, ABigCheeseItem::StaticClass, TEXT("ABigCheeseItem"), &Z_Registration_Info_UClass_ABigCheeseItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ABigCheeseItem), 3718550367U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BigCheeseItem_h_84513660(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BigCheeseItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_BigCheeseItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
