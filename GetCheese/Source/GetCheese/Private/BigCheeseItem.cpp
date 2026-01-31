#include "BigCheeseItem.h"

ABigCheeseItem::ABigCheeseItem()
{
	PointValue = 5;
	ItemType = "BigCheese";
}

void ABigCheeseItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);
}