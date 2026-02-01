// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CheeseHunter.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FInputActionValue;
#ifdef GETCHEESE_CheeseHunter_generated_h
#error "CheeseHunter.generated.h already included, missing '#pragma once' in CheeseHunter.h"
#endif
#define GETCHEESE_CheeseHunter_generated_h

#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetHealth); \
	DECLARE_FUNCTION(execLook); \
	DECLARE_FUNCTION(execStopJump); \
	DECLARE_FUNCTION(execStartJump); \
	DECLARE_FUNCTION(execMove); \
	DECLARE_FUNCTION(execAddHealth);


#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACheeseHunter(); \
	friend struct Z_Construct_UClass_ACheeseHunter_Statics; \
public: \
	DECLARE_CLASS(ACheeseHunter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GetCheese"), NO_API) \
	DECLARE_SERIALIZER(ACheeseHunter)


#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ACheeseHunter(ACheeseHunter&&); \
	ACheeseHunter(const ACheeseHunter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACheeseHunter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACheeseHunter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ACheeseHunter) \
	NO_API virtual ~ACheeseHunter();


#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_12_PROLOG
#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_INCLASS_NO_PURE_DECLS \
	FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GETCHEESE_API UClass* StaticClass<class ACheeseHunter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_CheeseHunter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
