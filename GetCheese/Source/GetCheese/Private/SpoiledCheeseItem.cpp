#include "SpoiledCheeseItem.h"

ASpoiledCheeseItem::ASpoiledCheeseItem()
{
	PointValue = -1;
	ItemType = "SpoiledCheese";
}

void ASpoiledCheeseItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);
}