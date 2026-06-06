#include "botpch.h"
#include "../../playerbot.h"
#include "BloodDKStrategy.h"
#include "DKActions.h"

using namespace ai;

class BloodDKStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    BloodDKStrategyActionNodeFactory()
    {
        creators["rune strike"] = &rune_strike;
        creators["death strike"] = &death_strike;
        creators["heart strike"] = &heart_strike;
        creators["dark command"] = &dark_command;
        creators["blood boil"] = &blood_boil;
        creators["death and decay"] = &death_and_decay;
        creators["vampiric blood"] = &vampiric_blood;
        creators["dancing rune weapon"] = &dancing_rune_weapon;
    }

private:
    static ActionNode* rune_strike(PlayerbotAI* ai)
    {
        return new ActionNode("rune strike",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* death_strike(PlayerbotAI* ai)
    {
        return new ActionNode("death strike",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* heart_strike(PlayerbotAI* ai)
    {
        return new ActionNode("heart strike",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* dark_command(PlayerbotAI* ai)
    {
        return new ActionNode("dark command",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* blood_boil(PlayerbotAI* ai)
    {
        return new ActionNode("blood boil",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* death_and_decay(PlayerbotAI* ai)
    {
        return new ActionNode("death and decay",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* vampiric_blood(PlayerbotAI* ai)
    {
        return new ActionNode("vampiric blood",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* dancing_rune_weapon(PlayerbotAI* ai)
    {
        return new ActionNode("dancing rune weapon",
            /*P*/ NextAction::array(0, new NextAction("blood presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
};

BloodDKStrategy::BloodDKStrategy(PlayerbotAI* ai) : GenericDKStrategy(ai)
{
    actionNodeFactories.Add(new BloodDKStrategyActionNodeFactory());
}

NextAction** BloodDKStrategy::getDefaultActions()
{
    return NextAction::array(0, new NextAction("melee", ACTION_NORMAL), new NextAction("death strike", ACTION_NORMAL + 3), NULL);
}

void BloodDKStrategy::InitTriggers(std::list<TriggerNode*> &triggers)
{
    GenericDKStrategy::InitTriggers(triggers);

    triggers.push_back(new TriggerNode(
        "rune strike",
        NextAction::array(0, new NextAction("rune strike", ACTION_NORMAL + 2), NULL)));

    triggers.push_back(new TriggerNode(
        "enemy out of melee",
        NextAction::array(0, new NextAction("dark command", ACTION_INTERRUPT + 2),
            new NextAction("icy touch", ACTION_NORMAL + 9),
            new NextAction("death grip", ACTION_NORMAL + 9),
            new NextAction("reach melee", ACTION_NORMAL + 8), NULL)));

    triggers.push_back(new TriggerNode(
        "medium health",
        NextAction::array(0, new NextAction("death strike", ACTION_NORMAL + 3),
            new NextAction("rune tap", ACTION_NORMAL + 2), NULL)));

    triggers.push_back(new TriggerNode(
        "low health",
        NextAction::array(0, new NextAction("death strike", ACTION_HIGH + 1),
            new NextAction("icebound fortitude", ACTION_HIGH),
            new NextAction("vampiric blood", ACTION_HIGH - 1), NULL)));

    triggers.push_back(new TriggerNode(
        "critical health",
        NextAction::array(0, new NextAction("icebound fortitude", ACTION_EMERGENCY + 1),
            new NextAction("death pact", ACTION_EMERGENCY), NULL)));
}

// ---- Blood DK AoE Strategy ----

class BloodDKAoeStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    BloodDKAoeStrategyActionNodeFactory()
    {
        creators["death and decay"] = &death_and_decay;
        creators["blood boil"] = &blood_boil;
        creators["pestilence"] = &pestilence;
    }

private:
    static ActionNode* death_and_decay(PlayerbotAI* ai)
    {
        return new ActionNode("death and decay",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* blood_boil(PlayerbotAI* ai)
    {
        return new ActionNode("blood boil",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* pestilence(PlayerbotAI* ai)
    {
        return new ActionNode("pestilence",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
};

BloodDKAoeStrategy::BloodDKAoeStrategy(PlayerbotAI* ai) : BloodDKStrategy(ai)
{
    actionNodeFactories.Add(new BloodDKAoeStrategyActionNodeFactory());
}
