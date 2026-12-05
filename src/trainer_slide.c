#include "global.h"
#include "battle.h"
#include "battle_ai_util.h"
#include "battle_anim.h"
#include "battle_controllers.h"
#include "battle_message.h"
#include "battle_setup.h"
#include "battle_tower.h"
#include "battle_z_move.h"
#include "data.h"
#include "event_data.h"
#include "frontier_util.h"
#include "graphics.h"
#include "international_string_util.h"
#include "item.h"
#include "link.h"
#include "menu.h"
#include "palette.h"
#include "party_menu.h"
#include "recorded_battle.h"
#include "string_util.h"
#include "strings.h"
#include "test_runner.h"
#include "text.h"
#include "trainer_hill.h"
#include "window.h"
#include "line_break.h"
#include "constants/abilities.h"
#include "constants/battle_dome.h"
#include "constants/battle_string_ids.h"
#include "constants/comparison_operators.h"
#include "constants/flags.h"
#include "constants/frontier_util.h"
#include "constants/items.h"
#include "constants/moves.h"
#include "constants/opponents.h"
#include "constants/species.h"
#include "constants/trainers.h"
#include "constants/trainer_hill.h"
#include "constants/vars.h"
#include "constants/weather.h"
#include "trainer_slide.h"
#include "battle_message.h"

