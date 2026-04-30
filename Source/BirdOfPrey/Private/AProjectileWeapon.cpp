#include "ProjectileWeapon.h"
#include "BaseProjectile.h"

AProjectileWeapon::AProjectileWeapon()
{
    PrimaryActorTick.bCanEverTick = true;

    RefireTime = 0.f;
    LastFireTime = 0.f;
    NumShots = 0;
    bIsFiring = false;
    DesiredZ = 0.f;
    ProjectileType = nullptr;
}

void AProjectileWeapon::BeginPlay()
{
    Super::BeginPlay();
}

void AProjectileWeapon::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

ABaseProjectile* AProjectileWeapon::SpawnProjectile(FTransform SpawnTransform)
{
    return nullptr;
}

FTransform AProjectileWeapon::GetProjectileSpawnTransform(int32 ShotNumber)
{
    return FTransform();
}

bool AProjectileWeapon::ReadyToFire()
{
    return false;
}

bool AProjectileWeapon::IsFiring()
{
    return false;
}