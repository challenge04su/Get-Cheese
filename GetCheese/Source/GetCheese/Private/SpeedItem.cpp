#include "SpeedItem.h"
#include "CheeseHunter.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "TimerManager.h"

ASpeedItem::ASpeedItem()
{
    ItemType = "Speed";
}
void ASpeedItem::ActivateItem(AActor* Activator)
{
    Super::ActivateItem(Activator); 

    if (ACheeseHunter* CH = Cast<ACheeseHunter>(Activator))
    {
        if (UCharacterMovementComponent* MoveComp = CH->GetCharacterMovement())
        {
            float OriginalSpeed = MoveComp->MaxWalkSpeed;
            MoveComp->MaxWalkSpeed *= 10.f;

            FTimerHandle SpeedTimerHandle;
            GetWorldTimerManager().SetTimer(SpeedTimerHandle, [MoveComp, OriginalSpeed, CH]()
                {
                    if (MoveComp) MoveComp->MaxWalkSpeed = OriginalSpeed;
                }, 10.0f, false);
        }
    }
}