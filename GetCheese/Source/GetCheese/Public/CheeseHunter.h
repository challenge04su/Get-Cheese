#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "CheeseHunter.generated.h"

class USpringArmComponent;
class UCameraComponent;
class UPointLightComponent;

struct FInputActionValue;

UCLASS()
class GETCHEESE_API ACheeseHunter : public ACharacter
{
	GENERATED_BODY()

public:
	ACheeseHunter();

	UFUNCTION(BlueprintCallable, Category = "Health")
	void AddHealth(int32 Amount);
protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	USpringArmComponent* SpringArmComp;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	UCameraComponent* CameraComp;

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
	virtual float TakeDamage(
		float DamageAmount,
		struct FDamageEvent const& DamageEvent,
		AController* EventInstigator,
		AActor* DamageCauser) override;
		
	UFUNCTION()
	void Move(const FInputActionValue& value);
	UFUNCTION()
	void StartJump(const FInputActionValue& value);
	UFUNCTION()
	void StopJump(const FInputActionValue& value);
	UFUNCTION()
	void Look(const FInputActionValue& value);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Health")
	int32 MaxHealth;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Health")
	int32 Health;

	UFUNCTION(BlueprintPure, Category = "Health")
	int32 GetHealth() const;

	void OnDeath();
public:
	void SetNightVisionActive(bool bIsActive);

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "ItemStatus")
	bool bIsSpeedBoosted;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "ItemStatus")
	bool bIsJumpBoosted;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "ItemStatus")
	bool bIsNightEffectActive;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Camera")
	UPointLightComponent* PlayerLight;
};
