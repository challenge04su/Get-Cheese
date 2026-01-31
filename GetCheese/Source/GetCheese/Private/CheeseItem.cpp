#include "CheeseItem.h"

ACheeseItem::ACheeseItem()
{
	PointValue = 0;
	ItemType = "DefaultCheese";
}

void ACheeseItem::ActivateItem(AActor* Activator)
{
	if (Activator && Activator->ActorHasTag("Player"))
	{
		GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Green, FString::Printf(TEXT("Player get %d Cheese"), PointValue));
		DestroyItem();
	}
}