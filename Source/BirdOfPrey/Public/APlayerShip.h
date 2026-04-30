#pragma once

#include "CoreMinimal.h"
#include "BaseShip.h"
#include "APlayerShip.generated.h"

UCLASS()
class BIRDOFPREY_API APlayerShip : public ABaseShip
{
    GENERATED_BODY()

public:
    APlayerShip();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual void GetShipConstantVelocity(FVector& Direction, float& Speed);

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void ClampToCameraBounds();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual float GetShipAxisAdjustment(float Dist, float Max);

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual FVector CalcOutofBoundsAdjustment();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void GetPlayerAgentInfo(APlayerController* Player);

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool ShouldSpawnAIController();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void UpdateHoverPitch();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool HasDiedRecently();

    virtual float TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent,
        AController* EventInstigator, AActor* DamageCauser) override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    class APlayerController* BasePlayerControl;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    float InvulnerabilityTime;
};