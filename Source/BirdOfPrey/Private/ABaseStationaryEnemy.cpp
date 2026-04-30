#include "BaseStationaryEnemy.h"

ABaseStationaryEnemy::ABaseStationaryEnemy()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ABaseStationaryEnemy::BeginPlay()
{
    Super::BeginPlay();
}

void ABaseStationaryEnemy::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ABaseStationaryEnemy::Died()
{
}