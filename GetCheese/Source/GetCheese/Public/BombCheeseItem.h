#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "BombCheeseItem.generated.h"

UCLASS()
class GETCHEESE_API ABombCheeseItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ABombCheeseItem();

	USphereComponent* ExplosionCollision;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Bomb")
	float ExplosionDelay;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Bomb")
	float ExplosionRadius;
	
	FTimerHandle ExplosionTimerHandle;

	virtual void ActivateItem(AActor* Activator) override;
	void Explode();
};
