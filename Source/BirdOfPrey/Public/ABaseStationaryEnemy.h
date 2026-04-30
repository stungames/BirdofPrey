#pragma once

#include "CoreMinimal.h"
#include "BaseGameAgent.h"
#include "ABaseStationaryEnemy.generated.h"

UCLASS()
class BIRDOFPREY_API ABaseStationaryEnemy : public ABaseGameAgent
{
    GENERATED_BODY()

public:
    ABaseStationaryEnemy();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void Died();
};