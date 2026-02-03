#include "JumpItem.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "TimerManager.h"
#include "CheeseHunter.h"

AJumpItem::AJumpItem()
{
	ItemType = "Jump";
	JumpBoostMultiplier = 3.f;
	EffectDuration = 10.f;
}

void AJumpItem::ActivateItem(AActor* Activator)
{
	Super::ActivateItem(Activator);

	if (ACheeseHunter* CH = Cast<ACheeseHunter>(Activator))
	{
		UCharacterMovementComponent* MoveComp = CH->GetCharacterMovement();
		if (MoveComp)
		{
			float OriginalJumpZ = MoveComp->JumpZVelocity;
			MoveComp->JumpZVelocity *= JumpBoostMultiplier;

			FTimerHandle JumpTimerHandle;
			GetWorldTimerManager().SetTimer(
				JumpTimerHandle,
				[MoveComp, OriginalJumpZ, CH]() 
				{
					if (MoveComp)
					{
						MoveComp->JumpZVelocity = OriginalJumpZ;
					}
				},
				EffectDuration,
				false
			);
		}
	}
}