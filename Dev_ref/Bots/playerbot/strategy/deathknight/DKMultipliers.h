#pragma once
#include "../Multiplier.h"

namespace ai
{
    class RuneStrikeMultiplier : public Multiplier
    {
    public:
        RuneStrikeMultiplier(PlayerbotAI* ai) : Multiplier(ai) {}
        virtual float GetValue(Action* action);
    };

    class DeathGripMultiplier : public Multiplier
    {
    public:
        DeathGripMultiplier(PlayerbotAI* ai) : Multiplier(ai) {}
        virtual float GetValue(Action* action);
    };

    class IcyTouchMultiplier : public Multiplier
    {
    public:
        IcyTouchMultiplier(PlayerbotAI* ai) : Multiplier(ai) {}
        virtual float GetValue(Action* action);
    };

    class PlagueStrikeMultiplier : public Multiplier
    {
    public:
        PlagueStrikeMultiplier(PlayerbotAI* ai) : Multiplier(ai) {}
        virtual float GetValue(Action* action);
    };

    class DeathCoilMultiplier : public Multiplier
    {
    public:
        DeathCoilMultiplier(PlayerbotAI* ai) : Multiplier(ai) {}
        virtual float GetValue(Action* action);
    };
}
