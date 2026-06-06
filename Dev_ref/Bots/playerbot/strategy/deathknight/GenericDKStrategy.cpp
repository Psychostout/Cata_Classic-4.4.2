#include "botpch.h"
#include "../../playerbot.h"
#include "GenericDKStrategy.h"
#include "DKActions.h"
#include "DKTriggers.h"

using namespace ai;

class GenericDKStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    GenericDKStrategyActionNodeFactory()
    {
        creators["horn of winter"] = &horn_of_winter;
        creators["icebound fortitude"] = &icebound_fortitude;
        creators["bone shield"] = &bone_shield;
        creators["death grip"] = &death_grip;
        creators["icy touch"] = &icy_touch;
        creators["plague strike"] = &plague_strike;
        creators["death strike"] = &death_strike;
        creators["mind freeze"] = &mind_freeze;
        creators["death coil"] = &death_coil;
        creators["raise dead"] = &raise_dead;
        creators["anti magic shell"] = &anti_magic_shell;
        creators["anti magic zone"] = &anti_magic_zone;
        creators["empower rune weapon"] = &empower_rune_weapon;
    }

private:
    static ActionNode* horn_of_winter(PlayerbotAI* ai)
    {
        return new ActionNode("horn of winter",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* icebound_fortitude(PlayerbotAI* ai)
    {
        return new ActionNode("icebound fortitude",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* bone_shield(PlayerbotAI* ai)
    {
        return new ActionNode("bone shield",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* death_grip(PlayerbotAI* ai)
    {
        return new ActionNode("death grip",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("icy touch"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* icy_touch(PlayerbotAI* ai)
    {
        return new ActionNode("icy touch",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* plague_strike(PlayerbotAI* ai)
    {
        return new ActionNode("plague strike",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* death_strike(PlayerbotAI* ai)
    {
        return new ActionNode("death strike",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* mind_freeze(PlayerbotAI* ai)
    {
        return new ActionNode("mind freeze",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("icy touch"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* death_coil(PlayerbotAI* ai)
    {
        return new ActionNode("death coil",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("death strike"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* raise_dead(PlayerbotAI* ai)
    {
        return new ActionNode("raise dead",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* anti_magic_shell(PlayerbotAI* ai)
    {
        return new ActionNode("anti magic shell",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
    static ActionNode* anti_magic_zone(PlayerbotAI* ai)
    {
        return new ActionNode("anti magic zone",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("anti magic shell"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* empower_rune_weapon(PlayerbotAI* ai)
    {
        return new ActionNode("empower rune weapon",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("icy touch"), NULL),
            /*C*/ NULL);
    }
};

GenericDKStrategy::GenericDKStrategy(PlayerbotAI* ai) : MeleeCombatStrategy(ai)
{
    actionNodeFactories.Add(new GenericDKStrategyActionNodeFactory());
}

void GenericDKStrategy::InitTriggers(std::list<TriggerNode*> &triggers)
{
    MeleeCombatStrategy::InitTriggers(triggers);

    triggers.push_back(new TriggerNode(
        "death coil",
        NextAction::array(0, new NextAction("death coil", ACTION_NORMAL + 3), NULL)));

    triggers.push_back(new TriggerNode(
        "no pet",
        NextAction::array(0, new NextAction("raise dead", ACTION_NORMAL + 5), NULL)));

    triggers.push_back(new TriggerNode(
        "mind freeze",
        NextAction::array(0, new NextAction("mind freeze", ACTION_INTERRUPT), NULL)));

    triggers.push_back(new TriggerNode(
        "bone shield",
        NextAction::array(0, new NextAction("bone shield", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "horn of winter",
        NextAction::array(0, new NextAction("horn of winter", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "mind freeze on enemy healer",
        NextAction::array(0, new NextAction("mind freeze on enemy healer", ACTION_INTERRUPT), NULL)));

    triggers.push_back(new TriggerNode(
        "enemy out of melee",
        NextAction::array(0, new NextAction("icy touch", ACTION_NORMAL + 9),
            new NextAction("death grip", ACTION_NORMAL + 9),
            new NextAction("reach melee", ACTION_NORMAL + 8), NULL)));

    triggers.push_back(new TriggerNode(
        "low health",
        NextAction::array(0, new NextAction("icebound fortitude", ACTION_HIGH + 5),
            new NextAction("rune tap", ACTION_HIGH + 4), NULL)));

    triggers.push_back(new TriggerNode(
        "medium health",
        NextAction::array(0, new NextAction("death strike", ACTION_NORMAL + 3), NULL)));

    triggers.push_back(new TriggerNode(
        "icy touch on attacker",
        NextAction::array(0, new NextAction("icy touch", ACTION_HIGH + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "icy touch",
        NextAction::array(0, new NextAction("icy touch", ACTION_HIGH + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "plague strike",
        NextAction::array(0, new NextAction("plague strike", ACTION_HIGH + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "plague strike on attacker",
        NextAction::array(0, new NextAction("plague strike", ACTION_HIGH + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "melee high aoe",
        NextAction::array(0,
            new NextAction("anti magic shell", ACTION_NORMAL + 3),
            new NextAction("pestilence", ACTION_NORMAL + 2), NULL)));

    triggers.push_back(new TriggerNode(
        "melee medium aoe",
        NextAction::array(0,
            new NextAction("pestilence", ACTION_NORMAL + 2),
            new NextAction("blood boil", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "melee light aoe",
        NextAction::array(0,
            new NextAction("howling blast", ACTION_NORMAL + 3),
            new NextAction("pestilence", ACTION_NORMAL + 2),
            new NextAction("blood boil", ACTION_NORMAL + 1), NULL)));

    triggers.push_back(new TriggerNode(
        "critical aoe heal",
        NextAction::array(0, new NextAction("anti magic zone", ACTION_EMERGENCY + 1), NULL)));
}
