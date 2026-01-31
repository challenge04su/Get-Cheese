// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GetCheese/Public/SmallCheeseItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSmallCheeseItem() {}

// Begin Cross Module References
GETCHEESE_API UClass* Z_Construct_UClass_ACheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ASmallCheeseItem();
GETCHEESE_API UClass* Z_Construct_UClass_ASmallCheeseItem_NoRegister();
UPackage* Z_Construct_UPackage__Script_GetCheese();
// End Cross Module References

// Begin Class ASmallCheeseItem
void ASmallCheeseItem::StaticRegisterNativesASmallCheeseItem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASmallCheeseItem);
UClass* Z_Construct_UClass_ASmallCheeseItem_NoRegister()
{
	return ASmallCheeseItem::StaticClass();
}
struct Z_Construct_UClass_ASmallCheeseItem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SmallCheeseItem.h" },
		{ "ModuleRelativePath", "Public/SmallCheeseItem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASmallCheeseItem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASmallCheeseItem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACheeseItem,
	(UObject* (*)())Z_Construct_UPackage__Script_GetCheese,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASmallCheeseItem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASmallCheeseItem_Statics::ClassParams = {
	&ASmallCheeseItem::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASmallCheeseItem_Statics::Class_MetaDataParams), Z_Construct_UClass_ASmallCheeseItem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASmallCheeseItem()
{
	if (!Z_Registration_Info_UClass_ASmallCheeseItem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASmallCheeseItem.OuterSingleton, Z_Construct_UClass_ASmallCheeseItem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASmallCheeseItem.OuterSingleton;
}
template<> GETCHEESE_API UClass* StaticClass<ASmallCheeseItem>()
{
	return ASmallCheeseItem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASmallCheeseItem);
ASmallCheeseItem::~ASmallCheeseItem() {}
// End Class ASmallCheeseItem

// Begin Registration
struct Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SmallCheeseItem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASmallCheeseItem, ASmallCheeseItem::StaticClass, TEXT("ASmallCheeseItem"), &Z_Registration_Info_UClass_ASmallCheeseItem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASmallCheeseItem), 2191139450U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SmallCheeseItem_h_335422072(TEXT("/Script/GetCheese"),
	Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SmallCheeseItem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_SmallCheeseItem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
