// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyCube.generated.h"

UCLASS()
class MYPROJECT2_API AMyCube : public AActor
{
	GENERATED_BODY()
	

public:	
	// Sets default values for this actor's properties
	AMyCube();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	float sumtime = 0;
	int cnt = 1;
	int eventcnt = 0;
	float distance = 0.0f;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void Turn();
	float Move();
	void SpecialEvent();

};
