#pragma once

#include "CoreMinimal.h"
#include "BaseGameAgent.h"
#include "ABaseShip.generated.h"

class UFloatingPawnMovement;

UCLASS()
class BIRDOFPREY_API ABaseShip : public ABaseGameAgent
{
	GENERATED_BODY()

public:

	UPROPERTY(BlueprintReadWrite, Category = "BirdOfPrey")
	UFloatingPawnMovement* FloatingPawnMover;

	UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
	void ResetShip();
};