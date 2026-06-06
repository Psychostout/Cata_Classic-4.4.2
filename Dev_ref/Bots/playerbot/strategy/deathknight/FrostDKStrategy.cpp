#include "botpch.h"
#include "../../playerbot.h"
#include "FrostDKStrategy.h"
#include "DKActions.h"

using namespace ai;

class FrostDKStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    FrostDKStrategyActionNodeFactory()
    {
        creators["obliterate"] = &obliterate;
        creators["frost strike"] = &frost_strike;
        creators["howling blast"] = &howling_blast;
        creators["pillar of frost"] = &pillar_of_frost;
        creators["icy talons"] = &icy_talons;
        creators["chains of ice"] = &chains_of_ice;
        creators["hungering cold"] = &hungering_cold;
        creators["killing machine"] = &killing_machine;
    }

private:
    static ActionNode* obliterate(PlayerbotAI* ai)
    {
        return new ActionNode("obliterate",
            /*P*/ NextAction::array(0, new NextAction("frost presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* frost_strike(PlayerbotAI* ai)
    {
        return new ActionNode("frost strike",
            /*P*/ NextAction::array(0, new NextAction("frost presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* howling_blast(PlayerbotAI* ai)
    {
        return new ActionNode("howling blast",
            /*P*/ NextAction::array(0, new NextAction("frost presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* pillar_of_frost(PlayerbotAI* ai)
    {
        return new ActionNode("pillar of frost",
            /*P*/ NextAction::array(0, new NextAction("frost presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* icy_talons(PlayerbotAI* ai)
    {
        return new ActionNode("icy talons",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("howling blast"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* chains_of_ice(PlayerbotAI* ai)
    {
        return new ActionNode("chains of ice",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("icy touch"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* hungering_cold(PlayerbotAI* ai)
    {
        return new ActionNode("hungering cold",
            /*P*/ NextAction::array(0, new NextAction("frost presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* killing_machine(PlayerbotAI* ai)
    {
        return new ActionNode("killing machine",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("obliterate"), NULL),
            /*C*/ NULL);
    }
};

FrostDKStrategy::FrostDKStrategy(PlayerbotAI* ai) : GenericDKStrategy(ai)
{
    actionNodeFactories.Add(new FrostDKStrategyActionNodeFactory());
}

NextAction** FrostDKStrategy::getDefaultActions()
{
    return NextAction::array(0, new NextAction("melee", ACTION_NORMAL), new NextAction("obliterate", ACTION_NORMAL + 3), NULL);
}

void FrostDKStrategy::InitTriggers(std::list<TriggerNode*> &triggers)
{
    GenericDKStrategy::InitTriggers(triggers);

    triggers.push_back(new TriggerNode(
        "obliterate",
        NextAction::array(0, new NextAction("obliterate", ACTION_NORMAL + 2), NULL)));

    triggers.push_back(new TriggerNode(
        "frost strike",
        NextAction::array(0, new NextAction("frost strike", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "killing machine",
        NextAction::array(0, new NextAction("obliterate", ACTION_HIGH), NULL)));

    triggers.push_back(new TriggerNode(
        "low health",
        NextAction::array(0, new NextAction("death strike", ACTION_HIGH + 5),
            new NextAction("icebound fortitude", ACTION_HIGH + 4), NULL)));

    triggers.push_back(new TriggerNode(
        "pillar of frost",
        NextAction::array(0, new NextAction("pillar of frost", ACTION_HIGH + 1), NULL)));
}

// ---- Frost DK AoE Strategy ----

class FrostDKAoeStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    FrostDKAoeStrategyActionNodeFactory()
    {
        creators["death and decay"] = &death_and_decay;
        creators["howling blast"] = &howling_blast;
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
    static ActionNode* howling_blast(PlayerbotAI* ai)
    {
        return new ActionNode("howling blast",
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

FrostDKAoeStrategy::FrostDKAoeStrategy(PlayerbotAI* ai) : FrostDKStrategy(ai)
{
    actionNodeFactories.Add(new FrostDKAoeStrategyActionNodeFactory());
}
