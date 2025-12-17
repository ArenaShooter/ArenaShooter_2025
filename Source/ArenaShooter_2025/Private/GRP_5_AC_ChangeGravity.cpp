// Fill out your copyright notice in the Description page of Project Settings.


#include "GRP_5_AC_ChangeGravity.h"

// Sets default values for this component's properties
UGRP_5_AC_ChangeGravity::UGRP_5_AC_ChangeGravity()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}

void UGRP_5_AC_ChangeGravity::SetGlobalGravity(float NewGravityZ)
{
    if (!GetWorld())
    {
        UE_LOG(LogTemp, Warning, TEXT("ChangeGravityComponent: World is null"));
        return;
    }

    AWorldSettings* WorldSettings = GetWorld()->GetWorldSettings();
    if (!WorldSettings)
    {
        UE_LOG(LogTemp, Warning, TEXT("ChangeGravityComponent: WorldSettings is null"));
        return;
    }

    WorldSettings->bGlobalGravitySet = true;
    WorldSettings->GlobalGravityZ = NewGravityZ;
}


// Called when the game starts
void UGRP_5_AC_ChangeGravity::BeginPlay()
{
	Super::BeginPlay();

	// ...
	
}


// Called every frame
void UGRP_5_AC_ChangeGravity::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

