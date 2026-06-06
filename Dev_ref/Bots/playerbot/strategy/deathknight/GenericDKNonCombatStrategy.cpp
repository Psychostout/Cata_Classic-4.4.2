#include "botpch.h"
#include "../../playerbot.h"
#include "GenericDKNonCombatStrategy.h"
#include "DKActions.h"
#include "DKTriggers.h"

using namespace ai;

GenericDKNonCombatStrategy::GenericDKNonCombatStrategy(PlayerbotAI* ai) : NonCombatStrategy(ai)
{
}

void GenericDKNonCombatStrategy::InitTriggers(std::list<TriggerNode*> &triggers)
{
    NonCombatStrategy::InitTriggers(triggers);

    triggers.push_back(new TriggerNode(
        "horn of winter",
        NextAction::array(0, new NextAction("horn of winter", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "bone shield",
        NextAction::array(0, new NextAction("bone shield", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "raise dead",
        NextAction::array(0, new NextAction("raise dead", ACTION_NORMAL + 1), NULL)));
}

BloodTankNonCombatStrategy::BloodTankNonCombatStrategy(PlayerbotAI* ai) : GenericDKNonCombatStrategy(ai)
{
}

TankAoeNonCombatStrategy::TankAoeNonCombatStrategy(PlayerbotAI* ai) : GenericDKNonCombatStrategy(ai)
{
}
