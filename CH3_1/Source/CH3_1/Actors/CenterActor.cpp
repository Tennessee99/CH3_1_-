// Fill out your copyright notice in the Description page of Project Settings.


#include "CH3_1/Actors/CenterActor.h"

// Sets default values
ACenterActor::ACenterActor()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	PrimaryActorTick.bCanEverTick = true;
	RotationSpeed = 200.0f;
	Speed = 1000.f;
	Distance = 1500.f;
}

// Called when the game starts or when spawned
void ACenterActor::PostInitializeComponents()
{
	Super::PostInitializeComponents();

}
void ACenterActor::BeginPlay()
{
	Super::BeginPlay();
	//초기 위치 설정. 분명 액터1이랑 같은 좌표로 했는데 안맞아서 z값만 수정.
	SetActorLocation(FVector(-530.0f, -300.0f, -700.0f));
	StartLocation = GetActorLocation();
}
void ACenterActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	//회전
	if (!FMath::IsNearlyZero(RotationSpeed))
	{
		AddActorLocalRotation(FRotator(0.0f, RotationSpeed * DeltaTime, 0.0f));

	}
	//이동
	if (!FMath::IsNearlyZero(Speed))
	{
		//액터의 현재 위치
		FVector CurrentLocation = GetActorLocation();

		if (bMoving)
		{
			CurrentLocation.Z += Speed * DeltaTime;
			
			if (CurrentLocation.Z >= StartLocation.Z + Distance)
			{
				CurrentLocation.Z = StartLocation.Z + Distance;
				bMoving = false;
			}
		}

		else
		{
			CurrentLocation.Z -= Speed * DeltaTime;

			if (CurrentLocation.Z <= StartLocation.Z)
			{
				CurrentLocation.Z = StartLocation.Z;
				bMoving = true;

			}
		}

		SetActorLocation(CurrentLocation);

	}
}
void ACenterActor::Destroyed()
{
	Super::Destroyed();
}
void ACenterActor::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);
}


