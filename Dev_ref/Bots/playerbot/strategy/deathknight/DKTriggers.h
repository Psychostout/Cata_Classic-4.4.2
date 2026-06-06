#pragma once
#include "../triggers/GenericTriggers.h"

namespace ai
{
    // ==================== DK Core Triggers ====================
    BUFF_TRIGGER(HornOfWinterTrigger, "horn of winter", "horn of winter")
    BUFF_TRIGGER(BoneShieldTrigger, "bone shield", "bone shield")
    BUFF_TRIGGER(IceboundFortitudeTrigger, "icebound fortitude", "icebound fortitude")
    BUFF_TRIGGER(AntiMagicShellTrigger, "anti magic shell", "anti magic shell")

    class DeathCoilTrigger : public SpellTrigger
    {
    public:
        DeathCoilTrigger(PlayerbotAI* ai) : SpellTrigger(ai, "death coil") {}
    };

    class IcyTouchTrigger : public DebuffTrigger
    {
    public:
        IcyTouchTrigger(PlayerbotAI* ai) : DebuffTrigger(ai, "icy touch") {}
    };

    class IcyTouchOnAttackerTrigger : public DebuffOnAttackerTrigger
    {
    public:
        IcyTouchOnAttackerTrigger(PlayerbotAI* ai) : DebuffOnAttackerTrigger(ai, "icy touch") {}
    };

    class PlagueStrikeTrigger : public DebuffTrigger
    {
    public:
        PlagueStrikeTrigger(PlayerbotAI* ai) : DebuffTrigger(ai, "plague strike") {}
    };

    class PlagueStrikeOnAttackerTrigger : public DebuffOnAttackerTrigger
    {
    public:
        PlagueStrikeOnAttackerTrigger(PlayerbotAI* ai) : DebuffOnAttackerTrigger(ai, "plague strike") {}
    };

    class MindFreezeInterruptSpellTrigger : public InterruptSpellTrigger
    {
    public:
        MindFreezeInterruptSpellTrigger(PlayerbotAI* ai) : InterruptSpellTrigger(ai, "mind freeze") {}
    };

    class MindFreezeInterruptEnemyHealerSpellTrigger : public InterruptEnemyHealerTrigger
    {
    public:
        MindFreezeInterruptEnemyHealerSpellTrigger(PlayerbotAI* ai) : InterruptEnemyHealerTrigger(ai, "mind freeze") {}
    };

    class OutbreakTrigger : public DebuffTrigger
    {
    public:
        OutbreakTrigger(PlayerbotAI* ai) : DebuffTrigger(ai, "outbreak") {}
    };

    // ==================== Blood Spec Triggers ====================
    class RuneStrikeTrigger : public SpellTrigger
    {
    public:
        RuneStrikeTrigger(PlayerbotAI* ai) : SpellTrigger(ai, "rune strike") {}
    };

    class VampiricBloodTrigger : public HasAuraTrigger
    {
    public:
        VampiricBloodTrigger(PlayerbotAI* ai) : HasAuraTrigger(ai, "vampiric blood") {}
    };

    // ==================== Frost Spec Triggers ====================
    class ObliterateTrigger : public SpellTrigger
    {
    public:
        ObliterateTrigger(PlayerbotAI* ai) : SpellTrigger(ai, "obliterate") {}
    };

    class FrostStrikeTrigger : public SpellTrigger
    {
    public:
        FrostStrikeTrigger(PlayerbotAI* ai) : SpellTrigger(ai, "frost strike") {}
    };

    class KillingMachineTrigger : public HasAuraTrigger
    {
    public:
        KillingMachineTrigger(PlayerbotAI* ai) : HasAuraTrigger(ai, "killing machine") {}
    };

    class PillarOfFrostTrigger : public HasAuraTrigger
    {
    public:
        PillarOfFrostTrigger(PlayerbotAI* ai) : HasAuraTrigger(ai, "pillar of frost") {}
    };

    // ==================== Unholy Spec Triggers ====================
    class ScourgeStrikeTrigger : public SpellTrigger
    {
    public:
        ScourgeStrikeTrigger(PlayerbotAI* ai) : SpellTrigger(ai, "scourge strike") {}
    };

    class FesteringStrikeTrigger : public SpellTrigger
    {
    public:
        FesteringStrikeTrigger(PlayerbotAI* ai) : SpellTrigger(ai, "festering strike") {}
    };

    class DarkTransformationTrigger : public HasAuraTrigger
    {
    public:
        DarkTransformationTrigger(PlayerbotAI* ai) : HasAuraTrigger(ai, "dark transformation") {}
    };

    class SummonGargoyleTrigger : public HasAuraTrigger
    {
    public:
        SummonGargoyleTrigger(PlayerbotAI* ai) : HasAuraTrigger(ai, "summon gargoyle") {}
    };
}
