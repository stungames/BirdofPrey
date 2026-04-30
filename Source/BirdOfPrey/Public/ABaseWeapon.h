#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ABaseWeapon.generated.h"

UCLASS()
class BIRDOFPREY_API ABaseWeapon : public AActor
{
    GENERATED_BODY()

public:
    ABaseWeapon();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void StartFire();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void StopFire();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void PlayFireEffects();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual FTransform GetFireEffectSpawnTransform();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool HasFinishedFiring();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool IsFiring();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    bool bRequiresAimForAI;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    bool bIsAutomatic;
};orAI;