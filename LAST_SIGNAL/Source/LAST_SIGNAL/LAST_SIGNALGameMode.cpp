// Copyright Epic Games, Inc. All Rights Reserved.

#include "LAST_SIGNALGameMode.h"
#include "LAST_SIGNALCharacter.h"
#include "UObject/ConstructorHelpers.h"

ALAST_SIGNALGameMode::ALAST_SIGNALGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
