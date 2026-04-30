#pragma once

#include "CoreMinimal.h"
#include "BaseWeapon.h"
#include "AProjectileWeapon.generated.h"

UCLASS()
class BIRDOFPREY_API AProjectileWeapon : public ABaseWeapon
{
    GENERATED_BODY()

public:
    AProjectileWeapon();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

    UFUNCTION(BlueprintCallable, Category = "BirdOfPrey")
    virtual ABaseProjectile* SpawnProjectile(FTransform SpawnTransform);

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual FTransform GetProjectileSpawnTransform(int32 ShotNumber);

    UFUNCTION(BlueprintCallable, BlueprintPure, Category = "BirdOfPrey")
    virtual bool ReadyToFire();

    virtual bool IsFiring() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    TSubclassOf<ABaseProjectile> ProjectileType;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    float RefireTime;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    float LastFireTime;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    int32 NumShots;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    bool bIsFiring;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "BirdOfPrey")
    float DesiredZ;
};