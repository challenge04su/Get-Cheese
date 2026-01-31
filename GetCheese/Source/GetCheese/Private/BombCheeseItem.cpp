#include "BombCheeseItem.h"
#include "Components/SphereComponent.h"

ABombCheeseItem::ABombCheeseItem()
{
	ExplosionDelay = 3.0f;
	ExplosionRadius = 80.f;
	PointValue = 0;
	ItemType = "BombCheese";

	ExplosionCollision = CreateDefaultSubobject<USphereComponent>(TEXT("ExplosionCollision"));
	ExplosionCollision->InitSphereRadius(ExplosionRadius);
	ExplosionCollision->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
	ExplosionCollision->SetupAttachment(Scene);
}

void ABombCheeseItem::ActivateItem(AActor* Activator)
{
	GetWorld()->GetTimerManager().SetTimer(ExplosionTimerHandle, this, &ABombCheeseItem::Explode, ExplosionDelay);
}

 void ABombCheeseItem::Explode()
{
    TArray<AActor*> OverlappingActors;
    ExplosionCollision->GetOverlappingActors(OverlappingActors);

    for (AActor* Actor : OverlappingActors)
    {
        if (Actor && Actor->ActorHasTag("Player"))
        {
            GEngine->AddOnScreenDebugMessage(-1, 2.0f, FColor::Red, FString::Printf(TEXT("Cheese : %d"), PointValue));
        }
    }

     DestroyItem();
}
