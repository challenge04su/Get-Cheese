#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "SpoiledCheeseItem.generated.h"

UCLASS()
class GETCHEESE_API ASpoiledCheeseItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ASpoiledCheeseItem();

	virtual void ActivateItem(AActor* Activator) override;
};
