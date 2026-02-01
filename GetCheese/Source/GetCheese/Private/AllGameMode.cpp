#include "AllGameMode.h"
#include "CheeseHunter.h"
#include "CheeseHunterController.h"
#include "AllGameState.h"

AAllGameMode::AAllGameMode()
{
	DefaultPawnClass = ACheeseHunter::StaticClass();
	PlayerControllerClass = ACheeseHunterController::StaticClass();
	GameStateClass = AAllGameState::StaticClass();
}
