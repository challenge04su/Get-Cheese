#include "NightItem.h"
#include "CheeseHunter.h"
#include "Engine/PostProcessVolume.h"
#include "Kismet/GameplayStatics.h"

ANightItem::ANightItem()
{
	ItemType = "Night";
}

void ANightItem::ActivateItem(AActor* Activator)
{
    Super::ActivateItem(Activator);

    if (!GlobalPostProcessVolume)
    {
        TArray<AActor*> FoundVolumes;
        UGameplayStatics::GetAllActorsOfClass(GetWorld(), APostProcessVolume::StaticClass(), FoundVolumes);
        if (FoundVolumes.Num() > 0)
        {
            GlobalPostProcessVolume = Cast<APostProcessVolume>(FoundVolumes[0]);
        }
    }

    if (ACheeseHunter* CH = Cast<ACheeseHunter>(Activator))
    {
        ApplyNightEffect(true);

        CH->SetNightVisionActive(true);

        FTimerHandle NightTimerHandle;

        GetWorldTimerManager().SetTimer(NightTimerHandle, [this, CH]()
            {
                if (CH)
                {
                    CH->SetNightVisionActive(false);
                }
                ApplyNightEffect(false);
            }, 20.0f, false);
    }
}

void ANightItem::ApplyNightEffect(bool bIsNight)
{
    if (GlobalPostProcessVolume)
    {
        GlobalPostProcessVolume->Settings.bOverride_AutoExposureBias = true;

        GlobalPostProcessVolume->Settings.AutoExposureBias = bIsNight ? -4.0f : 0.0f;

        GlobalPostProcessVolume->Settings.bOverride_ColorSaturation = true;
        GlobalPostProcessVolume->Settings.ColorSaturation = bIsNight ? FVector4(0.4f, 0.4f, 0.9f, 1.0f) : FVector4(1.0f, 1.0f, 1.0f, 1.0f);
    }
}