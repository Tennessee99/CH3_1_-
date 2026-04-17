// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor1.generated.h"

UCLASS()
class CH3_1_API AMyActor1 : public AActor
{
	GENERATED_BODY()
	
public:	
	// 생성자
	AMyActor1();

protected:
	// 컴포넌트
	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	USceneComponent* SceneRoot;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditAnyWhere, BlueprintReadWrite, Category = "Properties")
	float RotationSpeed;


	
	virtual void BeginPlay() override;
	
	virtual void PostInitializeComponents() override;
	
	virtual void Tick(float DeltaTime) override;
	
	virtual void Destroyed() override;
	
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;

};
