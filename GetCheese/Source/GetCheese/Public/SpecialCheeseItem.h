#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "SpecialCheeseItem.generated.h"

UCLASS()
class GETCHEESE_API ASpecialCheeseItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ASpecialCheeseItem();

	virtual void ActivateItem(AActor* Activator) override;
};
