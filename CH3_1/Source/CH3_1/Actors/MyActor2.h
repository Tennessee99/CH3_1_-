// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor2.generated.h"

class ACenterActor;//전방선언

UCLASS()
class CH3_1_API AMyActor2 : public AActor
{
	GENERATED_BODY()
	
public:	
	AMyActor2();

protected:
	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnywhere)
	ACenterActor* Center;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scale")
	FVector StartScale;
	
	bool bChangeScale = true;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Scale")
	float ScaleSpeed;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Scale")
	float MaxScale;
	
	
	virtual void BeginPlay() override;
	virtual void PostInitializeComponents() override;
	virtual void Tick(float DeltaTime) override;
	virtual void Destroyed() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

};
