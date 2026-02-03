#include "CheeseHunter.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "EnhancedInputComponent.h"
#include "CheeseHunterController.h"
#include "Components/PointLightComponent.h"

ACheeseHunter::ACheeseHunter()
{
	PrimaryActorTick.bCanEverTick = false;

    SpringArmComp = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArm"));
    SpringArmComp->SetupAttachment(RootComponent);
    SpringArmComp->TargetArmLength = 300.0f;
    SpringArmComp->bUsePawnControlRotation = true;

    CameraComp = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
    CameraComp->SetupAttachment(SpringArmComp, USpringArmComponent::SocketName);
    CameraComp->bUsePawnControlRotation = false;

    PlayerLight = CreateDefaultSubobject<UPointLightComponent>(TEXT("PlayerLight"));
    PlayerLight->SetupAttachment(RootComponent);
    PlayerLight->SetRelativeLocation(FVector(0, 0, 100)); 
    PlayerLight->Intensity = 80000.0f; 
    PlayerLight->AttenuationRadius = 2500.0f; 
    PlayerLight->SetLightColor(FColor::White);

    MaxHealth = 50;
    Health = 10;

    bIsSpeedBoosted = false;
    bIsJumpBoosted = false;
    bIsNightEffectActive = false;

    PlayerLight->SetVisibility(false);
}



void ACheeseHunter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

    if (UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent))
    {
        if (ACheeseHunterController* PlayerController = Cast<ACheeseHunterController>(GetController()))
        {
            if (PlayerController->MoveAction)
            {
                EnhancedInput->BindAction(
                    PlayerController->MoveAction,
                    ETriggerEvent::Triggered,
                    this,
                    &ACheeseHunter::Move
                );
            }
            if (PlayerController->JumpAction)
            {
                EnhancedInput->BindAction(
                    PlayerController->JumpAction,
                    ETriggerEvent::Triggered,
                    this,
                    &ACheeseHunter::StartJump
                );
                EnhancedInput->BindAction(
                    PlayerController->JumpAction,
                    ETriggerEvent::Completed,
                    this,
                    &ACheeseHunter::StopJump
                );
            }
            if (PlayerController->LookAction)
            {
                EnhancedInput->BindAction(
                    PlayerController->LookAction,
                    ETriggerEvent::Triggered,
                    this,
                    &ACheeseHunter::Look
                );
            }
        }
    }
}

void ACheeseHunter::Move(const FInputActionValue& value)
{
    if (!Controller)
    {
        return;
    }
    const FVector2D MoveInput = value.Get<FVector2D>();

    if (!FMath::IsNearlyZero(MoveInput.X))
    {
        AddMovementInput(GetActorForwardVector(), MoveInput.X);
    }
    if (!FMath::IsNearlyZero(MoveInput.Y))
    {
        AddMovementInput(GetActorRightVector(), MoveInput.Y);
    }
}

void ACheeseHunter::StartJump(const FInputActionValue& value)
{
    if (value.Get<bool>())
    {
        Jump();
    }
}

void ACheeseHunter::StopJump(const FInputActionValue& value)
{
    if (!value.Get<bool>())
    {
        StopJumping();
    }
}

void ACheeseHunter::Look(const FInputActionValue& value)
{
    FVector2D LookInput = value.Get<FVector2D>();

    AddControllerYawInput(LookInput.X);
    AddControllerPitchInput(LookInput.Y);
}

int ACheeseHunter::GetHealth() const
{
    return Health;
}

void ACheeseHunter::AddHealth(int32 Amount)
{
    Health = FMath::Clamp(Health + Amount, -5, MaxHealth);
    UE_LOG(LogTemp, Warning, TEXT("Health : %d"), Health);
}

float ACheeseHunter::TakeDamage(
    float DamageAmount,
    struct FDamageEvent const& DamageEvent,
    AController* EventInstigator,
    AActor* DamageCauser)
{
    float ActualDamage = Super::TakeDamage(DamageAmount, DamageEvent, EventInstigator, DamageCauser);

    Health = FMath::Clamp(Health + DamageAmount, -5, MaxHealth);
    UE_LOG(LogTemp, Warning, TEXT("Health decreased to: %d"), Health);

    if (Health <= -5)
    {
        OnDeath();
    }

    return ActualDamage;
}

void ACheeseHunter::OnDeath()
{

}

void ACheeseHunter::SetNightVisionActive(bool bIsActive)
{
    bIsNightEffectActive = bIsActive;

    PlayerLight->SetVisibility(bIsActive);

    if (bIsActive)
    {
        UE_LOG(LogTemp, Warning, TEXT("Night Effect Active: Light ON! (I can see now)"));
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("Night Effect Ended: Light OFF!"));
    }
}
