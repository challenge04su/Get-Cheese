#include "AllGameState.h"
#include "Kismet/GameplayStatics.h"
#include "SpawnVolume.h"

AAllGameState::AAllGameState()
{
	Score = 0;
	SpawnedCheeseCount = 0;
	CollectedCheeseCount = 0;
}

int32 AAllGameState::GetScore() const
{
	return Score;
}

void AAllGameState::AddScore(int32 Amount)
{
	Score += Amount;
	UE_LOG(LogTemp, Warning, TEXT("Cheese : %d"), Score)
}

void AAllGameState::BeginPlay()
{
	Super::BeginPlay();

	StartLevel();
}

void AAllGameState::StartLevel()
{
	SpawnedCheeseCount = 0;
	CollectedCheeseCount = 0;

	TArray<AActor*> FoundVolumes;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), ASpawnVolume::StaticClass(), FoundVolumes);

	const int32 ItemToSpawn = 40;

	for (int i = 0; i < ItemToSpawn; i++)
	{
		if (FoundVolumes.Num() > 0)
		{
			ASpawnVolume* SpawnVolume = Cast<ASpawnVolume>(FoundVolumes[0]);
			if (SpawnVolume)
			{
				AActor* SpawnedActor = SpawnVolume->SpawnRandomItem();
			}
		}
	}
}