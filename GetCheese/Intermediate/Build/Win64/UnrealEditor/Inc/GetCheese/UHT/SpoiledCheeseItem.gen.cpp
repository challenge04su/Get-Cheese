// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/SpoiledCheeseItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSpoiledCheeseItem() {}

// Begin Cross Module References
GETCHEESE_API UClass* Z_Construct_UClass_ACheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ASpoiledCheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ASpoiledCheeseItem_NoRegister();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class ASpoiledCheeseItem
void ASpoiledCheeseItem::StaticRegisterNativesASpoiledCheeseItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASpoiledCheeseItem);
UClass* Z_Construct_UClass_ASpoiledCheeseItem_NoRegister()
{
	return ASpoiledCheeseItem::StaticClass();
}
struct Z_Construct_UClass_ASpoiledCheeseItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SpoiledCheeseItem.h" },
		{ "ModuleRelativePath", "Public/SpoiledCheeseItem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASpoiledCheeseItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASpoiledCheeseItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACheeseItem,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpoiledCheeseItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASpoiledCheeseItem_Statics::ClassParams = {
	&ASpoiledCheeseItem::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASpoiledCheeseItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ASpoiledCheeseItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASpoiledCheeseItem()
{
	if (!Z_Registration_Info_UClass_ASpoiledCheeseItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASpoiledCheeseItem.OuterSingleton, Z_Construct_UClass_ASpoiledCheeseItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASpoiledCheeseItem.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<ASpoiledCheeseItem>()
{
	return ASpoiledCheeseItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASpoiledCheeseItem);
ASpoiledCheeseItem::~ASpoiledCheeseItem() {}
// End Class ASpoiledCheeseItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SpoiledCheeseItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASpoiledCheeseItem, ASpoiledCheeseItem::StaticClass, TEXT("ASpoiledCheeseItem"), &Z_Registration_Info_UClass_ASpoiledCheeseItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASpoiledCheeseItem), 922687694U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SpoiledCheeseItem_h_822829935(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SpoiledCheeseItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SpoiledCheeseItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
