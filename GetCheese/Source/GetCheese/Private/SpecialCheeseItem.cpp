#include "SpecialCheeseItem.h"

ASpecialCheeseItem::ASpecialCheeseItem()
{
	PointValue = FMath::RandRange(1,10);
	ItemType = "SpecialCheese";
}

void ASpecialCheeseItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);
}