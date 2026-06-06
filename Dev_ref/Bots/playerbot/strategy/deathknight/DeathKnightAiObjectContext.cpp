#include "botpch.h"
#include "../../playerbot.h"
#include "DeathKnightAiObjectContext.h"
#include "GenericDKNonCombatStrategy.h"
#include "BloodDKStrategy.h"
#include "FrostDKStrategy.h"
#include "UnholyDKStrategy.h"
#include "../generic/PullStrategy.h"
#include "DKActions.h"
#include "DKTriggers.h"
#include "DKMultipliers.h"
#include "DKReactionStrategy.h"
#include "../NamedObjectContext.h"

using namespace ai;

namespace ai
{
    namespace deathknight
    {
        using namespace ai;

        class StrategyFactoryInternal : public NamedObjectContext<Strategy>
        {
        public:
            StrategyFactoryInternal()
            {
                creators["bdps"] = &deathknight::StrategyFactoryInternal::bdps;
                creators["btank"] = &deathknight::StrategyFactoryInternal::btank;
                creators["tank aoe"] = &deathknight::StrategyFactoryInternal::tank_aoe;
                creators["pull"] = &deathknight::StrategyFactoryInternal::pull;
            }

        private:
            static Strategy* bdps(PlayerbotAI* ai) { return new GenericDKNonCombatStrategy(ai); }
            static Strategy* btank(PlayerbotAI* ai) { return new BloodTankNonCombatStrategy(ai); }
            static Strategy* tank_aoe(PlayerbotAI* ai) { return new TankAoeNonCombatStrategy(ai); }
            static Strategy* pull(PlayerbotAI* ai) { return new PullStrategy(ai, "icy touch"); }
        };

        class CombatStrategyFactoryInternal : public NamedObjectContext<Strategy>
        {
        public:
            CombatStrategyFactoryInternal() : NamedObjectContext<Strategy>(false, true)
            {
                creators["blood tank"] = &deathknight::CombatStrategyFactoryInternal::blood_tank;
                creators["blood tank aoe"] = &deathknight::CombatStrategyFactoryInternal::blood_tank_aoe;
                creators["frost"] = &deathknight::CombatStrategyFactoryInternal::frost;
                creators["frost aoe"] = &deathknight::CombatStrategyFactoryInternal::frost_aoe;
                creators["unholy"] = &deathknight::CombatStrategyFactoryInternal::unholy;
                creators["unholy aoe"] = &deathknight::CombatStrategyFactoryInternal::unholy_aoe;
                creators["dk"] = &deathknight::CombatStrategyFactoryInternal::dk;
                creators["dps assist"] = &deathknight::CombatStrategyFactoryInternal::dps_assist;
                creators["threat"] = &deathknight::CombatStrategyFactoryInternal::threat;
                creators["react"] = &deathknight::CombatStrategyFactoryInternal::react;
            }

        private:
            static Strategy* blood_tank(PlayerbotAI* ai) { return new BloodDKStrategy(ai); }
            static Strategy* blood_tank_aoe(PlayerbotAI* ai) { return new BloodDKAoeStrategy(ai); }
            static Strategy* frost(PlayerbotAI* ai) { return new FrostDKStrategy(ai); }
            static Strategy* frost_aoe(PlayerbotAI* ai) { return new FrostDKAoeStrategy(ai); }
            static Strategy* unholy(PlayerbotAI* ai) { return new UnholyDKStrategy(ai); }
            static Strategy* unholy_aoe(PlayerbotAI* ai) { return new UnholyDKAoeStrategy(ai); }
            static Strategy* dk(PlayerbotAI* ai) { return new GenericDKStrategy(ai); }
            static Strategy* dps_assist(PlayerbotAI* ai) { return new DpsAssistStrategy(ai); }
            static Strategy* threat(PlayerbotAI* ai) { return new ThreatStrategy(ai); }
            static Strategy* react(PlayerbotAI* ai) { return new DKReactionStrategy(ai); }
        };
    };
};

namespace ai
{
    namespace deathknight
    {
        using namespace ai;

