#include "CheeseHunterController.h"
#include "EnhancedInputSubsystems.h"
#include "Blueprint/UserWidget.h"
#include "AllGameState.h"

ACheeseHunterController::ACheeseHunterController()
	: InputMappingContext(nullptr),
      MoveAction(nullptr),
      JumpAction(nullptr),
      LookAction(nullptr),
      HUDWidgetClass(nullptr)
{ }

void ACheeseHunterController::BeginPlay()
{
    Super::BeginPlay();

    if (ULocalPlayer* LocalPlayer = GetLocalPlayer())
    {
        if (UEnhancedInputLocalPlayerSubsystem* Subsystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
        {
            if (InputMappingContext)
            {
                Subsystem->AddMappingContext(InputMappingContext, 0);
            }
        }
    }

    if (HUDWidgetClass)
    {
        HUDWidgetInstance = CreateWidget<UUserWidget>(this, HUDWidgetClass);
        if (HUDWidgetInstance)
        {
            HUDWidgetInstance->AddToViewport();
        }
    }

    AAllGameState* AllGameState = GetWorld() ? GetWorld()->GetGameState<AAllGameState>() : nullptr;
    if (AllGameState)
    {
        AllGameState->UpdateHUD();
    }
}

UUserWidget* ACheeseHunterController::GetHUDWidget() const
{
    return HUDWidgetInstance;
}