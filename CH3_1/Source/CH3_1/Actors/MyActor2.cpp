// Fill out your copyright notice in the Description page of Project Settings.


#include "CH3_1/Actors/MyActor2.h"
#include "CH3_1/Actors/CenterActor.h"

// Sets default values
AMyActor2::AMyActor2()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);//컴포넌트를 root로 지정

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);//root컴포넌트에 붙이겠다
	PrimaryActorTick.bCanEverTick = true;


	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/Lemon/lemon_4k.lemon_4k"));
	if (MeshAsset.Succeeded())//mesh잘 가져왔는지 확인
	{
		StaticMeshComp->SetStaticMesh(MeshAsset.Object);
	}

	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("/Game/Lemon/lemon.lemon"));
	if (MaterialAsset.Succeeded())
	{
		StaticMeshComp->SetMaterial(0, MaterialAsset.Object);
	}
	PrimaryActorTick.bCanEverTick = true;
	ScaleSpeed = 150.0f;
	MaxScale = 150.0f;


}
///Script/Engine.StaticMesh'/Game/Lemon/lemon_4k.lemon_4k'
///Script/Engine.Material'/Game/Lemon/lemon.lemon'

void AMyActor2::PostInitializeComponents()
{
	Super::PostInitializeComponents();

}
void AMyActor2::BeginPlay()
{
	Super::BeginPlay();
	//초기 크기
	SetActorScale3D(FVector(50.0f));
	StartScale = GetActorScale3D();




	//중심 액터에 붙이기
	if (Center)
	{

		AttachToComponent(
			Center->GetRootComponent(),
			FAttachmentTransformRules::KeepRelativeTransform
		);
		//거리
		SetActorRelativeLocation(FVector(1500.f, 0.f, 0.f));


	}




}
void AMyActor2::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	if (!FMath::IsNearlyZero(ScaleSpeed))
	{
		FVector CurrentScale = GetActorScale3D();

		if (bChangeScale)
		{	//커지는중
			CurrentScale.X += ScaleSpeed * DeltaTime;
			CurrentScale.Y += ScaleSpeed * DeltaTime;
			CurrentScale.Z += ScaleSpeed * DeltaTime;

			if (CurrentScale.X >= StartScale.X + MaxScale)
			{	//스톱
				CurrentScale = FVector(
					StartScale.X + MaxScale,
					StartScale.Y + MaxScale,
					StartScale.Z + MaxScale
				);

				bChangeScale = false;
			}

		}

		else
		{
			//작아지는중
			CurrentScale.X -= ScaleSpeed * DeltaTime;
			CurrentScale.Y -= ScaleSpeed * DeltaTime;
			CurrentScale.Z -= ScaleSpeed * DeltaTime;

			if (CurrentScale.X <= StartScale.X)
			{	//처음 스케일에서 멈추기
				CurrentScale = StartScale;
				bChangeScale = true;
			}
		}

		SetActorScale3D(CurrentScale);
	}
}
	

	
	
void AMyActor2::Destroyed()
{
	Super::Destroyed();
}
void AMyActor2::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);
}