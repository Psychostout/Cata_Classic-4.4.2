#pragma once
#include "../Strategy.h"
#include "../generic/MeleeCombatStrategy.h"

namespace ai
{
    class DKReactionStrategy : public MeleeCombatStrategy
    {
    public:
        DKReactionStrategy(PlayerbotAI* ai);

    public:
        virtual string getName() { return "react"; }
    };
}
