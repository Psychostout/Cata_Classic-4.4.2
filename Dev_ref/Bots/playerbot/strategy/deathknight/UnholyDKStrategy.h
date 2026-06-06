#pragma once

#include "GenericDKStrategy.h"

namespace ai
{
    class UnholyDKStrategy : public GenericDKStrategy
    {
    public:
        UnholyDKStrategy(PlayerbotAI* ai);

    public:
        virtual void InitTriggers(std::list<TriggerNode*> &triggers);
        virtual string getName() { return "unholy"; }
        virtual NextAction** getDefaultActions();
        virtual int GetType() { return STRATEGY_TYPE_DPS | STRATEGY_TYPE_MELEE; }
    };

    class UnholyDKAoeStrategy : public UnholyDKStrategy
    {
    public:
        UnholyDKAoeStrategy(PlayerbotAI* ai);
        virtual string getName() { return "unholy aoe"; }
        virtual void InitTriggers(std::list<TriggerNode*> &triggers);
    };
}
