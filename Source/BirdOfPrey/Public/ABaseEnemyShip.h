#pragma once

#include "CoreMinimal.h"
#include "BaseShip.h"
#include "ABaseEnemyShip.generated.h"

UCLASS()
class BIRDOFPREY_API ABaseEnemyShip : public ABaseShip
{
    GENERATED_BODY()

public:
    ABaseEnemyShip();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    // Handle ship collisions
    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void ActorBeginOverlap(AActor* OtherActor);

    // When the ship dies let the game mode know an enemy has died
    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void Died();

    // Move function (overridden from BaseShip)
    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void Move() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    class ABaseShip* ShipAIController;
};