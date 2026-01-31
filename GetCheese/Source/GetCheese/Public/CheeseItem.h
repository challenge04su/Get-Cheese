#pragma once

#include "CoreMinimal.h"
#include "BaseItem.h"
#include "CheeseItem.generated.h"

UCLASS()
class GETCHEESE_API ACheeseItem : public ABaseItem
{
	GENERATED_BODY()
	
public:
	ACheeseItem();

protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	int32 PointValue;

	virtual void ActivateItem(AActor* Activator) override;
};
