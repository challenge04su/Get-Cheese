#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "SmallCheeseItem.generated.h"

UCLASS()
class GETCHEESE_API ASmallCheeseItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ASmallCheeseItem();

	virtual void ActivateItem(AActor* Activator) override;
};
