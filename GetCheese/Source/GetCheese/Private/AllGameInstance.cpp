#include "AllGameInstance.h"
#include "AllGameState.h"

UAllGameInstance::UAllGameInstance()
{
	TotalScore = 0;
	CurrentLevelIndex = 0;
}

void UAllGameInstance::AddToScore(int32 Amount)
{
	TotalScore += Amount;
	UE_LOG(LogTemp, Warning, TEXT("Total Score : %d"), TotalScore);
}

void UAllGameInstance::ResetScore()
{
	TotalScore = 0;
}

void UAllGameInstance::OutCome()
{
	if (AAllGameState* GS = Cast<AAllGameState>(GetWorld()->GetGameState()))
	{
		GS->ShowFinalResult(TotalScore >= 150);
	}
}