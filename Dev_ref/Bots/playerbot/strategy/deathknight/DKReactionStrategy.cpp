#include "botpch.h"
#include "../../playerbot.h"
#include "DKReactionStrategy.h"
#include "DKActions.h"
#include "DKTriggers.h"

using namespace ai;

class DKReactionStrategyActionNodeFactory : public NamedObjectFactory<ActionNode>
{
public:
    DKReactionStrategyActionNodeFactory()
    {
        creators["death strike"] = &death_strike;
        creators["anti magic shell"] = &anti_magic_shell;
    }

private:
    static ActionNode* death_strike(PlayerbotAI* ai)
    {
        return new ActionNode("death strike",
            /*P*/ NULL,
            /*A*/ NextAction::array(0, new NextAction("melee"), NULL),
            /*C*/ NULL);
    }
    static ActionNode* anti_magic_shell(PlayerbotAI* ai)
    {
        return new ActionNode("anti magic shell",
            /*P*/ NULL,
            /*A*/ NULL,
            /*C*/ NULL);
    }
};

DKReactionStrategy::DKReactionStrategy(PlayerbotAI* ai) : MeleeCombatStrategy(ai)
{
    actionNodeFactories.Add(new DKReactionStrategyActionNodeFactory());
}
