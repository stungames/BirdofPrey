#include "BaseAIController.h"
#include "BaseGameAgent.h"

UBaseAIController::UBaseAIController()
{
    PrimaryActorTick.bCanEverTick = true;

    Target = nullptr;
    ControlledAgent = nullptr;
}

void UBaseAIController::BeginPlay()
{
    Super::BeginPlay();
}

void UBaseAIController::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void UBaseAIController::SelectTarget()
{
}

void UBaseAIController::AimAt(FVector AimTarget)
{
}

void UBaseAIController::CheckFire()
{
}

void UBaseAIController::UpdateAim()
{
}

bool UBaseAIController::ShouldStartFire()
{
    return false;
}

bool UBaseAIController::ShouldStopFire()
{
    return false;
}

void UBaseAIController::StartFire()
{
}

void UBaseAIController::StopFire()
{
}

bool UBaseAIController::ShouldUpdateAim()
{
    return false;
}