        class TriggerFactoryInternal : public NamedObjectContext<Trigger>
        {
        public:
            TriggerFactoryInternal()
            {
                creators["death coil"] = &TriggerFactoryInternal::death_coil;
                creators["icy touch"] = &TriggerFactoryInternal::icy_touch;
                creators["icy touch on attacker"] = &TriggerFactoryInternal::icy_touch_on_attacker;
                creators["plague strike"] = &TriggerFactoryInternal::plague_strike;
                creators["plague strike on attacker"] = &TriggerFactoryInternal::plague_strike_on_attacker;
                creators["outbreak"] = &TriggerFactoryInternal::outbreak;
                creators["mind freeze"] = &TriggerFactoryInternal::mind_freeze;
                creators["mind freeze on enemy healer"] = &TriggerFactoryInternal::mind_freeze_on_enemy_healer;
                creators["bone shield"] = &TriggerFactoryInternal::bone_shield;
                creators["horn of winter"] = &TriggerFactoryInternal::horn_of_winter;
                creators["no pet"] = &TriggerFactoryInternal::no_pet;
                creators["rune strike"] = &TriggerFactoryInternal::rune_strike;
                creators["obliterate"] = &TriggerFactoryInternal::obliterate;
                creators["frost strike"] = &TriggerFactoryInternal::frost_strike;
                creators["killing machine"] = &TriggerFactoryInternal::killing_machine;
                creators["scourge strike"] = &TriggerFactoryInternal::scourge_strike;
                creators["festering strike"] = &TriggerFactoryInternal::festering_strike;
                creators["dark transformation"] = &TriggerFactoryInternal::dark_transformation;
                creators["summon gargoyle"] = &TriggerFactoryInternal::summon_gargoyle;
                creators["pillar of frost"] = &TriggerFactoryInternal::pillar_of_frost;
            }

        private:
            static Trigger* death_coil(PlayerbotAI* ai) { return new DeathCoilTrigger(ai); }
            static Trigger* icy_touch(PlayerbotAI* ai) { return new IcyTouchTrigger(ai); }
            static Trigger* icy_touch_on_attacker(PlayerbotAI* ai) { return new IcyTouchOnAttackerTrigger(ai); }
            static Trigger* plague_strike(PlayerbotAI* ai) { return new PlagueStrikeTrigger(ai); }
            static Trigger* plague_strike_on_attacker(PlayerbotAI* ai) { return new PlagueStrikeOnAttackerTrigger(ai); }
            static Trigger* outbreak(PlayerbotAI* ai) { return new OutbreakTrigger(ai); }
            static Trigger* mind_freeze(PlayerbotAI* ai) { return new MindFreezeInterruptSpellTrigger(ai); }
            static Trigger* mind_freeze_on_enemy_healer(PlayerbotAI* ai) { return new MindFreezeInterruptEnemyHealerSpellTrigger(ai); }
            static Trigger* bone_shield(PlayerbotAI* ai) { return new BoneShieldTrigger(ai); }
            static Trigger* horn_of_winter(PlayerbotAI* ai) { return new HornOfWinterTrigger(ai); }
            static Trigger* no_pet(PlayerbotAI* ai) { return new NoPetTrigger(ai); }
            static Trigger* rune_strike(PlayerbotAI* ai) { return new RuneStrikeTrigger(ai); }
            static Trigger* obliterate(PlayerbotAI* ai) { return new ObliterateTrigger(ai); }
            static Trigger* frost_strike(PlayerbotAI* ai) { return new FrostStrikeTrigger(ai); }
            static Trigger* killing_machine(PlayerbotAI* ai) { return new KillingMachineTrigger(ai); }
            static Trigger* scourge_strike(PlayerbotAI* ai) { return new ScourgeStrikeTrigger(ai); }
            static Trigger* festering_strike(PlayerbotAI* ai) { return new FesteringStrikeTrigger(ai); }
            static Trigger* dark_transformation(PlayerbotAI* ai) { return new DarkTransformationTrigger(ai); }
            static Trigger* summon_gargoyle(PlayerbotAI* ai) { return new SummonGargoyleTrigger(ai); }
            static Trigger* pillar_of_frost(PlayerbotAI* ai) { return new PillarOfFrostTrigger(ai); }
        };
    };
};

namespace ai
{
    namespace deathknight
    {
        using namespace ai;

