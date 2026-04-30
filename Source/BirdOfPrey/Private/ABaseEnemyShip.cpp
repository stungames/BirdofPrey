#include "BaseEnemyShip.h"

ABaseEnemyShip::ABaseEnemyShip()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ABaseEnemyShip::BeginPlay()
{
    Super::BeginPlay();
}

void ABaseEnemyShip::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ABaseEnemyShip::ActorBeginOverlap(AActor* OtherActor)
{
}

void ABaseEnemyShip::Died()
{
}

void ABaseEnemyShip::Move()
{
}