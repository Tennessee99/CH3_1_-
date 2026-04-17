// Fill out your copyright notice in the Description page of Project Settings.


#include "CH3_1/Actors/MyActor1.h"

// Sets default values
AMyActor1::AMyActor1()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	//컴포넌트를 root로 지정
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	//root컴포넌트에 붙이겠다
	StaticMeshComp->SetupAttachment(SceneRoot);
	

	
	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/statue/marble_bust_01_4k.marble_bust_01_4k"));
	//mesh잘 가져왔는지 확인	
	if (MeshAsset.Succeeded())
	{
		StaticMeshComp->SetStaticMesh(MeshAsset.Object);
	}
	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("/Game/statue/marble_bust_01.marble_bust_01"));
	if (MaterialAsset.Succeeded())
	{
		StaticMeshComp->SetMaterial(0, MaterialAsset.Object);
	}
	PrimaryActorTick.bCanEverTick = true;
	RotationSpeed = 30.0f;

}
///Script/Engine.StaticMesh'/Game/statue/marble_bust_01_4k.marble_bust_01_4k'
///Script/Engine.Material'/Game/statue/marble_bust_01.marble_bust_01'

void AMyActor1::PostInitializeComponents()
{
	Super::PostInitializeComponents();
}
void AMyActor1::BeginPlay()
{
	Super::BeginPlay();
	//초기 위치, 크기 설정
	SetActorLocation(FVector(-530.0f, -300.0f, -1400.0f));
	SetActorScale3D(FVector(30.0f));

}
void AMyActor1::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	//회전
	if (!FMath::IsNearlyZero(RotationSpeed))
	{
		AddActorLocalRotation(FRotator(0.0f, RotationSpeed * DeltaTime, 0.0f));

	}

}
void AMyActor1::Destroyed()
{
	Super::Destroyed();
}
void AMyActor1::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);
}

