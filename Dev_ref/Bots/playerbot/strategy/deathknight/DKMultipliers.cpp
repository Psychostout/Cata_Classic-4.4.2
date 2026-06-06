#include "botpch.h"
#include "../../playerbot.h"
#include "DKMultipliers.h"

using namespace ai;

float RuneStrikeMultiplier::GetValue(Action* action)
{
    // Increase rune strike priority when we have runic power and are tanking
    if (bot->GetPower(POWER_RUNIC) < 40)
        return 1.0f;
    return 1.5f;
}

float DeathGripMultiplier::GetValue(Action* action)
{
    // Use death grip to pull targets or when they're running away
    return 1.0f;
}

float IcyTouchMultiplier::GetValue(Action* action)
{
    return 1.0f;
}

float PlagueStrikeMultiplier::GetValue(Action* action)
{
    return 1.0f;
}

float DeathCoilMultiplier::GetValue(Action* action)
{
    // Use death coil when we have high runic power
    if (bot->GetPower(POWER_RUNIC) < 60)
        return 0.5f;
    return 1.5f;
}
