// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/CheeseItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCheeseItem() {}

// Begin Cross Module References
GETCHEESE_API UClass* Z_Construct_UClass_ABaseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ACheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ACheeseItem_NoRegister();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class ACheeseItem
void ACheeseItem::StaticRegisterNativesACheeseItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACheeseItem);
UClass* Z_Construct_UClass_ACheeseItem_NoRegister()
{
	return ACheeseItem::StaticClass();
}
struct Z_Construct_UClass_ACheeseItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "CheeseItem.h" },
		{ "ModuleRelativePath", "Public/CheeseItem.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PointValue_MetaData[] = {
		{ "Category", "Item" },
		{ "ModuleRelativePath", "Public/CheeseItem.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_PointValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACheeseItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_ACheeseItem_Statics::NewProp_PointValue = { "PointValue", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACheeseItem, PointValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PointValue_MetaData), NewProp_PointValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ACheeseItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACheeseItem_Statics::NewProp_PointValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACheeseItem_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ACheeseItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseItem,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACheeseItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACheeseItem_Statics::ClassParams = {
	&ACheeseItem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ACheeseItem_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ACheeseItem_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACheeseItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ACheeseItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACheeseItem()
{
	if (!Z_Registration_Info_UClass_ACheeseItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACheeseItem.OuterSingleton, Z_Construct_UClass_ACheeseItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACheeseItem.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<ACheeseItem>()
{
	return ACheeseItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACheeseItem);
ACheeseItem::~ACheeseItem() {}
// End Class ACheeseItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACheeseItem, ACheeseItem::StaticClass, TEXT("ACheeseItem"), &Z_Registration_Info_UClass_ACheeseItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACheeseItem), 920580713U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseItem_h_1178305883(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
