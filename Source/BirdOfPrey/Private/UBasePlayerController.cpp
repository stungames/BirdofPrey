#include "BasePlayerController.h"

void ABasePlayerController::BeginPlay()
{
	Super::BeginPlay();
}

void ABasePlayerController::CalcScreenDimensions()
{
	// Şimdilik boş
}

void ABasePlayerController::OnPlayerDeath(AController* Killer)
{
	bDiedWhileFiring = false;
}

void ABasePlayerController::ResetPlayer()
{
	bDiedWhileFiring = false;
}