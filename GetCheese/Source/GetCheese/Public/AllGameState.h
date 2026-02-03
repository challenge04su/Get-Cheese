#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameState.h"
#include "ItemSpawnRow.h"
#include "AllGameState.generated.h"

USTRUCT(BlueprintType)
struct FWaveData
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere)
	float WaveDuration;

	UPROPERTY(EditAnywhere)
	int32 SpawnCount;
};

UCLASS()
class GETCHEESE_API AAllGameState : public AGameState
{
	GENERATED_BODY()
public:
	AAllGameState();
protected:
	UPROPERTY()
	UUserWidget* HUDWidget;
public:

	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Score")
	int32 Score;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Cheese")
	int32 SpawnedCheeseCount;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Cheese")
	int32 CollectedCheeseCount;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Level")
	float LevelDuration;

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	int32 CurrentLevelIndex;
	int32 MaxLevels;
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	int32 CurrentWaveIndex;
	

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Level")
	TArray<FName> LevelMapNames;

	FTimerHandle WaveTimerHandle;
	FTimerHandle LevelTimerHandle;
	FTimerHandle HUDUpdateTimerHandle;

	UFUNCTION(BlueprintPure, Category = "Score")
	int32 GetScore() const;
	UFUNCTION(BlueprintCallable, Category = "Score")
	void AddScore(int32 Amount);
	UFUNCTION(BlueprintCallable, Category = "Level")
	void OnGameOver();
	void StartLevel();
	void OnLevelTimeUp();
	void EndLevel();
	void OnCheeseCollected();
	void StartWave();
	void OnWaveTimeUp();
	void SpawnItemsForCurrentWave();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave|Data")
	UDataTable* GroundDataTable;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave|Data")
	UDataTable* CaveDataTable;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave|Data")
	UDataTable* CheeseDataTable;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "LevelData")
	UDataTable* SpecialItemDataTable;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Wave|Config")
	TArray<FLevelWaveConfig> WaveConfigs;

	void UpdateHUD();
	void ShowFinalResult(bool bIsWin);

};

