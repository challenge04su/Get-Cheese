#include "SpawnVolume.h"
#include "Components/BoxComponent.h"
#include "Engine/World.h"
#include "GameFramework/Actor.h"
#include "Engine/DataTable.h"
#include "ItemSpawnRow.h"

ASpawnVolume::ASpawnVolume()
{
	PrimaryActorTick.bCanEverTick = false;

	Scene = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
	SetRootComponent(Scene);

	SpawningBox = CreateDefaultSubobject<UBoxComponent>(TEXT("SpawningBox"));
	SpawningBox->SetupAttachment(Scene);
}

AActor* ASpawnVolume::SpawnRandomItem(UDataTable* TargetTable, int32 WaveIdx)
{
    if (!TargetTable) return nullptr;

    TArray<FItemSpawnRow*> AllRows;
    TargetTable->GetAllRows(TEXT("SpawnContext"), AllRows);

    if (AllRows.IsEmpty()) return nullptr;

    float TotalChance = 0.0f;
    for (const FItemSpawnRow* Row : AllRows)
    {
        if (Row && Row->WaveChances.IsValidIndex(WaveIdx))
        {
            TotalChance += Row->WaveChances[WaveIdx];
        }
    }

    const float RandValue = FMath::FRandRange(0.0f, TotalChance);
    float AccumulateChance = 0.0f;

    for (FItemSpawnRow* Row : AllRows)
    {
        if (Row && Row->WaveChances.IsValidIndex(WaveIdx))
        {
            AccumulateChance += Row->WaveChances[WaveIdx];
            if (RandValue <= AccumulateChance)
            {
                if (UClass* ActualClass = Row->ItemClass.Get())
                {
                    return SpawnItem(ActualClass);
                }
            }
        }
    }

    return nullptr;
}

FVector ASpawnVolume::GetRandomPointInVolume() const
{
    FVector BoxExtent = SpawningBox->GetScaledBoxExtent();
    FVector BoxOrigin = SpawningBox->GetComponentLocation();

    return BoxOrigin + FVector(
        FMath::FRandRange(-BoxExtent.X, BoxExtent.X),
        FMath::FRandRange(-BoxExtent.Y, BoxExtent.Y),
        FMath::FRandRange(-BoxExtent.Z, BoxExtent.Z)
    );
}

FItemSpawnRow* ASpawnVolume::GetRandomItem(int32 LevelIndex, int32 WaveIndex) const
{
    if (!ItemDataTable)
    {
        return nullptr;
    }

    TArray<FItemSpawnRow*> AllRows;
    static const FString ContextString(TEXT("ItemSpawnContext"));
    ItemDataTable->GetAllRows(ContextString, AllRows);

    if (AllRows.IsEmpty())
    {
        return nullptr;
    }

 
    float TotalChance = 0.0f; 
    for (const FItemSpawnRow* Row : AllRows) 
    {
        if (Row && Row->WaveChances.IsValidIndex(WaveIndex))
        {
            TotalChance += Row->WaveChances[WaveIndex];
        }
    }

    const float RandValue = FMath::FRandRange(0.0f, TotalChance);
    float AccumulateChance = 0.0f;

    for (FItemSpawnRow* Row : AllRows)
    {
        if (Row && Row->WaveChances.IsValidIndex(WaveIndex))
        {
            AccumulateChance += Row->WaveChances[WaveIndex];
            if (RandValue <= AccumulateChance)
            {
                return Row;
            }
        }
    }

    return nullptr;
}

AActor* ASpawnVolume::SpawnItem(TSubclassOf<AActor> ItemClass)
{
    if (!ItemClass)
    {
        return nullptr;
    }

    AActor* SpawnedActor = GetWorld()->SpawnActor<AActor>(
        ItemClass,
        GetRandomPointInVolume(),
        FRotator::ZeroRotator
    );
    return SpawnedActor;
}

