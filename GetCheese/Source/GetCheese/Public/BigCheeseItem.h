#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "BigCheeseItem.generated.h"

UCLASS()
class GETCHEESE_API ABigCheeseItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ABigCheeseItem();
	
	virtual void ActivateItem(AActor* Activator) override;

};