static u32 BattlerHPPercentage(enum BattlerId battler, enum ComparisonOperators operation, u32 threshold);
static u32 GetPartyMonCount(u32 lastId, struct Pokemon *party, bool32 onlyAlive);
static bool32 DoesTrainerHaveSlideMessage(enum DifficultyLevel difficulty, u32 trainerId, u32 slideId);
static bool32 ShouldRunTrainerSlideFirstCriticalHit(enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideFirstSuperEffectiveHit(enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideFirstSTABMove(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideFirstFainted(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideFirstIneffectiveMove(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideLastSwitchIn(enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideLastHalfHP(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId);
static bool32 ShouldRunTrainerSlideLastLowHp(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId);
static void SetTrainerSlideParameters(enum BattlerId battler, u32* lastId, u32* trainerId, u32* retValue);
static bool32 IsSlideInitalizedOrPlayed(enum BattlerId battler, enum TrainerSlideType slideId);

// Partner trainers must be added as TRAINER_PARTNER(PARTNER_XXXX)
static const u8* const sTrainerSlides[DIFFICULTY_COUNT][TRAINER_PARTNER(PARTNER_COUNT)][TRAINER_SLIDE_COUNT] =
{
    [DIFFICULTY_NORMAL] =
    {
        // Rivals
        [TRAINER_BRENDAN_EVER_GRANDE_TREECKO] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("We're not done yet, right, BLAZIKEN?\nLend me your strength, and MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_BRENDAN_EVER_GRANDE_MUDKIP] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("We're not done yet, right, SCEPTILE?\nLend me your strength, and MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_BRENDAN_EVER_GRANDE_TORCHIC] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("We're not done yet, right, SWAMPERT?\nLend me your strength, and MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_MAY_EVER_GRANDE_TREECKO] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Me and BLAZIKEN won't give up yet!\nWe're going all out! Let's MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_MAY_EVER_GRANDE_MUDKIP] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Me and SCEPTILE won't give up yet!\nWe're going all out! Let's MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_MAY_EVER_GRANDE_TORCHIC] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Me and SWAMPERT won't give up yet!\nWe're going all out! Let's MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_WALLY_VR_1] =
        {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Me and GALLADE believe in each other!\nWitness the strength of our bond!{PAUSE_UNTIL_PRESS}"),
        },
        // Gym Leaders
        [TRAINER_ROXANNE_1] =
        {
            [TRAINER_SLIDE_ATTACKER_LANDS_FIRST_SUPER_EFFECTIVE_HIT] = COMPOUND_STRING("Right in our weak spot!\nYou clearly know your type matchups!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("You've got me on the ropes!\nYou must have studied well!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_BRAWLY_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("I'm down to my last POKéMON?\nThat's gnarly!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_BRAWLY_2] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("I'm down to my last POKéMON?\nThat's gnarly!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_WATTSON_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Wahahahah!\nYou really are amusing!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_WATTSON_2] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Wahahahah!\nYou really are amusing!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_FLANNERY_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Uh oh…\nThis is looking bad!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_NORMAN_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("To think my own child has\npushed me this far…{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Watch and learn firsthand!\nFeel the power of MEGA EVOLUTION!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_WINONA_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Our winds are faltering…\nBut I feel our second wind!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Come, SKARMORY!\nThe winds blow our way!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_TATE_AND_LIZA_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Our combination…\nIs being beaten…{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("It's up to you, MEOWSTIC…\nIt's up to you, MEOWSTIC…{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_JUAN_1] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Alas, our dance is coming to a close.\nLet's make this a grand finale!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Thought DONDOZO was my big threat?\nThink again, my friend! Go, TATSUGIRI!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_WALLACE] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("The strength of the HOENN region's\nsaviour is truly something impressive!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("I'll show you a truly elegant finale!\nWitness the power of MEGA EVOLUTION!{PAUSE_UNTIL_PRESS}"),
        },
        // Elite Four
        [TRAINER_SIDNEY] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("I can tell that you're the real\ndeal, kid! This is exhilarating!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("I've got one last trick up my sleeve!\nYou know what to do, ABSOL!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_PHOEBE] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("I can feel the power of\nthe bonds you've cultivated.{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Feel our bonds take form!\nSABLEYE, time to MEGA EVOLVE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_GLACIA] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("The burning fire inside you\nis almost overwhelming…{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Time to freeze you solid!\nGive us your coldest, GLALIE!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_DRAKE] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Even with my many years of\nexperience, you push through.{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Our true power lies yet untouched!\nHave a taste of it now!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_STEVEN] =
        {
            [TRAINER_SLIDE_ATTACKER_LANDS_FIRST_SUPER_EFFECTIVE_HIT] = COMPOUND_STRING("That's the way!\nHit me with everything you have!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("I can't remember the last time\nsomeone had me on the ropes!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("METAGROSS! MEGA EVOLVE!\nLet's show why we're the CHAMPION!{PAUSE_UNTIL_PRESS}"),
        },
        // Bonus Trainers
        [TRAINER_RED_METEOR_FALLS] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("… … …{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("… … …!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_LEAF_ARTISAN_CAVE] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Wowie, you sure are strong!\nI'm down to my last POKéMON!{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("We're not quite out of this yet!\nVENUSAUR! Lets show off our true power!{PAUSE_UNTIL_PRESS}"),
        },
        [TRAINER_WOLFE] =
        {
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING("Oof, this is looking bad.\nI don't think we win these, chat.{PAUSE_UNTIL_PRESS}"),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING("Alright RAYQUAZA, I need you to lock in!\nWe're not throwing in the towel yet!{PAUSE_UNTIL_PRESS}"),
        }
    },
};

static const u8* const sFrontierTrainerSlides[DIFFICULTY_COUNT][FRONTIER_TRAINERS_COUNT][TRAINER_SLIDE_COUNT] =
{
    [DIFFICULTY_NORMAL] =
    {
    },
};

#define TRAINER_RED_TEST    1
#define TRAINER_LEAF_TEST   2
#define PARTNER_STEVEN_TEST 1

static const u8* const sTestTrainerSlides[DIFFICULTY_COUNT][MAX_TRAINERS_COUNT_EMERALD + PARTNER_COUNT][TRAINER_SLIDE_COUNT] =
{
#include "../test/battle/trainer_slides.h"
};

static u32 BattlerHPPercentage(enum BattlerId battler, enum ComparisonOperators operation, u32 threshold)
{
    switch (operation)
    {
    case LESS_THAN:
        return gBattleMons[battler].hp < (gBattleMons[battler].maxHP / threshold);
    case EQUAL:
        return gBattleMons[battler].hp == (gBattleMons[battler].maxHP / threshold);
    case GREATER_THAN:
        return gBattleMons[battler].hp > (gBattleMons[battler].maxHP / threshold);
    case LESS_THAN_OR_EQUAL:
        return gBattleMons[battler].hp <= (gBattleMons[battler].maxHP / threshold);
    case GREATER_THAN_OR_EQUAL:
        return gBattleMons[battler].hp >= (gBattleMons[battler].maxHP / threshold);
    case NOT_EQUAL:
    default:
        return gBattleMons[battler].hp != (gBattleMons[battler].maxHP / threshold);
    }
}

static const s8 sMultiBattleOrder[] = {0, 2, 3, 1, 4, 5};

static u32 GetPartyMonCount(u32 lastId, struct Pokemon *party, bool32 onlyAlive)
{
    u32 count = 0;

    for (u32 i = 0; i < lastId; i++)
    {
        enum Species species = GetMonData(&party[i], MON_DATA_SPECIES_OR_EGG);
        if (species != SPECIES_NONE
                && species != SPECIES_EGG
                && (!onlyAlive || GetMonData(&party[i], MON_DATA_HP)))
        {
            count++;
        }
    }

    return count;
}

static const u8* const *GetTrainerSlideArray(enum DifficultyLevel difficulty, u32 trainerId, u32 slideId)
{
#if TESTING
    return (FlagGet(TESTING_FLAG_TRAINER_SLIDES) ? sTestTrainerSlides[difficulty][trainerId] : NULL);
#else
    if (HasAnyBattleFlags(BATTLE_TYPE_FRONTIER))
        return sFrontierTrainerSlides[difficulty][trainerId];
    else
        return sTrainerSlides[difficulty][trainerId];
#endif // TESTING
}

static bool32 DoesTrainerHaveSlideMessage(enum DifficultyLevel difficulty, u32 trainerId, u32 slideId)
{
    const u8* const *trainerSlides = GetTrainerSlideArray(difficulty, trainerId, slideId);
    const u8* const *trainerSlidesNormal = GetTrainerSlideArray(DIFFICULTY_NORMAL, trainerId, slideId);

#if TESTING
    if (VarGet(TESTING_VAR_TRAINER_SLIDES) == slideId)
    {
        if (trainerSlides[slideId] == NULL)
            return (trainerSlidesNormal[slideId] != NULL);
        else
            return TRUE;
    }
    else
    {
        return FALSE;
    }
#else
    if (trainerSlides[slideId] == NULL)
        return (trainerSlidesNormal[slideId] != NULL);
    else
        return TRUE;
#endif // TESTING
}

void SetTrainerSlideMessage(enum DifficultyLevel difficulty, u32 trainerId, u32 slideId)
{
    const u8* const *trainerSlides = GetTrainerSlideArray(difficulty, trainerId, slideId);
    const u8* const *trainerSlidesNormal = GetTrainerSlideArray(DIFFICULTY_NORMAL, trainerId, slideId);

    if (trainerSlides[slideId] != NULL)
        gBattleStruct->trainerSlideMsg = trainerSlides[slideId];
    else
        gBattleStruct->trainerSlideMsg = trainerSlidesNormal[slideId];
}

static bool32 ShouldRunTrainerSlideFirstCriticalHit(enum BattlerId battler, enum TrainerSlideType slideId)
{
    return IsTrainerSlideInitialized(battler, slideId);
}

static bool32 ShouldRunTrainerSlideFirstSuperEffectiveHit(enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (slideId == TRAINER_SLIDE_DEFENDER_TAKES_FIRST_SUPER_EFFECTIVE_HIT)
    {
        if (GetBattlerSide(battler) == GetBattlerSide(gBattlerAttacker))
            return FALSE;
    }
    else
    {
        if (GetBattlerSide(battler) != GetBattlerSide(gBattlerAttacker))
            return FALSE;
    }

    if (!IsTrainerSlideInitialized(battler, slideId))
        return FALSE;

    if (!IsBattlerAlive(battler))
        return FALSE;

    return TRUE;
}

static bool32 ShouldRunTrainerSlideFirstSTABMove(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (!IsTrainerSlideInitialized(battler, slideId))
        return FALSE;

    if (GetPartyMonCount(lastId, GetBattlerParty(battler), TRUE) != GetPartyMonCount(lastId, GetBattlerParty(battler), FALSE))
        return FALSE;

    return TRUE;
}

static bool32 ShouldRunTrainerSlideFirstFainted(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (gBattlerFainted == GetPartnerBattler(battler))
        return FALSE;

    enum BattlerId partyBattler = battler;

    if (slideId == TRAINER_SLIDE_ATTACKER_FAINTS_FIRST_MON)
        partyBattler = gBattlerFainted;

    return ((GetPartyMonCount(lastId, GetBattlerParty(partyBattler), TRUE) == (GetPartyMonCount(lastId, GetBattlerParty(partyBattler), FALSE) - 1)));
}

static bool32 ShouldRunTrainerSlideFirstIneffectiveMove(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (!IsTrainerSlideInitialized(battler, slideId))
        return FALSE;

    return (GetPartyMonCount(lastId, GetBattlerParty(battler), TRUE) == GetPartyMonCount(lastId, GetBattlerParty(battler), FALSE));
}

static bool32 ShouldRunTrainerSlideLastSwitchIn(enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (slideId == TRAINER_SLIDE_OPPONENT_LAST_SWITCHIN)
    {
        enum BattlerId oppositeBattler = GetOppositeBattler(battler);
        enum BattlerId oppositePartner = IsDoubleBattle() ? GetPartnerBattler(oppositeBattler) : oppositeBattler;

        return (CountUsablePartyMons(oppositeBattler) == 0 && CountUsablePartyMons(oppositePartner) == 0);
    }
    return !HasBattlerViablePartyMonsForSwitch(battler);
}

static bool32 ShouldRunTrainerSlideLastHalfHP(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (IsSlideInitalizedOrPlayed(battler, slideId))
        return FALSE;

    if (slideId == TRAINER_SLIDE_OPPONENT_LAST_HALF_HP)
    {
        enum BattlerId oppositeBattler = GetOppositeBattler(battler);
        enum BattlerId oppositePartner = GetPartnerBattler(oppositeBattler);

        bool32 oppositeLastMon = GetPartyMonCount(lastId, GetBattlerParty(oppositeBattler), TRUE) == 1;
        bool32 partnerLastMon = GetPartyMonCount(lastId, GetBattlerParty(oppositePartner), TRUE) == 1;

        if (!(oppositeLastMon || partnerLastMon))
            return FALSE;

        return ((oppositeLastMon && BattlerHPPercentage(oppositeBattler, GREATER_THAN, 4) && BattlerHPPercentage(oppositeBattler, LESS_THAN_OR_EQUAL, 2))
         || (partnerLastMon && BattlerHPPercentage(oppositePartner, GREATER_THAN, 4) && BattlerHPPercentage(oppositePartner, LESS_THAN_OR_EQUAL, 2)));
    }
    else
    {
        if (GetPartyMonCount(lastId, GetBattlerParty(battler), TRUE) != 1)
            return FALSE;

        if (BattlerHPPercentage(battler, GREATER_THAN, 2))
            return FALSE;

        return (BattlerHPPercentage(battler, GREATER_THAN, 4));
    }
}

static bool32 ShouldRunTrainerSlideLastLowHp(u32 lastId, enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (IsSlideInitalizedOrPlayed(battler, slideId))
        return FALSE;

    if (slideId == TRAINER_SLIDE_OPPONENT_LAST_LOW_HP)
    {
        enum BattlerId oppositeBattler = GetOppositeBattler(battler);
        enum BattlerId oppositePartner = GetPartnerBattler(oppositeBattler);

        bool32 oppositeLastMon = GetPartyMonCount(lastId, GetBattlerParty(oppositeBattler), TRUE) == 1;
        bool32 partnerLastMon = GetPartyMonCount(lastId, GetBattlerParty(oppositePartner), TRUE) == 1;

        if (!(oppositeLastMon || partnerLastMon))
            return FALSE;

        if (!IsBattlerAlive(battler))
            return FALSE;

        return ((oppositeLastMon && BattlerHPPercentage(oppositeBattler, LESS_THAN_OR_EQUAL, 4))
             || (partnerLastMon && BattlerHPPercentage(oppositePartner, LESS_THAN_OR_EQUAL, 4)));
    }
    else
    {
        if (GetPartyMonCount(lastId, GetBattlerParty(battler), TRUE) != 1)
            return FALSE;

        if (!IsBattlerAlive(battler))
            return FALSE;

        return (BattlerHPPercentage(battler, LESS_THAN_OR_EQUAL, 4));
    }
}

static void SetTrainerSlideParameters(enum BattlerId battler, u32* lastId, u32* trainerId, u32* retValue)
{
    if ((battler & BIT_SIDE) == B_SIDE_OPPONENT)
    {
        if (HasAnyBattleFlags(BATTLE_TYPE_TWO_OPPONENTS))
        {
            if (AreMultiPartiesHalfTeams())
                *lastId = MULTI_PARTY_SIZE;
            if (GetBattlerTrainer(battler) == B_TRAINER_OPPONENT_B)
            {
                *trainerId = TRAINER_BATTLE_PARAM.opponentB;
                *retValue = TRAINER_SLIDE_TARGET_TRAINER_B;
            }
        }
    }
    else if (GetBattlerTrainer(battler) == B_TRAINER_PARTNER && HasAnyBattleFlags(BATTLE_TYPE_INGAME_PARTNER))
    {
        if (AreMultiPartiesHalfTeams())
            *lastId = MULTI_PARTY_SIZE;
        *trainerId = gPartnerTrainerId;
        *retValue = TRAINER_SLIDE_TARGET_TRAINER_PARTNER;
    }
    else if (BattlerIsPlayer(battler))
    {
        *trainerId = TRAINER_NONE;
        *retValue = TRAINER_SLIDE_TARGET_NONE;
    }
}

enum TrainerSlideTargets ShouldDoTrainerSlide(enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (BattlerIsPlayer(battler))
        return TRAINER_SLIDE_TARGET_NONE;

    u32 lastId = PARTY_SIZE, trainerId = TRAINER_BATTLE_PARAM.opponentA;
    u32 retValue = TRAINER_SLIDE_TARGET_TRAINER_A;
    bool32 shouldRun = FALSE;

    if (!IsTrainerBattle())
        return TRAINER_SLIDE_TARGET_NONE;

    if (!IsDoubleBattle() && (battler > B_BATTLER_1))
        return TRAINER_SLIDE_TARGET_NONE;

    if (GetBattlerTrainer(battler) == B_TRAINER_PLAYER)
        return TRAINER_SLIDE_TARGET_NONE;

    SetTrainerSlideParameters(battler, &lastId, &trainerId, &retValue);
    if (IsSpecialTrainer(trainerId))
        return TRAINER_SLIDE_TARGET_NONE;

    enum DifficultyLevel difficulty = GetCurrentDifficultyLevel();

    if (IsTrainerSlidePlayed(battler, slideId))
        return TRAINER_SLIDE_TARGET_NONE;

    if (!DoesTrainerHaveSlideMessage(difficulty,trainerId,slideId))
        return TRAINER_SLIDE_TARGET_NONE;

    switch (slideId)
    {
        case TRAINER_SLIDE_DEFENDER_TAKES_FIRST_CRITICAL_HIT:
        case TRAINER_SLIDE_ATTACKER_LANDS_FIRST_CRITICAL_HIT:
            shouldRun = ShouldRunTrainerSlideFirstCriticalHit(battler, slideId);
            break;
        case TRAINER_SLIDE_DEFENDER_TAKES_FIRST_SUPER_EFFECTIVE_HIT:
        case TRAINER_SLIDE_ATTACKER_LANDS_FIRST_SUPER_EFFECTIVE_HIT:
            shouldRun = ShouldRunTrainerSlideFirstSuperEffectiveHit(battler, slideId);
            break;
        case TRAINER_SLIDE_DEFENDER_TAKES_FIRST_STAB_MOVE:
        case TRAINER_SLIDE_ATTACKER_LANDS_FIRST_STAB_MOVE:
            shouldRun = ShouldRunTrainerSlideFirstSTABMove(lastId, battler, slideId);
            break;
        case TRAINER_SLIDE_DEFENDER_LOSES_FIRST_MON:
        case TRAINER_SLIDE_ATTACKER_FAINTS_FIRST_MON:
            shouldRun = ShouldRunTrainerSlideFirstFainted(lastId, battler, slideId);
            break;
        case TRAINER_SLIDE_ATTACKER_LANDS_FIRST_INEFFECTIVE:
        case TRAINER_SLIDE_DEFENDER_TAKES_FIRST_INEFFECTIVE:
            shouldRun = ShouldRunTrainerSlideFirstIneffectiveMove(lastId, battler, slideId);
            break;
        case TRAINER_SLIDE_OPPONENT_LAST_SWITCHIN:
        case TRAINER_SLIDE_SELF_LAST_SWITCHIN:
            shouldRun = ShouldRunTrainerSlideLastSwitchIn(battler, slideId);
            break;
        case TRAINER_SLIDE_OPPONENT_LAST_HALF_HP:
        case TRAINER_SLIDE_SELF_LAST_HALF_HP:
            shouldRun = ShouldRunTrainerSlideLastHalfHP(lastId, battler, slideId);
            break;
        case TRAINER_SLIDE_OPPONENT_LAST_LOW_HP:
        case TRAINER_SLIDE_SELF_LAST_LOW_HP:
            shouldRun = ShouldRunTrainerSlideLastLowHp(lastId, battler, slideId);
            break;
        case TRAINER_SLIDE_BEFORE_FIRST_TURN:
        case TRAINER_SLIDE_SELF_MEGA_EVOLUTION:
        case TRAINER_SLIDE_SELF_Z_MOVE:
        case TRAINER_SLIDE_SELF_DYNAMAX:
        case TRAINER_SLIDE_SELF_TERA:
        case TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION:
        case TRAINER_SLIDE_OPPONENT_Z_MOVE:
        case TRAINER_SLIDE_OPPONENT_DYNAMAX:
        case TRAINER_SLIDE_OPPONENT_TERA:
            shouldRun = TRUE;
            break;
        default:
            return TRAINER_SLIDE_TARGET_NONE;
    }

    if (shouldRun == FALSE)
        return TRAINER_SLIDE_TARGET_NONE;

    // Prevents slides triggering twice in single-trainer doubles
    if (GetBattlerTrainer(battler) == GetBattlerTrainer(GetPartnerBattler(battler)))
        MarkTrainerSlideAsPlayed(GetPartnerBattler(battler), slideId);

    MarkTrainerSlideAsPlayed(battler, slideId);
    SetTrainerSlideMessage(difficulty,trainerId,slideId);
    gBattleScripting.battler = battler;
    return retValue;
}

static bool32 IsSlideInitalizedOrPlayed(enum BattlerId battler, enum TrainerSlideType slideId)
{
    if (IsTrainerSlideInitialized(battler, slideId))
        return TRUE;

    if (IsTrainerSlidePlayed(battler, slideId))
        return TRUE;

    return FALSE;
}

void TryInitializeFirstSTABMoveTrainerSlide(enum BattlerId battlerDef, enum BattlerId battlerAtk, enum Type moveType)
{
    /*enum TrainerSlideType slideId = TRAINER_SLIDE_ATTACKER_LANDS_FIRST_STAB_MOVE;
    enum BattlerId slideBattler = battlerAtk;

    if (BattlerIsPlayer(battlerAtk))
    {
        slideId = TRAINER_SLIDE_DEFENDER_TAKES_FIRST_STAB_MOVE;
        slideBattler = battlerDef;
    }

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        return;

    if (IS_BATTLER_OF_TYPE(battlerAtk, moveType) == FALSE)
        return;

    InitalizeTrainerSlide(slideBattler, slideId);*/

    enum TrainerSlideType slideId = TRAINER_SLIDE_ATTACKER_LANDS_FIRST_STAB_MOVE;
    enum BattlerId slideBattler = battlerAtk;
    bool32 skip = FALSE;

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        skip = TRUE;

    if (IS_BATTLER_OF_TYPE(battlerAtk, moveType) == FALSE)
        return;

    if (GetBattlerSide(battlerDef) == GetBattlerSide(battlerAtk))
        return;

    if (!skip)
        InitalizeTrainerSlide(slideBattler, slideId);

    slideId = TRAINER_SLIDE_DEFENDER_TAKES_FIRST_STAB_MOVE;
    slideBattler = battlerDef;

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        return;

    InitalizeTrainerSlide(slideBattler, slideId);
}

void TryInitializeTrainerSlidePlayerLandsFirstCriticalHit(enum BattlerId target)
{
    enum TrainerSlideType slideId = TRAINER_SLIDE_DEFENDER_TAKES_FIRST_CRITICAL_HIT;

    if (IsSlideInitalizedOrPlayed(target, slideId))
        return;

    if (IsOnPlayerSide(target))
        return;

    InitalizeTrainerSlide(target, slideId);
}

void TryInitializeTrainerSlideEnemyLandsFirstCriticalHit(enum BattlerId target)
{
    enum TrainerSlideType slideId = TRAINER_SLIDE_ATTACKER_LANDS_FIRST_CRITICAL_HIT;

    if (IsSlideInitalizedOrPlayed(gBattlerAttacker, slideId))
        return;

    if (!IsOnPlayerSide(target))
        return;

    InitalizeTrainerSlide(gBattlerAttacker, slideId);
}

void TryInitializeTrainerSlideLandsFirstSuperEffectiveHit(enum BattlerId battlerDef, enum BattlerId battlerAtk)
{
    enum TrainerSlideType slideId = TRAINER_SLIDE_ATTACKER_LANDS_FIRST_SUPER_EFFECTIVE_HIT;
    enum BattlerId slideBattler = battlerAtk;
    bool32 skip = FALSE;

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        skip = TRUE;

    if (GetBattlerSide(battlerDef) == GetBattlerSide(battlerAtk))
        return;

    if (!skip)
        InitalizeTrainerSlide(slideBattler, slideId);

    slideId = TRAINER_SLIDE_DEFENDER_TAKES_FIRST_SUPER_EFFECTIVE_HIT;
    slideBattler = battlerDef;

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        return;

    InitalizeTrainerSlide(slideBattler, slideId);
}

void TryInitializeTrainerSlideFirstIneffectiveMove(enum BattlerId battlerDef, enum BattlerId battlerAtk)
{
    enum TrainerSlideType slideId = TRAINER_SLIDE_ATTACKER_LANDS_FIRST_INEFFECTIVE;
    enum BattlerId slideBattler = battlerAtk;
    bool32 skip = FALSE;

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        skip = TRUE;

    if (GetBattlerSide(battlerDef) == GetBattlerSide(battlerAtk))
        return;

    if (!skip)
        InitalizeTrainerSlide(slideBattler, slideId);

    slideId = TRAINER_SLIDE_DEFENDER_TAKES_FIRST_INEFFECTIVE;
    slideBattler = battlerDef;

    if (IsSlideInitalizedOrPlayed(slideBattler, slideId))
        return;

    InitalizeTrainerSlide(slideBattler, slideId);
}

bool32 IsTrainerSlideInitialized(enum BattlerId battler, enum TrainerSlideType slideId)
{
    u32 arrayIndex = slideId / TRAINER_SLIDES_PER_ARRAY;
    u32 bitPosition = slideId % TRAINER_SLIDES_PER_ARRAY;

    return (gBattleStruct->slideMessageStatus.messageInitalized[battler][arrayIndex] & (1 << bitPosition)) != 0;
}

bool32 IsTrainerSlidePlayed(enum BattlerId battler, enum TrainerSlideType slideId)
{
    u32 arrayIndex = slideId / TRAINER_SLIDES_PER_ARRAY;
    u32 bitPosition = slideId % TRAINER_SLIDES_PER_ARRAY;

    return (gBattleStruct->slideMessageStatus.messagePlayed[battler][arrayIndex] & (1 << bitPosition)) != 0;
}

void InitalizeTrainerSlide(enum BattlerId battler, enum TrainerSlideType slideId)
{
    u32 arrayIndex = slideId / TRAINER_SLIDES_PER_ARRAY;
    u32 bitPosition = slideId % TRAINER_SLIDES_PER_ARRAY;

    gBattleStruct->slideMessageStatus.messageInitalized[battler][arrayIndex] |= (1 << bitPosition);
}

void MarkInitializedTrainerSlidesAsPlayed(enum BattlerId battler, enum TrainerSlideType slideId)
{
    u32 arrayIndex = slideId / TRAINER_SLIDES_PER_ARRAY;
    u32 bitPosition = slideId % TRAINER_SLIDES_PER_ARRAY;

    if (IsTrainerSlideInitialized(battler, slideId) && !IsTrainerSlidePlayed(battler, slideId))
        gBattleStruct->slideMessageStatus.messagePlayed[battler][arrayIndex] |= (1 << bitPosition);
}

void MarkTrainerSlideAsPlayed(enum BattlerId battler, enum TrainerSlideType slideId)
{
    u32 arrayIndex = slideId / TRAINER_SLIDES_PER_ARRAY;
    u32 bitPosition = slideId % TRAINER_SLIDES_PER_ARRAY;

    gBattleStruct->slideMessageStatus.messagePlayed[battler][arrayIndex] |= (1 << bitPosition);
}
