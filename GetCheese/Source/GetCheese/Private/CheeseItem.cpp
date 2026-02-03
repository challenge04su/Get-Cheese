#include "CheeseItem.h"
#include "CheeseHunter.h"
#include "Engine/World.h"
#include "AllGameState.h"

ACheeseItem::ACheeseItem()
{
	PointValue = 0;
	ItemType = "DefaultCheese";
}

void ACheeseItem::ActivateItem(AActor* Activator)
{
	if (Activator && Activator->ActorHasTag("Player"))
	{
		if (UWorld* World = GetWorld())
		{
			if (AAllGameState* GameState = World->GetGameState<AAllGameState>())
			{
				GameState->AddScore(PointValue);
				GameState->OnCheeseCollected();
			}
		}

		DestroyItem();
	}
}