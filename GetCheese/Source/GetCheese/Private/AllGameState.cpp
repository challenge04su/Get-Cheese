#include "AllGameState.h"
#include "Kismet/GameplayStatics.h"
#include "SpawnVolume.h"
#include "CheeseItem.h"
#include "AllGameInstance.h"
#include "CheeseHunterController.h"
#include "Components/TextBlock.h"
#include "Blueprint/UserWidget.h"
#include "ItemSpawnRow.h"

AAllGameState::AAllGameState()
{
	Score = 0;
	SpawnedCheeseCount = 0;
	CollectedCheeseCount = 0;

	LevelDuration = 30.f;
	CurrentLevelIndex = 0;
	CurrentWaveIndex = 0;
	MaxLevels = 3;

}

int32 AAllGameState::GetScore() const
{
	return Score;
}

void AAllGameState::AddScore(int32 Amount)
{
	if (UGameInstance* GameInstance = GetGameInstance())
	{
		UAllGameInstance* AllGameInstance = Cast<UAllGameInstance>(GameInstance);
		if (AllGameInstance)
		{
			AllGameInstance->AddToScore(Amount);
		}
	}
}

void AAllGameState::BeginPlay()
{
	Super::BeginPlay();

	StartLevel();

	GetWorldTimerManager().SetTimer(
		HUDUpdateTimerHandle,
		this,
		&AAllGameState:: UpdateHUD,
		0.1f,
		true
	);
}

void AAllGameState::StartLevel()
{
	if(UAllGameInstance* AllGameInstance = Cast<UAllGameInstance>(GetGameInstance()))
	{
		CurrentLevelIndex = AllGameInstance->CurrentLevelIndex;
	}

	SpawnedCheeseCount = 0;
	CollectedCheeseCount = 0;
	CurrentWaveIndex = 0;

	StartWave();

	UpdateHUD();;
}

void AAllGameState::OnLevelTimeUp()
{
	EndLevel();
}

void AAllGameState::OnCheeseCollected()
{
	CollectedCheeseCount++;
}

void AAllGameState::EndLevel()
{
	GetWorldTimerManager().ClearTimer(WaveTimerHandle);

	if (UAllGameInstance* AllGameInstance = Cast<UAllGameInstance>(GetGameInstance()))
	{
		AddScore(Score);

		CurrentLevelIndex++;
		AllGameInstance->CurrentLevelIndex = CurrentLevelIndex;

		if (CurrentLevelIndex >= MaxLevels)
		{
			OnGameOver();
			return;
		}

		if (LevelMapNames.IsValidIndex(CurrentLevelIndex))
		{
			UGameplayStatics::OpenLevel(GetWorld(), LevelMapNames[CurrentLevelIndex]);
		}
		else
		{
			OnGameOver();
		}
	}
}

void AAllGameState::OnGameOver()
{
	UpdateHUD();
	UAllGameInstance* GI = Cast<UAllGameInstance>(GetGameInstance());
	if (GI)
	{
		GI->OutCome();
	}
}

void AAllGameState::StartWave()
{
	if (WaveConfigs.IsValidIndex(CurrentWaveIndex))
	{
		GetWorldTimerManager().SetTimer(
			WaveTimerHandle,
			this,
			&AAllGameState::OnWaveTimeUp,
			WaveConfigs[CurrentWaveIndex].WaveDuration,
			false
		);

		SpawnItemsForCurrentWave();

		UE_LOG(LogTemp, Warning, TEXT("Level %d - Wave %d Start!"), CurrentLevelIndex + 1, CurrentWaveIndex + 1);
	}
}

void AAllGameState::OnWaveTimeUp()
{
	CurrentWaveIndex++;
	if (CurrentWaveIndex < 3)
	{
		StartWave(); 
	}
	else
	{
		EndLevel(); 
	}
}

void AAllGameState::SpawnItemsForCurrentWave()
{
	UDataTable* SelectedTable = nullptr;

	if (CurrentLevelIndex == 0)      SelectedTable = GroundDataTable;
	else if (CurrentLevelIndex == 1) SelectedTable = CaveDataTable;
	else if (CurrentLevelIndex == 2) SelectedTable = CheeseDataTable;

	if (!SelectedTable) return;

	int32 NumberOfSpawnActions = WaveConfigs[CurrentWaveIndex].SpawnCount;

	TArray<AActor*> FoundVolumes;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), ASpawnVolume::StaticClass(), FoundVolumes);

	for (AActor* VolumeActor : FoundVolumes)
	{
		ASpawnVolume* SpawnVolume = Cast<ASpawnVolume>(VolumeActor);
		if (SpawnVolume)
		{
			for (int32 i = 0; i < NumberOfSpawnActions; ++i)
			{
				for (int32 j = 0; j < SpawnVolume->CheeseSpawnCount; ++j)
				{
					SpawnVolume->SpawnRandomItem(SelectedTable, CurrentWaveIndex);
				}

				if (SpecialItemDataTable)
				{
					if (SpawnVolume->ActorHasTag(FName("CheeseArea")))
					{
						for (int32 k = 0; k < 2; ++k)
						{
							SpawnVolume->SpawnRandomItem(SpecialItemDataTable, CurrentWaveIndex);
						}
					}
				}
			}
		}
	}
}

void AAllGameState::UpdateHUD()
{
	if (APlayerController* PlayerController = GetWorld()->GetFirstPlayerController())
	{
		if (ACheeseHunterController* CheeseHunterController = Cast<ACheeseHunterController>(PlayerController))
		{
			HUDWidget = CheeseHunterController->GetHUDWidget();
			if (HUDWidget)
			{
				if (UTextBlock* TimeText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Time"))))
				{
					float RemainingTime = GetWorldTimerManager().GetTimerRemaining(WaveTimerHandle);
					TimeText->SetText(FText::FromString(FString::Printf(TEXT("Time : %.1f"), RemainingTime)));
				}

				if (UTextBlock* ScoreText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Score"))))
				{
					if (UGameInstance* GameInstance = GetGameInstance())
					{
						UAllGameInstance* AllGameInstance = Cast<UAllGameInstance>(GameInstance);
						ScoreText->SetText(FText::FromString(FString::Printf(TEXT("Cheese : %d"), AllGameInstance->TotalScore)));
					}
				}

				if (UTextBlock* LevelText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Level"))))
				{
					FString MapName = GetWorld()->GetMapName();
					MapName.RemoveFromStart(GetWorld()->StreamingLevelsPrefix);
					LevelText->SetText(FText::FromString(FString::Printf(TEXT("[ %s ]"), *MapName)));
				}

				if (UTextBlock* WaveText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Wave"))))
				{
					if (WaveConfigs.IsValidIndex(CurrentWaveIndex))
					{
						FString Message = WaveConfigs[CurrentWaveIndex].WaveMessage;
						WaveText->SetText(FText::FromString(Message));
					}
				}
			}
		}
	}
}

void AAllGameState::ShowFinalResult(bool bIsWin)
{
	if (HUDWidget)
	{
		if (UTextBlock* ResultText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Result"))))
		{
			if (bIsWin)
			{
				ResultText->SetText(FText::FromString(TEXT("WIN")));
				ResultText->SetColorAndOpacity(FLinearColor::Green);
			}
			else
			{
				ResultText->SetText(FText::FromString(TEXT("LOSE")));
				ResultText->SetColorAndOpacity(FLinearColor::Red);
			}

			ResultText->SetVisibility(ESlateVisibility::Visible);
		}
	}
}