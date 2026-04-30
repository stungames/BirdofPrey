#include "BasePowerup.h"
#include "PlayerShip.h"

ABasePowerup::ABasePowerup()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ABasePowerup::BeginPlay()
{
    Super::BeginPlay();
}

void ABasePowerup::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ABasePowerup::Apply(APlayerShip* PlayerShip)
{
}

void ABasePowerup::PlayEffects()
{
}

void ABasePowerup::HandleReset()
{
}