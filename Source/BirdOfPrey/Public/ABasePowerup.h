#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ABasePowerup.generated.h"

UCLASS()
class BIRDOFPREY_API ABasePowerup : public AActor
{
    GENERATED_BODY()

public:
    ABasePowerup();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void Apply(APlayerShip* PlayerShip);

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void PlayEffects();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void HandleReset();
};