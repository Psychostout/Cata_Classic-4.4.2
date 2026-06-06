#include "botpch.h"
#include "../../playerbot.h"
#include "DKActions.h"

using namespace ai;

bool CastDeathPactAction::isPossible()
{
    return bot->getClass() == CLASS_DEATH_KNIGHT && bot->GetPet();
}

bool CastRaiseDeadAction::isPossible()
{
    return bot->getClass() == CLASS_DEATH_KNIGHT && !bot->GetPet();
}
