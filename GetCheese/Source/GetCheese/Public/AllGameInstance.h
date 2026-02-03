#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "AllGameInstance.generated.h"

UCLASS()
class GETCHEESE_API UAllGameInstance : public UGameInstance
{
	GENERATED_BODY()
	
public:
	UAllGameInstance();

	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "GameData")
	int32 TotalScore;
	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "GameData")
	int32 CurrentLevelIndex;

	UFUNCTION(BlueprintCallable, Category = "GameData")
	void AddToScore(int32 Amount);

	void ResetScore();
	void OutCome();
};