        class AiObjectContextInternal : public NamedObjectContext<Action>
        {
        public:
            AiObjectContextInternal()
            {
                // Core abilities
                creators["death coil"] = &AiObjectContextInternal::death_coil;
                creators["death strike"] = &AiObjectContextInternal::death_strike;
                creators["death grip"] = &AiObjectContextInternal::death_grip;
                creators["icy touch"] = &AiObjectContextInternal::icy_touch;
                creators["plague strike"] = &AiObjectContextInternal::plague_strike;
                creators["pestilence"] = &AiObjectContextInternal::pestilence;
                creators["mind freeze"] = &AiObjectContextInternal::mind_freeze;
                creators["mind freeze on enemy healer"] = &AiObjectContextInternal::mind_freeze_on_enemy_healer;
                creators["icy touch on attacker"] = &AiObjectContextInternal::icy_touch_on_attacker;
                creators["plague strike on attacker"] = &AiObjectContextInternal::plague_strike_on_attacker;

                // Blood abilities
                creators["heart strike"] = &AiObjectContextInternal::heart_strike;
                creators["blood boil"] = &AiObjectContextInternal::blood_boil;
                creators["rune strike"] = &AiObjectContextInternal::rune_strike;
                creators["vampiric blood"] = &AiObjectContextInternal::vampiric_blood;
                creators["dancing rune weapon"] = &AiObjectContextInternal::dancing_rune_weapon;
                creators["rune tap"] = &AiObjectContextInternal::rune_tap;
                creators["dark command"] = &AiObjectContextInternal::dark_command;
                creators["death pact"] = &AiObjectContextInternal::death_pact;
                creators["blood tap"] = &AiObjectContextInternal::blood_tap;

                // Frost abilities
                creators["obliterate"] = &AiObjectContextInternal::obliterate;
                creators["frost strike"] = &AiObjectContextInternal::frost_strike;
                creators["howling blast"] = &AiObjectContextInternal::howling_blast;
                creators["pillar of frost"] = &AiObjectContextInternal::pillar_of_frost;
                creators["chains of ice"] = &AiObjectContextInternal::chains_of_ice;
                creators["hungering cold"] = &AiObjectContextInternal::hungering_cold;

                // Unholy abilities
                creators["scourge strike"] = &AiObjectContextInternal::scourge_strike;
                creators["festering strike"] = &AiObjectContextInternal::festering_strike;
                creators["outbreak"] = &AiObjectContextInternal::outbreak;
                creators["necrotic strike"] = &AiObjectContextInternal::necrotic_strike;
                creators["dark transformation"] = &AiObjectContextInternal::dark_transformation;
                creators["unholy frenzy"] = &AiObjectContextInternal::unholy_frenzy;
                creators["unholy blight"] = &AiObjectContextInternal::unholy_blight;
                creators["death and decay"] = &AiObjectContextInternal::death_and_decay;
                creators["summon gargoyle"] = &AiObjectContextInternal::summon_gargoyle;
                creators["corpse explosion"] = &AiObjectContextInternal::corpse_explosion;

                // Utility / cooldowns
                creators["horn of winter"] = &AiObjectContextInternal::horn_of_winter;
                creators["bone shield"] = &AiObjectContextInternal::bone_shield;
                creators["icebound fortitude"] = &AiObjectContextInternal::icebound_fortitude;
                creators["anti magic shell"] = &AiObjectContextInternal::anti_magic_shell;
                creators["anti magic zone"] = &AiObjectContextInternal::anti_magic_zone;
                creators["raise dead"] = &AiObjectContextInternal::raise_dead;
                creators["empower rune weapon"] = &AiObjectContextInternal::empower_rune_weapon;

                // Presences
                creators["blood presence"] = &AiObjectContextInternal::blood_presence;
                creators["frost presence"] = &AiObjectContextInternal::frost_presence;
                creators["unholy presence"] = &AiObjectContextInternal::unholy_presence;
            }

        private:
            static Action* death_coil(PlayerbotAI* ai) { return new CastDeathCoilAction(ai); }
            static Action* death_strike(PlayerbotAI* ai) { return new CastDeathStrikeAction(ai); }
            static Action* death_grip(PlayerbotAI* ai) { return new CastDeathGripAction(ai); }
            static Action* icy_touch(PlayerbotAI* ai) { return new CastIcyTouchAction(ai); }
            static Action* plague_strike(PlayerbotAI* ai) { return new CastPlagueStrikeAction(ai); }
            static Action* pestilence(PlayerbotAI* ai) { return new CastPestilenceAction(ai); }
            static Action* mind_freeze(PlayerbotAI* ai) { return new CastMindFreezeAction(ai); }
            static Action* mind_freeze_on_enemy_healer(PlayerbotAI* ai) { return new CastMindFreezeOnEnemyHealerAction(ai); }
            static Action* icy_touch_on_attacker(PlayerbotAI* ai) { return new CastIcyTouchOnAttackerAction(ai); }
            static Action* plague_strike_on_attacker(PlayerbotAI* ai) { return new CastPlagueStrikeOnAttackerAction(ai); }

            static Action* heart_strike(PlayerbotAI* ai) { return new CastHeartStrikeAction(ai); }
            static Action* blood_boil(PlayerbotAI* ai) { return new CastBloodBoilAction(ai); }
            static Action* rune_strike(PlayerbotAI* ai) { return new CastRuneStrikeAction(ai); }
            static Action* vampiric_blood(PlayerbotAI* ai) { return new CastVampiricBloodAction(ai); }
            static Action* dancing_rune_weapon(PlayerbotAI* ai) { return new CastDancingRuneWeaponAction(ai); }
            static Action* rune_tap(PlayerbotAI* ai) { return new CastRuneTapAction(ai); }
            static Action* dark_command(PlayerbotAI* ai) { return new CastDarkCommandAction(ai); }
            static Action* death_pact(PlayerbotAI* ai) { return new CastDeathPactAction(ai); }
            static Action* blood_tap(PlayerbotAI* ai) { return new CastBloodTapAction(ai); }

