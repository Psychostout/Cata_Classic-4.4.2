#pragma once

#include "GenericDKStrategy.h"

namespace ai
{
    class FrostDKStrategy : public GenericDKStrategy
    {
    public:
        FrostDKStrategy(PlayerbotAI* ai);

    public:
        virtual void InitTriggers(std::list<TriggerNode*> &triggers);
        virtual string getName() { return "frost"; }
        virtual NextAction** getDefaultActions();
        virtual int GetType() { return STRATEGY_TYPE_DPS | STRATEGY_TYPE_MELEE; }
    };

    class FrostDKAoeStrategy : public FrostDKStrategy
    {
    public:
        FrostDKAoeStrategy(PlayerbotAI* ai);
        virtual string getName() { return "frost aoe"; }
    };
}
