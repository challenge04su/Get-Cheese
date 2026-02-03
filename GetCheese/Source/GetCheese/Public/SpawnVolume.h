#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ItemSpawnRow.h"
#include "SpawnVolume.generated.h"

class UBoxComponent;

UCLASS()
class GETCHEESE_API ASpawnVolume : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpawnVolume();

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Spawning")
	USceneComponent* Scene;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Spawning")
	UBoxComponent* SpawningBox;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Spawning")
	UDataTable* ItemDataTable;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
	UDataTable* CheeseDataTable;
	
	

	FItemSpawnRow* GetRandomItem(int32 LevelIndex, int32 WaveIndex) const;
	AActor* SpawnItem(TSubclassOf <AActor> ItemClass);
	FVector GetRandomPointInVolume() const;

	UFUNCTION(BlueprintCallable, Category = "Spawning")
	AActor* SpawnRandomItem(UDataTable* TargetTable, int32 WaveIdx);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
	int32 CheeseSpawnCount;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Spawn")
	int32 ItemSpawnCount;
};
