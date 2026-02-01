// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AllGameState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef GETCHEESE_AllGameState_generated_h
#error "AllGameState.generated.h already included, missing '#pragma once' in AllGameState.h"
#endif
#define GETCHEESE_AllGameState_generated_h

#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddScore); \
	DECLARE_FUNCTION(execGetScore);


#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAAllGameState(); \
	friend struct Z_Construct_UClass_AAllGameState_Statics; \
public: \
	DECLARE_CLASS(AAllGameState, AGameState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GetCheese"), NO_API) \
	DECLARE_SERIALIZER(AAllGameState)


#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AAllGameState(AAllGameState&&); \
	AAllGameState(const AAllGameState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AAllGameState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AAllGameState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AAllGameState) \
	NO_API virtual ~AAllGameState();


#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_7_PROLOG
#define FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_INCLASS_NO_PURE_DECLS \
	FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GETCHEESE_API UClass* StaticClass<class AAllGameState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_About_git_Get_Cheese_GetCheese_Source_GetCheese_Public_AllGameState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
