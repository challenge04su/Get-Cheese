#include "SmallCheeseItem.h"

ASmallCheeseItem::ASmallCheeseItem()
{
	PointValue = 1;
	ItemType = "SmallCheese";
}

void ASmallCheeseItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);
}