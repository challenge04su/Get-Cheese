#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h" 
#include "ItemSpawnRow.generated.h"

USTRUCT(BlueprintType)
struct FItemSpawnRow : public FTableRowBase
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FName ItemName;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    TSubclassOf<AActor> ItemClass;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    TArray<float> WaveChances;
};
USTRUCT(BlueprintType)
struct FLevelWaveConfig : public FTableRowBase
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float WaveDuration;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int32 SpawnCount; 

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString WaveMessage;
};