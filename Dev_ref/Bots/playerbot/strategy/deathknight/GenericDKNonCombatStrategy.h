#pragma once

#include "../Strategy.h"
#include "../generic/NonCombatStrategy.h"

namespace ai
{
    class GenericDKNonCombatStrategy : public NonCombatStrategy
    {
    public:
        GenericDKNonCombatStrategy(PlayerbotAI* ai);

    public:
        virtual string getName() { return "bdps"; }
        virtual void InitTriggers(std::list<TriggerNode*> &triggers);
    };

    class BloodTankNonCombatStrategy : public GenericDKNonCombatStrategy
    {
    public:
        BloodTankNonCombatStrategy(PlayerbotAI* ai);

    public:
        virtual string getName() { return "btank"; }
        virtual int GetType() { return STRATEGY_TYPE_TANK | STRATEGY_TYPE_MELEE; }
    };

    class TankAoeNonCombatStrategy : public GenericDKNonCombatStrategy
    {
    public:
        TankAoeNonCombatStrategy(PlayerbotAI* ai);

    public:
        virtual string getName() { return "tank aoe"; }
    };
}
