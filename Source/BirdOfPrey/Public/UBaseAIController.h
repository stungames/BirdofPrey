#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "BaseGameAgent.h"
#include "UBaseAIController.generated.h"


UCLASS()
class BIRDOFPREY_API UBaseAIController : public AAIController
{
    GENERATED_BODY()

public:
    UBaseAIController();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void SelectTarget();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void AimAt(FVector AimTarget);

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void CheckFire();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void UpdateAim();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool ShouldStartFire();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool ShouldStopFire();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void StartFire();

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual void StopFire();

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool ShouldUpdateAim();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    class APlayerController* Target;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    class ABaseGameAgent* ControlledAgent;
};