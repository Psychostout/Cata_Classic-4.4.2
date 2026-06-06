#include "botpch.h"
#include "../../playerbot.h"
#include "UnholyDKStrategy.h"
#include "DKActions.h"

using namespace ai;

class UnholyDKStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    UnholyDKStrategyActionNodeFactory()
    {
        creators["scourge strike"] = &scourge_strike;
        creators["festering strike"] = &festering_strike;
        creators["outbreak"] = &outbreak;
        creators["necrotic strike"] = &necrotic_strike;
        creators["dark transformation"] = &dark_transformation;
        creators["unholy frenzy"] = &unholy_frenzy;
        creators["unholy blight"] = &unholy_blight;
        creators["death and decay"] = &death_and_decay;
        creators["summon gargoyle"] = &summon_gargoyle;
        creators["corpse explosion"] = &corpse_explosion;
    }

private:
    static ActionNode* scourge_strike(PlayerbotAI* ai)
    {
        return new ActionNode("scourge strike",
            /*P*/ NextAction::array(0, new NextAction("unholy presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("death strike"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* festering_strike(PlayerbotAI* ai)
    {
        return new ActionNode("festering strike",
            /*P*/ NextAction::array(0, new NextAction("unholy presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("death strike"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* outbreak(PlayerbotAI* ai)
    {
        return new ActionNode("outbreak",
            /*P*/ NextAction::array(0, new NextAction("unholy presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("icy touch"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* necrotic_strike(PlayerbotAI* ai)
    {
        return new ActionNode("necrotic strike",
            /*P*/ NextAction::array(0, new NextAction("unholy presence"), NULL),
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* dark_transformation(PlayerbotAI* ai)
    {
        return new ActionNode("dark transformation",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* unholy_frenzy(PlayerbotAI* ai)
    {
        return new ActionNode("unholy frenzy",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* unholy_blight(PlayerbotAI* ai)
    {
        return new ActionNode("unholy blight",
            /*P*/ NextAction::array(0, new NextAction("unholy presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* death_and_decay(PlayerbotAI* ai)
    {
        return new ActionNode("death and decay",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* summon_gargoyle(PlayerbotAI* ai)
    {
        return new ActionNode("summon gargoyle",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* corpse_explosion(PlayerbotAI* ai)
    {
        return new ActionNode("corpse explosion",
            /*P*/ NextAction::array(0, new NextAction("unholy presence"), NULL),
            /*A*/ NULL,
            /*C*/ NULL);
    }
};

UnholyDKStrategy::UnholyDKStrategy(PlayerbotAI* ai) : GenericDKStrategy(ai)
{
    actionNodeFactories.Add(new UnholyDKStrategyActionNodeFactory());
}

NextAction** UnholyDKStrategy::getDefaultActions()
{
    return NextAction::array(0, new NextAction("melee", ACTION_NORMAL), new NextAction("scourge strike", ACTION_NORMAL + 3), NULL);
}

void UnholyDKStrategy::InitTriggers(std::list<TriggerNode*> &triggers)
{
    GenericDKStrategy::InitTriggers(triggers);

    triggers.push_back(new TriggerNode(
        "scourge strike",
        NextAction::array(0, new NextAction("scourge strike", ACTION_NORMAL + 2), NULL)));

    triggers.push_back(new TriggerNode(
        "festering strike",
        NextAction::array(0, new NextAction("festering strike", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "outbreak",
        NextAction::array(0, new NextAction("outbreak", ACTION_NORMAL + 3), NULL)));

    triggers.push_back(new TriggerNode(
        "dark transformation",
        NextAction::array(0, new NextAction("dark transformation", ACTION_HIGH + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "summon gargoyle",
        NextAction::array(0, new NextAction("summon gargoyle", ACTION_HIGH + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "low health",
        NextAction::array(0, new NextAction("death strike", ACTION_HIGH + 5),
            new NextAction("icebound fortitude", ACTION_HIGH + 4), NULL)));
}

// ---- Unholy DK AoE Strategy ----

class UnholyDKAoeStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    UnholyDKAoeStrategyActionNodeFactory()
    {
        creators["death and decay"] = &death_and_decay;
        creators["corpse explosion"] = &corpse_explosion;
        creators["unholy blight"] = &unholy_blight;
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
    static ActionNode* corpse_explosion(PlayerbotAI* ai)
    {
        return new ActionNode("corpse explosion",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* unholy_blight(PlayerbotAI* ai)
    {
        return new ActionNode("unholy blight",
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

UnholyDKAoeStrategy::UnholyDKAoeStrategy(PlayerbotAI* ai) : UnholyDKStrategy(ai)
{
    actionNodeFactories.Add(new UnholyDKAoeStrategyActionNodeFactory());
}

void UnholyDKAoeStrategy::InitTriggers(std::list<TriggerNode*> &triggers)
{
    triggers.push_back(new TriggerNode(
        "loot available",
        NextAction::array(0, new NextAction("corpse explosion", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "melee medium aoe",
        NextAction::array(0, new NextAction("death and decay", ACTION_NORMAL + 3),
            new NextAction("corpse explosion", ACTION_NORMAL + 3), NULL)));
}
