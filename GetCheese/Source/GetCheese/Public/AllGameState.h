#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameState.h"
#include "AllGameState.generated.h"

UCLASS()
class GETCHEESE_API AAllGameState : public AGameState
{
	GENERATED_BODY()
public:
	AAllGameState();

	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Score")
	int32 Score;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Cheese")
	int32 SpawnedCheeseCount;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Cheese")
	int32 CollectedCheeseCount;

	UFUNCTION(BlueprintPure, Category = "Score")
	int32 GetScore() const;
	UFUNCTION(BlueprintCallable, Category = "Score")
	void AddScore(int32 Amount);

	void StartLevel();
};
