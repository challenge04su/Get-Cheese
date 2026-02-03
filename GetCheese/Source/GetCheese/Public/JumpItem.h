#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "JumpItem.generated.h"

UCLASS()
class GETCHEESE_API AJumpItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	AJumpItem();

protected:
	virtual void ActivateItem(AActor* Activator) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Effect")
	float JumpBoostMultiplier;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item|Effect")
	float EffectDuration;
};
