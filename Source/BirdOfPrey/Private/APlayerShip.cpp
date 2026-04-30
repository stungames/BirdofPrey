#include "PlayerShip.h"

APlayerShip::APlayerShip()
{
    PrimaryActorTick.bCanEverTick = true;

    InvulnerabilityTime = 0.f;
    BasePlayerControl = nullptr;
}

void APlayerShip::BeginPlay()
{
    Super::BeginPlay();
}

void APlayerShip::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void APlayerShip::GetShipConstantVelocity(FVector& Direction, float& Speed)
{
}

void APlayerShip::ClampToCameraBounds()
{
}

float APlayerShip::GetShipAxisAdjustment(float Dist, float Max)
{
    return 0.f;
}

FVector APlayerShip::CalcOutofBoundsAdjustment()
{
    return FVector::ZeroVector;
}

void APlayerShip::GetPlayerAgentInfo(APlayerController* Player)
{
}

bool APlayerShip::ShouldSpawnAIController()
{
    return false;
}

void APlayerShip::UpdateHoverPitch()
{
}

bool APlayerShip::HasDiedRecently()
{
    return false;
}

float APlayerShip::TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent,
    AController* EventInstigator, AActor* DamageCauser)
{
    return 0.f;
}