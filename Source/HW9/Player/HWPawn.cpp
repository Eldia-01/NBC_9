#include "Player/HWPawn.h"
#include "HW9.h"

void AHWPawn::BeginPlay()
{
	Super::BeginPlay();

	FString NetRoleString = HW9FunctionLibrary::GetRoleString(this);
	FString CombinedString = FString::Printf(TEXT("CXPawn::BeginPlay() %s [%s]"), *HW9FunctionLibrary::GetNetModeString(this), *NetRoleString);
	HW9FunctionLibrary::MyPrintString(this, CombinedString, 10.f);
}


void AHWPawn::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	FString NetRoleString = HW9FunctionLibrary::GetRoleString(this);
	FString CombinedString = FString::Printf(TEXT("CXPawn::PossessedBy() %s [%s]"), *HW9FunctionLibrary::GetNetModeString(this), *NetRoleString);
	HW9FunctionLibrary::MyPrintString(this, CombinedString, 10.f);
}

