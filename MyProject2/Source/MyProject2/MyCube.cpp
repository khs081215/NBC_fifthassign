// Fill out your copyright notice in the Description page of Project Settings.


#include "MyCube.h"



// Sets default values
AMyCube::AMyCube()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyCube::BeginPlay()
{
	Super::BeginPlay();
	SetActorLocation(FVector(0, 50, 0));
}

// Called every frame
void AMyCube::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	sumtime += DeltaTime;
	if (cnt <= 10 && sumtime > 2) {
		distance+=Move();
		Turn();
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Green, FString::Printf(TEXT("Count : %d"), cnt));
		if (FMath::RandRange(0, 1) == 0)
		{
			eventcnt++;
			SpecialEvent();
		}
		sumtime -= 2.0f;
		cnt++;
	}
	else if(cnt==11)
	{
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Red, FString::Printf(TEXT("Total distance : %f"), distance));
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Yellow, FString::Printf(TEXT("Total Event Count : %d"), eventcnt));
		cnt++;
	}
}

void AMyCube::Turn()
{
	SetActorRotation(FQuat(FMath::RandRange(-1.0f,1.0f), FMath::RandRange(-1.0f, 1.0f), FMath::RandRange(-1.0f, 1.0f), FMath::RandRange(-1.0f, 1.0f)));
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Blue, TEXT("Quaternion:  "+GetActorRotation().Quaternion().ToString()));
}

float AMyCube::Move()
{
	FVector currVector = GetActorLocation();
	FVector nextVector = FVector(FMath::RandRange(-100.0f, 100.0f), FMath::RandRange(-100.0f, 100.0f), FMath::RandRange(-100.0f, 100.0f));
	SetActorLocation(nextVector);
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("Location:  " + GetActorLocation().ToString()));

	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Green, FString::Printf(TEXT("Distance : %f"), FVector::Dist(currVector, nextVector)));

	return FVector::Dist(currVector, nextVector);
}

void AMyCube::SpecialEvent()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Yellow, TEXT("Event Ocuured!"));
}