#pragma once

#include "CoreMinimal.h"
#include "CheeseItem.h"
#include "NightItem.generated.h"

UCLASS()
class GETCHEESE_API ANightItem : public ACheeseItem
{
	GENERATED_BODY()
	
public:
	ANightItem();

	virtual void ActivateItem(AActor* Activator) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Effects")
	class APostProcessVolume* GlobalPostProcessVolume;
	void ApplyNightEffect(bool bIsNight);
};
