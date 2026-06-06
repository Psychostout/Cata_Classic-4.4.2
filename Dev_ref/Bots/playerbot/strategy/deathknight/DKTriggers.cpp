#include "botpch.h"
#include "../../playerbot.h"
#include "DKTriggers.h"

using namespace ai;

bool NoPetTrigger::IsActive()
{
    return !bot->GetPet() && bot->getClass() == CLASS_DEATH_KNIGHT;
}