            static Action* obliterate(PlayerbotAI* ai) { return new CastObliterateAction(ai); }
            static Action* frost_strike(PlayerbotAI* ai) { return new CastFrostStrikeAction(ai); }
            static Action* howling_blast(PlayerbotAI* ai) { return new CastHowlingBlastAction(ai); }
            static Action* pillar_of_frost(PlayerbotAI* ai) { return new CastPillarOfFrostAction(ai); }
            static Action* chains_of_ice(PlayerbotAI* ai) { return new CastChainsOfIceAction(ai); }
            static Action* hungering_cold(PlayerbotAI* ai) { return new CastHungeringColdAction(ai); }

            static Action* scourge_strike(PlayerbotAI* ai) { return new CastScourgeStrikeAction(ai); }
            static Action* festering_strike(PlayerbotAI* ai) { return new CastFesteringStrikeAction(ai); }
            static Action* outbreak(PlayerbotAI* ai) { return new CastOutbreakAction(ai); }
            static Action* necrotic_strike(PlayerbotAI* ai) { return new CastNecroticStrikeAction(ai); }
            static Action* dark_transformation(PlayerbotAI* ai) { return new CastDarkTransformationAction(ai); }
            static Action* unholy_frenzy(PlayerbotAI* ai) { return new CastUnholyFrenzyAction(ai); }
            static Action* unholy_blight(PlayerbotAI* ai) { return new CastUnholyBlightAction(ai); }
            static Action* death_and_decay(PlayerbotAI* ai) { return new CastDeathAndDecayAction(ai); }
            static Action* summon_gargoyle(PlayerbotAI* ai) { return new CastSummonGargoyleAction(ai); }
            static Action* corpse_explosion(PlayerbotAI* ai) { return new CastCorpseExplosionAction(ai); }

            static Action* horn_of_winter(PlayerbotAI* ai) { return new CastHornOfWinterAction(ai); }
            static Action* bone_shield(PlayerbotAI* ai) { return new CastBoneShieldAction(ai); }
            static Action* icebound_fortitude(PlayerbotAI* ai) { return new CastIceboundFortitudeAction(ai); }
            static Action* anti_magic_shell(PlayerbotAI* ai) { return new CastAntiMagicShellAction(ai); }
            static Action* anti_magic_zone(PlayerbotAI* ai) { return new CastAntiMagicZoneAction(ai); }
            static Action* raise_dead(PlayerbotAI* ai) { return new CastRaiseDeadAction(ai); }
            static Action* empower_rune_weapon(PlayerbotAI* ai) { return new CastEmpowerRuneWeaponAction(ai); }

            static Action* blood_presence(PlayerbotAI* ai) { return new CastBloodPresenceAction(ai); }
            static Action* frost_presence(PlayerbotAI* ai) { return new CastFrostPresenceAction(ai); }
            static Action* unholy_presence(PlayerbotAI* ai) { return new CastUnholyPresenceAction(ai); }
        };
    };
};

namespace ai
{
    namespace deathknight
    {
        using namespace ai;

        class MultiplierFactoryInternal : public NamedObjectContext<Multiplier>
        {
        public:
            MultiplierFactoryInternal()
            {
                creators["rune strike"] = &MultiplierFactoryInternal::rune_strike;
                creators["death grip"] = &MultiplierFactoryInternal::death_grip;
                creators["icy touch"] = &MultiplierFactoryInternal::icy_touch;
                creators["plague strike"] = &MultiplierFactoryInternal::plague_strike;
                creators["death coil"] = &MultiplierFactoryInternal::death_coil;
            }

        private:
            static Multiplier* rune_strike(PlayerbotAI* ai) { return new RuneStrikeMultiplier(ai); }
            static Multiplier* death_grip(PlayerbotAI* ai) { return new DeathGripMultiplier(ai); }
            static Multiplier* icy_touch(PlayerbotAI* ai) { return new IcyTouchMultiplier(ai); }
            static Multiplier* plague_strike(PlayerbotAI* ai) { return new PlagueStrikeMultiplier(ai); }
            static Multiplier* death_coil(PlayerbotAI* ai) { return new DeathCoilMultiplier(ai); }
        };
    };
};

DeathKnightAiObjectContext::DeathKnightAiObjectContext(PlayerbotAI* ai) : AiObjectContext(ai)
{
    strategyContexts.Add(new ai::deathknight::StrategyFactoryInternal());
    strategyContexts.Add(new ai::deathknight::CombatStrategyFactoryInternal());
    actionContexts.Add(new ai::deathknight::AiObjectContextInternal());
    triggerContexts.Add(new ai::deathknight::TriggerFactoryInternal());
    multiplierContexts.Add(new ai::deathknight::MultiplierFactoryInternal());
}
