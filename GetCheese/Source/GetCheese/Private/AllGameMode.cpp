#include "AllGameMode.h"
#include "CheeseHunter.h"
#include "CheeseHunterController.h"

AAllGameMode::AAllGameMode()
{
	DefaultPawnClass = ACheeseHunter::StaticClass();
	PlayerControllerClass = ACheeseHunterController::StaticClass();
}
