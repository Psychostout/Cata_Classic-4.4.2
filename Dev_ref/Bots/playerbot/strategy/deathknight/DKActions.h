#pragma once
#include "../actions/GenericActions.h"

namespace ai
{
    // ==================== Presence Buff Actions ====================
    class CastBloodPresenceAction : public CastBuffSpellAction {
    public:
        CastBloodPresenceAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "blood presence") {}
    };

    class CastFrostPresenceAction : public CastBuffSpellAction {
    public:
        CastFrostPresenceAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "frost presence") {}
    };

    class CastUnholyPresenceAction : public CastBuffSpellAction {
    public:
        CastUnholyPresenceAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "unholy presence") {}
    };

    // ==================== Core DK Spell Actions ====================
    BEGIN_RANGED_SPELL_ACTION(CastDeathGripAction, "death grip")
    END_SPELL_ACTION()

    BEGIN_MELEE_DEBUFF_ACTION(CastPestilenceAction, "pestilence")
    END_SPELL_ACTION()

    BEGIN_RANGED_DEBUFF_ACTION(CastHowlingBlastAction, "howling blast")
    END_SPELL_ACTION()

    BEGIN_RANGED_DEBUFF_ACTION(CastIcyTouchAction, "icy touch")
    END_SPELL_ACTION()

    class CastIcyTouchOnAttackerAction : public CastRangedDebuffSpellOnAttackerAction
    {
    public:
        CastIcyTouchOnAttackerAction(PlayerbotAI* ai) : CastRangedDebuffSpellOnAttackerAction(ai, "icy touch") {}
    };

    BEGIN_MELEE_DEBUFF_ACTION(CastPlagueStrikeAction, "plague strike")
    END_SPELL_ACTION()

    class CastPlagueStrikeOnAttackerAction : public CastMeleeDebuffSpellOnAttackerAction
    {
    public:
        CastPlagueStrikeOnAttackerAction(PlayerbotAI* ai) : CastMeleeDebuffSpellOnAttackerAction(ai, "plague strike") {}
    };

    // ==================== Blood Spec Actions ====================
    class CastHeartStrikeAction : public CastMeleeSpellAction {
    public:
        CastHeartStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "heart strike") {}
    };

    class CastBloodBoilAction : public CastBuffSpellAction {
    public:
        CastBloodBoilAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "blood boil") {}
    };

    class CastRuneStrikeAction : public CastMeleeSpellAction {
    public:
        CastRuneStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "rune strike") {}
    };

    class CastDeathStrikeAction : public CastMeleeSpellAction {
    public:
        CastDeathStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "death strike") {}
    };

    class CastVampiricBloodAction : public CastBuffSpellAction
    {
    public:
        CastVampiricBloodAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "vampiric blood") {}
    };

    class CastDancingRuneWeaponAction : public CastBuffSpellAction
    {
    public:
        CastDancingRuneWeaponAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "dancing rune weapon") {}
    };

    class CastRuneTapAction : public CastMeleeSpellAction {
    public:
        CastRuneTapAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "rune tap") {}
    };

    class CastDarkCommandAction : public CastSpellAction {
    public:
        CastDarkCommandAction(PlayerbotAI* ai) : CastSpellAction(ai, "dark command") {}
        virtual string GetTargetName() { return "current target"; }
    };

    class CastDeathPactAction : public CastBuffSpellAction
    {
    public:
        CastDeathPactAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "death pact") {}
        virtual bool isPossible() override;
    };

    // ==================== Frost Spec Actions ====================
    class CastObliterateAction : public CastMeleeSpellAction {
    public:
        CastObliterateAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "obliterate") {}
    };

    class CastFrostStrikeAction : public CastMeleeSpellAction {
    public:
        CastFrostStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "frost strike") {}
    };

    class CastPillarOfFrostAction : public CastBuffSpellAction
    {
    public:
        CastPillarOfFrostAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "pillar of frost") {}
    };

    class CastChainsOfIceAction : public CastSpellAction {
    public:
        CastChainsOfIceAction(PlayerbotAI* ai) : CastSpellAction(ai, "chains of ice") {}
    };

    class CastHungeringColdAction : public CastMeleeSpellAction {
    public:
        CastHungeringColdAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "hungering cold") {}
    };

    class CastKillingMachineAction : public CastBuffSpellAction
    {
    public:
        CastKillingMachineAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "freezing fog") {}
    };

    // ==================== Unholy Spec Actions ====================
    class CastScourgeStrikeAction : public CastMeleeSpellAction {
    public:
        CastScourgeStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "scourge strike") {}
    };

    class CastFesteringStrikeAction : public CastMeleeSpellAction {
    public:
        CastFesteringStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "festering strike") {}
    };

    class CastOutbreakAction : public CastSpellAction {
    public:
        CastOutbreakAction(PlayerbotAI* ai) : CastSpellAction(ai, "outbreak") {}
    };

    class CastNecroticStrikeAction : public CastMeleeSpellAction {
    public:
        CastNecroticStrikeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "necrotic strike") {}
    };

    class CastDarkTransformationAction : public CastBuffSpellAction
    {
    public:
        CastDarkTransformationAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "dark transformation") {}
    };

    class CastUnholyFrenzyAction : public CastBuffSpellAction
    {
    public:
        CastUnholyFrenzyAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "unholy frenzy") {}
    };

    class CastUnholyBlightAction : public CastBuffSpellAction
    {
    public:
        CastUnholyBlightAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "unholy blight") {}
    };

    class CastDeathAndDecayAction : public CastSpellAction {
    public:
        CastDeathAndDecayAction(PlayerbotAI* ai) : CastSpellAction(ai, "death and decay") {}
    };

    class CastSummonGargoyleAction : public CastBuffSpellAction
    {
    public:
        CastSummonGargoyleAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "summon gargoyle") {}
    };

    class CastCorpseExplosionAction : public CastSpellAction {
    public:
        CastCorpseExplosionAction(PlayerbotAI* ai) : CastSpellAction(ai, "corpse explosion") {}
    };

    // ==================== Utility / Cooldown Actions ====================
    class CastHornOfWinterAction : public CastBuffSpellAction
    {
    public:
        CastHornOfWinterAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "horn of winter") {}
    };

    class CastBoneShieldAction : public CastBuffSpellAction
    {
    public:
        CastBoneShieldAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "bone shield") {}
    };

    class CastDeathCoilAction : public CastSpellAction {
    public:
        CastDeathCoilAction(PlayerbotAI* ai) : CastSpellAction(ai, "death coil") {}
    };

    class CastIceboundFortitudeAction : public CastBuffSpellAction
    {
    public:
        CastIceboundFortitudeAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "icebound fortitude") {}
    };

    class CastMindFreezeAction : public CastMeleeSpellAction {
    public:
        CastMindFreezeAction(PlayerbotAI* ai) : CastMeleeSpellAction(ai, "mind freeze") {}
    };

    class CastMindFreezeOnEnemyHealerAction : public CastSpellOnEnemyHealerAction
    {
    public:
        CastMindFreezeOnEnemyHealerAction(PlayerbotAI* ai) : CastSpellOnEnemyHealerAction(ai, "mind freeze") {}
    };

    class CastAntiMagicShellAction : public CastBuffSpellAction
    {
    public:
        CastAntiMagicShellAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "anti magic shell") {}
    };

    class CastAntiMagicZoneAction : public CastBuffSpellAction
    {
    public:
        CastAntiMagicZoneAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "anti magic zone") {}
    };

    class CastRaiseDeadAction : public CastBuffSpellAction
    {
    public:
        CastRaiseDeadAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "raise dead") {}
        virtual bool isPossible() override;
    };

    class CastEmpowerRuneWeaponAction : public CastBuffSpellAction
    {
    public:
        CastEmpowerRuneWeaponAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "empower rune weapon") {}
    };

    class CastBloodTapAction : public CastBuffSpellAction {
    public:
        CastBloodTapAction(PlayerbotAI* ai) : CastBuffSpellAction(ai, "blood tap") {}
    };
}
