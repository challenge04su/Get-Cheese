#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "SpeedItem.generated.h"

UCLASS()
class GETCHEESE_API ASpeedItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ASpeedItem();

	virtual void ActivateItem(AActor* Activator) override;


};
