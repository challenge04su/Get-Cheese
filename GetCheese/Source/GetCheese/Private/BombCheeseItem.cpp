#include "BombCheeseItem.h"
#include "Components/SphereComponent.h"
#include "Kismet/GameplayStatics.h"
#include "CheeseHunter.h"
#include "ALLGameInstance.h"


ABombCheeseItem::ABombCheeseItem()
{
	ExplosionDelay = 3.0f;
	ExplosionRadius = 150.f;
	PointValue = -10;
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
            UAllGameInstance* GI = Cast<UAllGameInstance>(GetGameInstance());
            if (GI)
            {
                GI->ResetScore();
            }
        }
    }

     DestroyItem();
}
