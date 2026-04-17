// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CenterActor.generated.h"

UCLASS()
class CH3_1_API ACenterActor : public AActor
{
	GENERATED_BODY()
	
public:	
	
	ACenterActor();

protected:
	
	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	float RotationSpeed;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	float Speed;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	float Distance;

	FVector StartLocation;
	bool bMoving = true;

	virtual void BeginPlay() override;

	virtual void PostInitializeComponents() override;

	virtual void Tick(float DeltaTime) override;

	virtual void Destroyed() override;

	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;


};
