#include "constants/abilities.h"
#include "constants/teaching_types.h"
#include "species_info/shared_dex_text.h"
#include "species_info/shared_front_pic_anims.h"

// Macros for ease of use.

#define EVOLUTION(...) (const struct Evolution[]) { __VA_ARGS__, { EVOLUTIONS_END }, }
#define CONDITIONS(...) ((const struct EvolutionParam[]) { __VA_ARGS__, {CONDITIONS_END} })

#define ANIM_FRAMES(...) (const union AnimCmd *const[]) { sAnim_GeneralFrame0, (const union AnimCmd[]) { __VA_ARGS__ ANIMCMD_END, }, }

#if P_FOOTPRINTS
#define FOOTPRINT(sprite) .footprint = gMonFootprint_## sprite,
#else
#define FOOTPRINT(sprite)
#endif

#if B_ENEMY_MON_SHADOW_STYLE >= GEN_4 && P_GBA_STYLE_SPECIES_GFX == FALSE
#define SHADOW(x, y, size)  .enemyShadowXOffset = x, .enemyShadowYOffset = y, .enemyShadowSize = size,
#define NO_SHADOW           .suppressEnemyShadow = TRUE,
#else
#define SHADOW(x, y, size)  .enemyShadowXOffset = 0, .enemyShadowYOffset = 0, .enemyShadowSize = 0,
#define NO_SHADOW           .suppressEnemyShadow = FALSE,
#endif

#define SIZE_32x32 1
#define SIZE_64x64 0

#define COMP (OW_GFX_COMPRESS == OGC_SMALL ? OBJECT_EVENT_COMPRESSION_SLOW : (OW_GFX_COMPRESS == OGC_FAST ? OBJECT_EVENT_COMPRESSION_FAST : OBJECT_EVENT_COMPRESSION_NONE))

#if OW_POKEMON_OBJECT_EVENTS
#if OW_PKMN_OBJECTS_SHARE_PALETTES == FALSE
#define OVERWORLD_PAL(...)                                  \
    .overworldPalette = DEFAULT(NULL, __VA_ARGS__),         \
    .overworldShinyPalette = DEFAULT_2(NULL, __VA_ARGS__),
#if P_GENDER_DIFFERENCES
#define OVERWORLD_PAL_FEMALE(...)                                 \
    .overworldPaletteFemale = DEFAULT(NULL, __VA_ARGS__),         \
    .overworldShinyPaletteFemale = DEFAULT_2(NULL, __VA_ARGS__),
#else
#define OVERWORLD_PAL_FEMALE(...)
#endif //P_GENDER_DIFFERENCES
#else
#define OVERWORLD_PAL(...)
#define OVERWORLD_PAL_FEMALE(...)
#endif //OW_PKMN_OBJECTS_SHARE_PALETTES == FALSE

#define OVERWORLD_DATA(picTable, _size, shadow, _tracks, _anims)                                                                     \
{                                                                                                                                       \
    .tileTag = TAG_NONE,                                                                                                                \
    .paletteTag = OBJ_EVENT_PAL_TAG_DYNAMIC,                                                                                            \
    .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,                                                                                     \
    .size = (_size == SIZE_32x32 ? 512 : 2048),                                                                                         \
    .width = (_size == SIZE_32x32 ? 32 : 64),                                                                                           \
    .height = (_size == SIZE_32x32 ? 32 : 64),                                                                                          \
    .paletteSlot = PALSLOT_NPC_1,                                                                                                       \
    .shadowSize = shadow,                                                                                                               \
    .inanimate = FALSE,                                                                                                                 \
    .tracks = _tracks,                                                                                                                  \
    .compressionMode = COMP,                                                                                                            \
    .oam = (_size == SIZE_32x32 ? &gObjectEventBaseOam_32x32 : &gObjectEventBaseOam_64x64),                                             \
    .subspriteTables = (_size == SIZE_32x32 ? sOamTables_32x32 : sOamTables_64x64),                                                     \
    .anims = _anims,                                                                                                                    \
    .images = picTable,                                                                                                                 \
}

#define OVERWORLD(objEventPic, _size, shadow, _tracks, _anims, ...)                                 \
    .overworldData = OVERWORLD_DATA(objEventPic, _size, shadow, _tracks, _anims),                   \
    OVERWORLD_PAL(__VA_ARGS__)

#if P_GENDER_DIFFERENCES
#define OVERWORLD_FEMALE(objEventPic, _size, shadow, _tracks, _anims, ...)                          \
    .overworldDataFemale = OVERWORLD_DATA(objEventPic, _size, shadow, _tracks, _anims),             \
    OVERWORLD_PAL_FEMALE(__VA_ARGS__)
#else
#define OVERWORLD_FEMALE(...)
#endif //P_GENDER_DIFFERENCES

#else
#define OVERWORLD(...)
#define OVERWORLD_FEMALE(...)
#define OVERWORLD_PAL(...)
#define OVERWORLD_PAL_FEMALE(...)
#endif //OW_POKEMON_OBJECT_EVENTS

// Maximum value for a female Pokémon is 254 (MON_FEMALE) which is 100% female.
// 255 (MON_GENDERLESS) is reserved for genderless Pokémon.
#define PERCENT_FEMALE(percent) min(254, ((percent * 255) / 100))

#define MON_TYPES(type1, ...) { type1, DEFAULT(type1, __VA_ARGS__) }
#define MON_EGG_GROUPS(group1, ...) { group1, DEFAULT(group1, __VA_ARGS__) }

#define FLIP    0
#define NO_FLIP 1

const struct SpeciesInfo gSpeciesInfo[] =
{
    [SPECIES_NONE] =
    {
        .speciesName = _("??????????"),
        .cryId = CRY_PORYGON,
        .natDexNum = NATIONAL_DEX_NONE,
        .categoryName = _("Unknown"),
        .height = 0,
        .weight = 0,
        .description = gFallbackPokedexText,
        .pokemonScale = 256,
        .pokemonOffset = 0,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CircledQuestionMark,
        .frontPicSize = MON_COORDS_SIZE(40, 40),
        .frontPicYOffset = 12,
        .frontAnimFrames = sAnims_TwoFramePlaceHolder,
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_CircledQuestionMark,
        .backPicSize = MON_COORDS_SIZE(40, 40),
        .backPicYOffset = 12,
        .backAnimId = BACK_ANIM_NONE,
        .palette = gMonPalette_CircledQuestionMark,
        .shinyPalette = gMonShinyPalette_CircledQuestionMark,
        .iconSprite = gMonIcon_QuestionMark,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        FOOTPRINT(QuestionMark)
        SHADOW(-1, 0, SHADOW_SIZE_M)
    #if OW_POKEMON_OBJECT_EVENTS
        .overworldData = {
            .tileTag = TAG_NONE,
            .paletteTag = OBJ_EVENT_PAL_TAG_SUBSTITUTE,
            .reflectionPaletteTag = OBJ_EVENT_PAL_TAG_NONE,
            .size = 512,
            .width = 32,
            .height = 32,
            .paletteSlot = PALSLOT_NPC_1,
            .shadowSize = SHADOW_SIZE_M,
            .inanimate = FALSE,
            .tracks = TRACKS_FOOT,
            .compressionMode = COMP,
            .oam = &gObjectEventBaseOam_32x32,
            .subspriteTables = sOamTables_32x32,
            .anims = sAnimTable_Following,
            .images = sPicTable_Substitute,
        },
    #endif
        .levelUpLearnset = sNoneLevelUpLearnset,
        .teachableLearnset = sNoneTeachableLearnset,
        .eggMoveLearnset = sNoneEggMoveLearnset,
    },

    #include "species_info/gen_1_families.h"
    #include "species_info/gen_2_families.h"
    #include "species_info/gen_3_families.h"
    #include "species_info/gen_4_families.h"
    #include "species_info/gen_5_families.h"
    #include "species_info/gen_6_families.h"
    #include "species_info/gen_7_families.h"
    #include "species_info/gen_8_families.h"
    #include "species_info/gen_9_families.h"

    [SPECIES_EGG] =
    {
        .frontPic = gMonFrontPic_Egg,
        .frontPicSize = MON_COORDS_SIZE(24, 24),
        .frontPicYOffset = 20,
        .backPic = gMonFrontPic_Egg,
        .backPicSize = MON_COORDS_SIZE(24, 24),
        .backPicYOffset = 20,
        .palette = gMonPalette_Egg,
        .shinyPalette = gMonPalette_Egg,
        .iconSprite = gMonIcon_Egg,
        .iconPalIndex = 1,
    },

    /* You may add any custom species below this point based on the following structure: */
    // New Pokemon Species

    [SPECIES_MARIN] =
    {
        .baseHP        = 70,
        .baseAttack    = 60,
        .baseDefense   = 55,
        .baseSpeed     = 85,
        .baseSpAttack  = 75,
        .baseSpDefense = 65,
        .types = MON_TYPES(TYPE_WATER, TYPE_FAIRY),
        .catchRate = 75,
        .expYield = 148,
        .evYield_Speed  = 1,
        .itemRare = ITEM_MYSTIC_WATER,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = { EGG_GROUP_WATER_1, EGG_GROUP_FIELD },
        .abilities = { ABILITY_CUTE_CHARM, ABILITY_FRIEND_GUARD, ABILITY_WATER_BUBBLE },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Marin"),
        .cryId = CRY_MARIN,
        .natDexNum = NATIONAL_DEX_MARIN,
        .categoryName = _("Magical"),
        .height = 4,
        .weight = 50,
        .description = COMPOUND_STRING(
            "Marin are known for their kind, friendly\n"
            "demeanour. They aren't very good battlers,\n"
            "but they can grant their allies enhanced\n"
            "strength by cheering them on."),
        .pokemonScale = 457,
        .pokemonOffset = 18,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Marin,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 11,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_Marin,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 6,
        .backAnimId = BACK_ANIM_H_SPRING,
        .palette = gMonPalette_Marin,
        .shinyPalette = gMonShinyPalette_Marin,
        .iconSprite = gMonIcon_Marin,
        .iconPalIndex = 0,
        SHADOW(-1, 2, SHADOW_SIZE_M)
        FOOTPRINT(Marin)
        OVERWORLD(
            sPicTable_Marin,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Marin,
            gShinyOverworldPalette_Marin
        )
        .levelUpLearnset = sMarinLevelUpLearnset,
        .teachableLearnset = sMarinTeachableLearnset,
        .eggMoveLearnset = sMarinEggMoveLearnset,
    },

    [SPECIES_MISSINGNO] =
    {
        .baseHP        = 33,
        .baseAttack    = 136,
        .baseDefense   = 0,
        .baseSpeed     = 29,
        .baseSpAttack  = 6,
        .baseSpDefense = 255,
        .types = MON_TYPES(TYPE_FLYING, TYPE_NORMAL),
        .catchRate = 30,
        .expYield = 164,
        .evYield_Attack  = 1,
        .evYield_SpDefense = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_ERRATIC,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_ANTIVIRUS, ABILITY_NONE, ABILITY_DOWNLOAD },
        .bodyColor = BODY_COLOR_WHITE,
        .noFlip = TRUE,
        .speciesName = _("MissingNo."),
        .cryId = CRY_MISSINGNO,
        .natDexNum = NATIONAL_DEX_MISSINGNO,
        .categoryName = _("Error"),
        .height = 10,
        .weight = 100,
        .description = COMPOUND_STRING("Error 404: Entry not found."),
        .pokemonScale = 305,
        .pokemonOffset = 7,
        .trainerScale = 257,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_MissingNo,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 0,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_CIRCULAR_VIBRATE,
        .enemyMonElevation = 5,
        .backPic = gMonBackPic_MissingNo,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 4,
        .backAnimId = BACK_ANIM_TRIANGLE_DOWN,
        .palette = gMonPalette_MissingNo,
        .shinyPalette = gMonShinyPalette_MissingNo,
        .iconSprite = gMonIcon_MissingNo,
        .iconPalIndex = 4,
        SHADOW(0, 18, SHADOW_SIZE_S)
        FOOTPRINT(MissingNo)
        OVERWORLD(
            sPicTable_MissingNo,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following,
            gOverworldPalette_MissingNo,
            gShinyOverworldPalette_MissingNo
        )
        .levelUpLearnset = sMissingNoLevelUpLearnset,
        .teachableLearnset = sMissingNoTeachableLearnset,
        .eggMoveLearnset = sMissingNoEggMoveLearnset,
    },

    [SPECIES_REGITUBE] =
    {
        .baseHP        = 80,
        .baseAttack    = 75,
        .baseDefense   = 75,
        .baseSpeed     = 50,
        .baseSpAttack  = 150,
        .baseSpDefense = 150,
        .types = MON_TYPES(TYPE_WATER),
        .catchRate = 3,
        .expYield = 290,
        .evYield_SpAttack  = 2,
        .evYield_SpDefense = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 120,
        .friendship = 35,
        .growthRate = GROWTH_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_NO_EGGS_DISCOVERED),
        .abilities = { ABILITY_BUOYANT_POWER, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Regitube"),
        .cryId = CRY_REGITUBE,
        .natDexNum = NATIONAL_DEX_REGITUBE,
        .categoryName = _("Inner Tube"),
        .height = 20,
        .weight = 25,
        .description = COMPOUND_STRING(
            "Not a single scientist can figure out why\n"
            "Regigigas decided to create its newest\n"
            "titan of terrifying aquatic power out of\n"
            "a pile of average beach inflatable tubes."),
        .pokemonScale = 256,
        .pokemonOffset = 2,
        .trainerScale = 493,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Regitube,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 6,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_Regitube,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 11,
        .backAnimId = BACK_ANIM_SHAKE_GLOW_BLUE,
        .palette = gMonPalette_Regitube,
        .shinyPalette = gMonShinyPalette_Regitube,
        .iconSprite = gMonIcon_Regitube,
        .iconPalIndex = 0,
        SHADOW(2, 7, SHADOW_SIZE_L)
        FOOTPRINT(Regitube)
        OVERWORLD(
            sPicTable_Regitube,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Regitube,
            gShinyOverworldPalette_Regitube
        )
        .isSubLegendary = TRUE,
        .perfectIVCount = LEGENDARY_PERFECT_IV_COUNT,
        .levelUpLearnset = sRegitubeLevelUpLearnset,
        .teachableLearnset = sRegitubeTeachableLearnset,
    },

    [SPECIES_BOXIMP] =
    {
        .baseHP        = 100,
        .baseAttack    = 80,
        .baseDefense   = 120,
        .baseSpeed     = 100,
        .baseSpAttack  = 80,
        .baseSpDefense = 120,
        .types = MON_TYPES(TYPE_NORMAL, TYPE_GHOST),
        .catchRate = 3,
        .expYield = 270,
        .evYield_HP = 3,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 120,
        .friendship = 0,
        .growthRate = GROWTH_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_NO_EGGS_DISCOVERED),
        .abilities = { ABILITY_DELIVER, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Boximp"),
        .cryId = CRY_BOXIMP,
        .natDexNum = NATIONAL_DEX_BOXIMP,
        .categoryName = _("Box Haunt"),
        .height = 4,
        .weight = 48,
        .description = COMPOUND_STRING(
            "A rare Pokémon that enjoys nesting inside\n"
            "of cardboard boxes. It travels the region\n"
            "by mailing itself. If a Boximp leaves you\n"
            "a surprise gift, opening it is ill advised."),
        .pokemonScale = 457,
        .pokemonOffset = 22,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Boximp,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 13,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
        ),
        .frontAnimId = ANIM_TWIST,
        .backPic = gMonBackPic_Boximp,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 14,
        .backAnimId = BACK_ANIM_SHRINK_GROW,
        .palette = gMonPalette_Boximp,
        .shinyPalette = gMonShinyPalette_Boximp,
        .iconSprite = gMonIcon_Boximp,
        .iconPalIndex = 5,
        SHADOW(0, -3, SHADOW_SIZE_L)
        FOOTPRINT(Boximp)
        OVERWORLD(
            sPicTable_Boximp,
            SIZE_32x32,
            SHADOW_SIZE_S,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Boximp,
            gShinyOverworldPalette_Boximp
        )
        .isMythical = TRUE,
        .teachingType = TM_ILLITERATE,
        .perfectIVCount = LEGENDARY_PERFECT_IV_COUNT,
        .levelUpLearnset = sBoximpLevelUpLearnset,
        .teachableLearnset = sBoximpTeachableLearnset,
    },

    [SPECIES_AVITORCH_CALM] =
    {
        .baseHP        = 120,
        .baseAttack    = 56,
        .baseDefense   = 64,
        .baseSpeed     = 69,
        .baseSpAttack  = 56,
        .baseSpDefense = 95,
        .types = MON_TYPES(TYPE_FIRE, TYPE_FLYING),
        .catchRate = 45,
        .expYield = 171,
        .evYield_HP  = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FLYING),
        .abilities = { ABILITY_PUNISHER, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Avitorch"),
        .cryId = CRY_AVITORCH,
        .natDexNum = NATIONAL_DEX_AVITORCH,
        .categoryName = _("Friendship"),
        .height = 3,
        .weight = 18,
        .description = COMPOUND_STRING(
            "Avitorch are very rare to find in the wild.\n"
            "It is said that those lucky enough to meet\n"
            "this Pokémon are blessed with everlasting\n"
            "bonds with their closest friends."),
        .pokemonScale = 446,
        .pokemonOffset = 5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_AvitorchCalm,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 5,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 5,
        .backPic = gMonBackPic_AvitorchCalm,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 9,
        .backAnimId = BACK_ANIM_H_SPRING,
        .palette = gMonPalette_AvitorchCalm,
        .shinyPalette = gMonShinyPalette_AvitorchCalm,
        .iconSprite = gMonIcon_AvitorchCalm,
        .iconPalIndex = 0,
        SHADOW(0, 12, SHADOW_SIZE_S)
        FOOTPRINT(Avitorch)
        OVERWORLD(
            sPicTable_Avitorch,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_NONE,
            sAnimTable_Following,
            gOverworldPalette_Avitorch,
            gShinyOverworldPalette_Avitorch
        )
        .dexNotRequired = TRUE,
        .levelUpLearnset = sAvitorchLevelUpLearnset,
        .teachableLearnset = sAvitorchTeachableLearnset,
        .eggMoveLearnset = sAvitorchEggMoveLearnset,
        .formSpeciesIdTable = sAvitorchFormSpeciesIdTable,
        .formChangeTable = sAvitorchFormChangeTable,
    },

    [SPECIES_AVITORCH_ENRAGED] =
    {
        .baseHP        = 120,
        .baseAttack    = 156,
        .baseDefense   = 64,
        .baseSpeed     = 69,
        .baseSpAttack  = 156,
        .baseSpDefense = 95,
        .types = MON_TYPES(TYPE_FIRE, TYPE_FLYING),
        .catchRate = 45,
        .expYield = 171,
        .evYield_HP  = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FLYING),
        .abilities = { ABILITY_PUNISHER, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Avitorch"),
        .cryId = CRY_AVITORCH,
        .natDexNum = NATIONAL_DEX_AVITORCH,
        .categoryName = _("Punishment"),
        .height = 3,
        .weight = 18,
        .description = COMPOUND_STRING(
            "Typically, Avitorch are seen as a serene\n"
            "and peaceful Pokémon said to bless people.\n"
            "If ever enraged, however, a terrifyingly\n"
            "strong, vengeful power awakens."),
        .pokemonScale = 356,
        .pokemonOffset = 17,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_AvitorchEnraged,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 5,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 1),
        ),
        .frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 5,
        .backPic = gMonBackPic_AvitorchEnraged,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 9,
        .backAnimId = BACK_ANIM_SHAKE_GLOW_RED,
        .palette = gMonPalette_AvitorchEnraged,
        .shinyPalette = gMonShinyPalette_AvitorchEnraged,
        .iconSprite = gMonIcon_AvitorchEnraged,
        .iconPalIndex = 0,
        SHADOW(0, 12, SHADOW_SIZE_S)
        FOOTPRINT(Avitorch)
        .dexNotRequired = TRUE,
        .levelUpLearnset = sAvitorchLevelUpLearnset,
        .teachableLearnset = sAvitorchTeachableLearnset,
        .eggMoveLearnset = sAvitorchEggMoveLearnset,
        .formSpeciesIdTable = sAvitorchFormSpeciesIdTable,
        .formChangeTable = sAvitorchFormChangeTable,
    },

    [SPECIES_PARTRIO_PALADIN] =
    {
        .baseHP        = 65,
        .baseAttack    = 60,
        .baseDefense   = 100,
        .baseSpeed     = 25,
        .baseSpAttack  = 30,
        .baseSpDefense = 70,
        .types = MON_TYPES(TYPE_NORMAL, TYPE_STEEL),
        .catchRate = 45,
        .expYield = 157,
        .evYield_HP = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = { EGG_GROUP_AMORPHOUS },
        .abilities = { ABILITY_TAG_TEAM, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_WHITE,
        .noFlip = TRUE,
        .speciesName = _("Partrio"),
        .cryId = CRY_PARTRIO_PALADIN,
        .natDexNum = NATIONAL_DEX_PARTRIO,
        .categoryName = _("Teamwork"),
        .height = 10,
        .weight = 240,
        .description = COMPOUND_STRING(
            "The three are weak when alone, so they\n"
            "overcome stronger threats with teamwork.\n"
            "The Paladin of Partrio focuses on defense,\n"
            "blocking attacks with its large ears."),
        .pokemonScale = 272,
        .pokemonOffset = 9,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_PartrioPaladin,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 10,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_PartrioPaladin,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 13,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Partrio,
        .shinyPalette = gMonShinyPalette_Partrio,
        .iconSprite = gMonIcon_PartrioPaladin,
        .iconPalIndex = 0,
        SHADOW(-1, 3, SHADOW_SIZE_XL_BATTLE_ONLY)
        FOOTPRINT(PartrioPaladin)
        OVERWORLD(
            sPicTable_PartrioPaladin,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Partrio,
            gShinyOverworldPalette_Partrio
        )
        .dexNotRequired = TRUE,
        .levelUpLearnset = sPartrioLevelUpLearnset,
        .teachableLearnset = sPartrioTeachableLearnset,
        .eggMoveLearnset = sPartrioEggMoveLearnset,
        .formSpeciesIdTable = sPartrioFormSpeciesIdTable,
    },

    [SPECIES_PARTRIO_WARRIOR] =
    {
        .baseHP        = 60,
        .baseAttack    = 90,
        .baseDefense   = 50,
        .baseSpeed     = 75,
        .baseSpAttack  = 25,
        .baseSpDefense = 50,
        .types = MON_TYPES(TYPE_NORMAL, TYPE_FIGHTING),
        .catchRate = 45,
        .expYield = 157,
        .evYield_HP = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = { EGG_GROUP_AMORPHOUS },
        .abilities = { ABILITY_TAG_TEAM, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_BLACK,
        .noFlip = TRUE,
        .speciesName = _("Partrio"),
        .cryId = CRY_PARTRIO_WARRIOR,
        .natDexNum = NATIONAL_DEX_PARTRIO,
        .categoryName = _("Teamwork"),
        .height = 10,
        .weight = 240,
        .description = COMPOUND_STRING(
            "The three are weak when alone, so they\n"
            "overcome stronger threats with teamwork.\n"
            "The Warrior of Partrio uses its sword to,\n"
            "strike down foes with a physical onslaught."),
        .pokemonScale = 272,
        .pokemonOffset = 9,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_PartrioWarrior,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 10,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_PartrioWarrior,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 13,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Partrio,
        .shinyPalette = gMonShinyPalette_Partrio,
        .iconSprite = gMonIcon_PartrioWarrior,
        .iconPalIndex = 0,
        SHADOW(-1, 3, SHADOW_SIZE_XL_BATTLE_ONLY)
        FOOTPRINT(PartrioWarrior)
        OVERWORLD(
            sPicTable_PartrioWarrior,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Partrio,
            gShinyOverworldPalette_Partrio
        )
        .dexNotRequired = TRUE,
        .levelUpLearnset = sPartrioLevelUpLearnset,
        .teachableLearnset = sPartrioTeachableLearnset,
        .eggMoveLearnset = sPartrioEggMoveLearnset,
        .formSpeciesIdTable = sPartrioFormSpeciesIdTable,
    },

    [SPECIES_PARTRIO_MAGE] =
    {
        .baseHP        = 50,
        .baseAttack    = 20,
        .baseDefense   = 25,
        .baseSpeed     = 95,
        .baseSpAttack  = 110,
        .baseSpDefense = 50,
        .types = MON_TYPES(TYPE_NORMAL, TYPE_PSYCHIC),
        .catchRate = 45,
        .expYield = 157,
        .evYield_HP = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = { EGG_GROUP_AMORPHOUS },
        .abilities = { ABILITY_TAG_TEAM, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_GRAY,
        .noFlip = TRUE,
        .speciesName = _("Partrio"),
        .cryId = CRY_PARTRIO_MAGE,
        .natDexNum = NATIONAL_DEX_PARTRIO,
        .categoryName = _("Teamwork"),
        .height = 10,
        .weight = 240,
        .description = COMPOUND_STRING(
            "The three are weak when alone, so they\n"
            "overcome stronger threats with teamwork.\n"
            "The Mage of Partrio uses its magic to blast\n"
            "opponents with a barrage of psychic energy."),
        .pokemonScale = 272,
        .pokemonOffset = 9,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_PartrioMage,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 10,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_PartrioMage,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 13,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_SMALL,
        .palette = gMonPalette_Partrio,
        .shinyPalette = gMonShinyPalette_Partrio,
        .iconSprite = gMonIcon_PartrioMage,
        .iconPalIndex = 0,
        SHADOW(-1, 3, SHADOW_SIZE_XL_BATTLE_ONLY)
        FOOTPRINT(PartrioMage)
        OVERWORLD(
            sPicTable_PartrioMage,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_Partrio,
            gShinyOverworldPalette_Partrio
        )
        .dexNotRequired = TRUE,
        .levelUpLearnset = sPartrioLevelUpLearnset,
        .teachableLearnset = sPartrioTeachableLearnset,
        .eggMoveLearnset = sPartrioEggMoveLearnset,
        .formSpeciesIdTable = sPartrioFormSpeciesIdTable,
    },
    
    // New forms for existing species

    [SPECIES_ROTOM_STEREO] =
    {
        .baseHP        = 50,
        .baseAttack    = 65,
        .baseDefense   = 107,
        .baseSpeed     = 86,
        .baseSpAttack  = 105,
        .baseSpDefense = 107,
    #if P_UPDATED_TYPES >= GEN_5
        .types = MON_TYPES(TYPE_ELECTRIC, TYPE_NORMAL),
    #else
        .types = ROTOM_FAMILY_TYPES,
    #endif
        .catchRate = 45,
        .expYield = ROTOM_APPLIANCE_EXP_YIELD,
        .evYield_Speed = 1,
        .evYield_SpAttack = 1,
        .genderRatio = MON_GENDERLESS,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_LEVITATE, ABILITY_NONE, ABILITY_NONE },
        .bodyColor = BODY_COLOR_RED,
        .speciesName = _("Rotom"),
        .cryId = CRY_ROTOM,
        .natDexNum = NATIONAL_DEX_ROTOM,
        .categoryName = _("Plasma"),
        .height = 3,
        .weight = 3,
        .description = COMPOUND_STRING(
            "When Rotom enters a mini stereo system\n"
            "it gains a cheery, upbeat personality.\n"
            "It may play pranks on people, blasting\n"
            "music at high volumes to make them jump."),
        .pokemonScale = 530,
        .pokemonOffset = 13,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_RotomStereo,
        .frontPicSize = MON_COORDS_SIZE(56, 48),
        .frontPicYOffset = 10,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
            ANIMCMD_FRAME(1, 15),
            ANIMCMD_FRAME(0, 15),
        ),
        .frontAnimId = ANIM_ZIGZAG_FAST,
        .enemyMonElevation = 10,
        .backPic = gMonBackPic_RotomStereo,
        .backPicSize = MON_COORDS_SIZE(64, 40),
        .backPicYOffset = 5,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_LARGE,
        .palette = gMonPalette_RotomStereo,
        .shinyPalette = gMonShinyPalette_RotomStereo,
        .iconSprite = gMonIcon_RotomStereo,
        .iconPalIndex = 5,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-1, 11, SHADOW_SIZE_L)
        FOOTPRINT(Rotom)
        OVERWORLD(
            sPicTable_RotomStereo,
            SIZE_32x32,
            SHADOW_SIZE_M,
            TRACKS_FOOT,
            sAnimTable_Following,
            gOverworldPalette_RotomStereo,
            gShinyOverworldPalette_RotomStereo
        )
        .levelUpLearnset = sRotomLevelUpLearnset,
        .teachableLearnset = sRotomTeachableLearnset,
        .formSpeciesIdTable = sRotomFormSpeciesIdTable,
        .formChangeTable = sRotomFormChangeTable,
    },

    [SPECIES_SLOWBRO_MEGA_G] =
    {
        .baseHP        = 95,
        .baseAttack    = 100,
        .baseDefense   = 95,
        .baseSpeed     = 30,
        .baseSpAttack  = 180,
        .baseSpDefense = 90,
        .types = MON_TYPES(TYPE_POISON, TYPE_PSYCHIC),
        .catchRate = 75,
        .expYield = 172,
        .evYield_Attack = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER, EGG_GROUP_WATER_1),
        .abilities = { ABILITY_REACTIVE_FIRE, ABILITY_REACTIVE_FIRE, ABILITY_REACTIVE_FIRE },
        .bodyColor = BODY_COLOR_PINK,
        .speciesName = _("Slowbro"),
        .cryId = CRY_SLOWBRO_MEGA,
        .natDexNum = NATIONAL_DEX_SLOWBRO,
        .categoryName = _("Hermit Crab"),
        .height = 20,
        .weight = 865,
        .description = COMPOUND_STRING(
            "The Mega Evolved form of a Slowbro from\n"
            "the Galar region. Unlike its Kantonian\n"
            "variant who focuses on raw defense, this\n"
            "form possesses immense firepower."),
        .pokemonScale = 256,
        .pokemonOffset = 6,
        .trainerScale = 326,
        .trainerOffset = 2,
        .frontPic = gMonFrontPic_SlowbroMegaG,
        .frontPicSize = MON_COORDS_SIZE(64, 56),
        .frontPicYOffset = 4,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_SlowbroMegaG,
        .backPicSize = MON_COORDS_SIZE(64, 48),
        .backPicYOffset = 2,
        //.backAnimId = BACK_ANIM_NONE,
        .palette = gMonPalette_SlowbroMegaG,
        .shinyPalette = gMonShinyPalette_SlowbroMegaG,
        .iconSprite = gMonIcon_SlowbroMegaG,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 9, SHADOW_SIZE_L)
        FOOTPRINT(Slowbro)
        .isGalarianForm = TRUE,
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sSlowbroGalarLevelUpLearnset,
        .teachableLearnset = sSlowbroGalarTeachableLearnset,
        .formSpeciesIdTable = sSlowbroFormSpeciesIdTable,
        .formChangeTable = sSlowbroGalarFormChangeTable,
    },

    [SPECIES_CASTFORM_MEGA] =
    {
        .baseHP        = 70,
        .baseAttack    = 60,
        .baseDefense   = 80,
        .baseSpeed     = 110,
        .baseSpAttack  = 120,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_NORMAL),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 147 : 145,
        .evYield_HP = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FAIRY, EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_WEATHERMAN, ABILITY_WEATHERMAN, ABILITY_WEATHERMAN },
        .bodyColor = BODY_COLOR_GRAY,
        .speciesName = _("Castform"),
        .cryId = CRY_CASTFORM_MEGA,
        .natDexNum = NATIONAL_DEX_CASTFORM,
        .categoryName = _("Weather"),
        .height = 8,
        .weight = 12,
        .description = COMPOUND_STRING(
            "An experiment by an ex-Weather Institute\n"
            "employee to grant Castform the power he\n"
            "believes it deserves. Mega Castform has\n"
            "gained complete control over weather."),
        .pokemonScale = 328,
        .pokemonOffset = -5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CastformMega,
        .frontPicSize = MON_COORDS_SIZE(24, 32),
        .frontPicYOffset = 17,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 17,
        .backPic = gMonBackPic_CastformMega,
        .backPicSize = MON_COORDS_SIZE(32, 64),
        .backPicYOffset = 2,
        .backAnimId = BACK_ANIM_CONVEX_DOUBLE_ARC,
        .palette = gMonPalette_CastformMega,
        .shinyPalette = gMonShinyPalette_CastformMega,
        .iconSprite = gMonIcon_CastformMega,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(1, 12, SHADOW_SIZE_M)
        FOOTPRINT(Castform)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sCastformLevelUpLearnset,
        .teachableLearnset = sCastformTeachableLearnset,
        .eggMoveLearnset = sCastformEggMoveLearnset,
        .formSpeciesIdTable = sCastformFormSpeciesIdTable,
        .formChangeTable = sCastformMegaFormChangeTable,
    },

    [SPECIES_CASTFORM_MEGA_SUNNY] =
    {
        .baseHP        = 70,
        .baseAttack    = 60,
        .baseDefense   = 80,
        .baseSpeed     = 110,
        .baseSpAttack  = 120,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_FIRE),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 147 : 145,
        .evYield_HP = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FAIRY, EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_WEATHERMAN, ABILITY_WEATHERMAN, ABILITY_WEATHERMAN },
        .bodyColor = BODY_COLOR_RED,
        .speciesName = _("Castform"),
        .cryId = CRY_CASTFORM_MEGA,
        .natDexNum = NATIONAL_DEX_CASTFORM,
        .categoryName = _("Weather"),
        .height = 8,
        .weight = 12,
        .description = COMPOUND_STRING(
            "When Mega Evolved, Sunny Form Castform's\n"
            "overwhelming heat causes everyone nearby\n"
            "to start sweating profusely as if it were\n"
            "a hot Summer day, even during Winter."),
        .pokemonScale = 328,
        .pokemonOffset = -5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CastformMegaSunny,
        .frontPicSize = MON_COORDS_SIZE(40, 48),
        .frontPicYOffset = 9,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 8,
        .backPic = gMonBackPic_CastformMegaSunny,
        .backPicSize = MON_COORDS_SIZE(56, 64),
        .backPicYOffset = 2,
        .backAnimId = BACK_ANIM_SHAKE_GLOW_RED,
        .palette = gMonPalette_CastformMegaSunny,
        .shinyPalette = gMonShinyPalette_CastformMegaSunny,
        .iconSprite = gMonIcon_CastformMegaSunny,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 11, SHADOW_SIZE_M)
        FOOTPRINT(Castform)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sCastformLevelUpLearnset,
        .teachableLearnset = sCastformTeachableLearnset,
        .eggMoveLearnset = sCastformEggMoveLearnset,
        .formSpeciesIdTable = sCastformFormSpeciesIdTable,
        .formChangeTable = sCastformMegaFormChangeTable,
    },

    [SPECIES_CASTFORM_MEGA_RAINY] =
    {
        .baseHP        = 70,
        .baseAttack    = 60,
        .baseDefense   = 80,
        .baseSpeed     = 110,
        .baseSpAttack  = 120,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_WATER),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 147 : 145,
        .evYield_HP = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FAIRY, EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_WEATHERMAN, ABILITY_WEATHERMAN, ABILITY_WEATHERMAN },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Castform"),
        .cryId = CRY_CASTFORM_MEGA,
        .natDexNum = NATIONAL_DEX_CASTFORM,
        .categoryName = _("Weather"),
        .height = 8,
        .weight = 12,
        .description = COMPOUND_STRING(
            "When Mega Evolved, Rainy Form Castform's\n"
            "immense rainstorms make those nearby feel\n"
            "like they are in the middle of a typhoon\n"
            "even if the sky was dry moments earlier."),
        .pokemonScale = 328,
        .pokemonOffset = -5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CastformMegaRainy,
        .frontPicSize = MON_COORDS_SIZE(32, 48),
        .frontPicYOffset = 9,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 6,
        .backPic = gMonBackPic_CastformMegaRainy,
        .backPicSize = MON_COORDS_SIZE(40, 64),
        .backPicYOffset = 2,
        .backAnimId = BACK_ANIM_SHRINK_GROW_VIBRATE,
        .palette = gMonPalette_CastformMegaRainy,
        .shinyPalette = gMonShinyPalette_CastformMegaRainy,
        .iconSprite = gMonIcon_CastformMegaRainy,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 9, SHADOW_SIZE_M)
        FOOTPRINT(Castform)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sCastformLevelUpLearnset,
        .teachableLearnset = sCastformTeachableLearnset,
        .eggMoveLearnset = sCastformEggMoveLearnset,
        .formSpeciesIdTable = sCastformFormSpeciesIdTable,
        .formChangeTable = sCastformMegaFormChangeTable,
    },

    [SPECIES_CASTFORM_MEGA_SNOWY] =
    {
        .baseHP        = 70,
        .baseAttack    = 60,
        .baseDefense   = 80,
        .baseSpeed     = 110,
        .baseSpAttack  = 120,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_ICE),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 147 : 145,
        .evYield_HP = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 25,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_FAIRY, EGG_GROUP_AMORPHOUS),
        .abilities = { ABILITY_WEATHERMAN, ABILITY_WEATHERMAN, ABILITY_WEATHERMAN },
        .bodyColor = BODY_COLOR_WHITE,
        .speciesName = _("Castform"),
        .cryId = CRY_CASTFORM_MEGA,
        .natDexNum = NATIONAL_DEX_CASTFORM,
        .categoryName = _("Weather"),
        .height = 8,
        .weight = 12,
        .description = COMPOUND_STRING(
            "When Mega Evolved, Snowy Form Castform's\n"
            "intense chills make those around it feel as\n"
            "if they were caught in a ferocious blizzard\n"
            "even on a hot Summer day."),
        .pokemonScale = 328,
        .pokemonOffset = -5,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CastformMegaSnowy,
        .frontPicSize = MON_COORDS_SIZE(40, 56),
        .frontPicYOffset = 8,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 7,
        .backPic = gMonBackPic_CastformMegaSnowy,
        .backPicSize = MON_COORDS_SIZE(56, 64),
        .backPicYOffset = 2,
        .backAnimId = BACK_ANIM_TRIANGLE_DOWN,
        .palette = gMonPalette_CastformMegaSnowy,
        .shinyPalette = gMonShinyPalette_CastformMegaSnowy,
        .iconSprite = gMonIcon_CastformMegaSnowy,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(0, 11, SHADOW_SIZE_M)
        FOOTPRINT(Castform)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sCastformLevelUpLearnset,
        .teachableLearnset = sCastformTeachableLearnset,
        .eggMoveLearnset = sCastformEggMoveLearnset,
        .formSpeciesIdTable = sCastformFormSpeciesIdTable,
        .formChangeTable = sCastformMegaFormChangeTable,
    },

    [SPECIES_HYDREIGON_MEGA] =
    {
        .baseHP        = 92,
        .baseAttack    = 130,
        .baseDefense   = 100,
        .baseSpeed     = 128,
        .baseSpAttack  = 150,
        .baseSpDefense = 100,
        .types = MON_TYPES(TYPE_DARK, TYPE_DRAGON),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_8) ? 300 : 270,
        .evYield_SpAttack = 3,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 40,
        .friendship = 35,
        .growthRate = GROWTH_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_DRAGON),
        .abilities = { ABILITY_FAE_HUNTER, ABILITY_FAE_HUNTER, ABILITY_FAE_HUNTER },
        .bodyColor = BODY_COLOR_BLUE,
        .noFlip = TRUE,
        .speciesName = _("Hydreigon"),
        .cryId = CRY_HYDREIGON,
        .natDexNum = NATIONAL_DEX_HYDREIGON,
        .categoryName = _("Brutal"),
        .height = 18,
        .weight = 1600,
        .description = COMPOUND_STRING(
            "After being scarred in battle by Fairy-type\n"
            "Pokémon, this Pokémon Mega Evolved to be\n"
            "more fierce. It mercilessly hunts down all\n"
            "Fairy type Pokémon to enact revenge."),
        .pokemonScale = 267,
        .pokemonOffset = 2,
        .trainerScale = 286,
        .trainerOffset = 1,
        .frontPic = gMonFrontPic_Hydreigon,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 0,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 3,
        .backPic = gMonBackPic_Hydreigon,
        .backPicSize = MON_COORDS_SIZE(64, 56),
        .backPicYOffset = 11,
        .backAnimId = BACK_ANIM_GROW_STUTTER,
        .palette = gMonPalette_Hydreigon,
        .shinyPalette = gMonShinyPalette_Hydreigon,
        .iconSprite = gMonIcon_Hydreigon,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(1, 16, SHADOW_SIZE_M)
        FOOTPRINT(Hydreigon)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sHydreigonLevelUpLearnset,
        .teachableLearnset = sHydreigonTeachableLearnset,
        .formSpeciesIdTable = sHydreigonFormSpeciesIdTable,
        .formChangeTable = sHydreigonFormChangeTable,
    },

    [SPECIES_TSAREENA_MEGA] =
    {
        .baseHP        = 72,
        .baseAttack    = 140,
        .baseDefense   = 113,
        .baseSpeed     = 102,
        .baseSpAttack  = 70,
        .baseSpDefense = 113,
        .types = MON_TYPES(TYPE_GRASS, TYPE_FIGHTING),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_8) ? 255 : 230,
        .evYield_Attack = 3,
        .genderRatio = MON_FEMALE,
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_GRASS),
        .abilities = { ABILITY_IRON_THIGHS, ABILITY_IRON_THIGHS, ABILITY_IRON_THIGHS },
        .bodyColor = BODY_COLOR_PURPLE,
        .noFlip = TRUE,
        .speciesName = _("Tsareena"),
        .cryId = CRY_TSAREENA,
        .natDexNum = NATIONAL_DEX_TSAREENA,
        .categoryName = _("Fruit"),
        .height = 12,
        .weight = 214,
        .description = COMPOUND_STRING(
            "Mega Evolution has only further enhanced\n"
            "the muscles in Tsareena's legs. The kicks\n"
            "it delivers can punch through most things\n"
            "with very little effort."),
        .pokemonScale = 282,
        .pokemonOffset = 4,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_Tsareena,
        .frontPicSize = MON_COORDS_SIZE(56, 64),
        .frontPicYOffset = 1,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_Tsareena,
        .backPicSize = MON_COORDS_SIZE(56, 56),
        .backPicYOffset = 6,
        //.backAnimId = BACK_ANIM_NONE,
        .palette = gMonPalette_Tsareena,
        .shinyPalette = gMonShinyPalette_Tsareena,
        .iconSprite = gMonIcon_Tsareena,
        .iconPalIndex = 1,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(1, 13, SHADOW_SIZE_M)
        FOOTPRINT(Tsareena)
        .levelUpLearnset = sTsareenaLevelUpLearnset,
        .teachableLearnset = sTsareenaTeachableLearnset,
        .formSpeciesIdTable = sTsareenaFormSpeciesIdTable,
        .formChangeTable = sTsareenaFormChangeTable,
    },

    [SPECIES_KLEAVOR_MEGA] =
    {
        .baseHP        = 70,
        .baseAttack    = 155,
        .baseDefense   = 115,
        .baseSpeed     = 125,
        .baseSpAttack  = 55,
        .baseSpDefense = 80,
        .types = MON_TYPES(TYPE_BUG, TYPE_ROCK),
        .catchRate = 15,
        .expYield = 175,
        .evYield_Attack = 3,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_BUG),
        .abilities = { ABILITY_SHARPNESS, ABILITY_SHARPNESS, ABILITY_SHARPNESS },
        .bodyColor = BODY_COLOR_BROWN,
        .speciesName = _("Kleavor"),
        .cryId = CRY_KLEAVOR,
        .natDexNum = NATIONAL_DEX_KLEAVOR,
        .categoryName = _("Axe"),
        .height = 18,
        .weight = 890,
        .description = COMPOUND_STRING(
            "A violent creature that fells trees with\n"
            "its crude axes and shields itself with hard\n"
            "stone. Should one encounter this Pokémon\n"
            "in the wild, one's only recourse is to flee."),
        .pokemonScale = 267,
        .pokemonOffset = 2,
        .trainerScale = 286,
        .trainerOffset = 1,
        .frontPic = gMonFrontPic_Kleavor,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 0,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_Kleavor,
        .backPicSize = MON_COORDS_SIZE(64, 56),
        .backPicYOffset = 4,
        //.backAnimId = BACK_ANIM_NONE,
        .palette = gMonPalette_Kleavor,
        .shinyPalette = gMonShinyPalette_Kleavor,
        .iconSprite = gMonIcon_Kleavor,
        .iconPalIndex = 2,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(2, 12, SHADOW_SIZE_XL_BATTLE_ONLY)
        FOOTPRINT(Kleavor)
        .levelUpLearnset = sKleavorLevelUpLearnset,
        .teachableLearnset = sKleavorTeachableLearnset,
    },

    [SPECIES_LUMINEON_MEGA] =
    {
        .baseHP        = 69,
        .baseAttack    = 59,
        .baseDefense   = 116,
        .baseSpeed     = 101,
        .baseSpAttack  = 99,
        .baseSpDefense = 116,
        .types = MON_TYPES(TYPE_WATER, TYPE_FAIRY),
        .catchRate = 75,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 161 : 156,
        .evYield_Speed = 2,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_ERRATIC,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_2),
        .abilities = { ABILITY_OCEAN_BREEZE, ABILITY_OCEAN_BREEZE, ABILITY_OCEAN_BREEZE },
        .bodyColor = BODY_COLOR_BLUE,
        .speciesName = _("Lumineon"),
        .cryId = CRY_LUMINEON_MEGA,
        .natDexNum = NATIONAL_DEX_LUMINEON,
        .categoryName = _("Neon"),
        .height = 18,
        .weight = 265,
        .description = COMPOUND_STRING(
            "The sight of Mega Lumineon glowing from\n"
            "the depths of the ocean is said to be\n"
            "once of the most beautiful sights in the\n"
            "world, making it the goal of many to see."),
        .pokemonScale = 256,
        .pokemonOffset = 1,
        .trainerScale = 282,
        .trainerOffset = 2,
        .frontPic = gMonFrontPic_LumineonMega,
        .frontPicSize = MON_COORDS_SIZE(56, 56),
        .frontPicYOffset = 4,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .enemyMonElevation = 8,
        .backPic = gMonBackPic_LumineonMega,
        .backPicSize = MON_COORDS_SIZE(56, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_CONVEX_DOUBLE_ARC,
        .palette = gMonPalette_LumineonMega,
        .shinyPalette = gMonShinyPalette_LumineonMega,
        .iconSprite = gMonIcon_LumineonMega,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-1, 14, SHADOW_SIZE_L)
        FOOTPRINT(Lumineon)
        .levelUpLearnset = sLumineonLevelUpLearnset,
        .teachableLearnset = sLumineonTeachableLearnset,
        .formSpeciesIdTable = sLumineonFormSpeciesIdTable,
        .formChangeTable = sLumineonFormChangeTable,
    },

    [SPECIES_CHARIZARD_MEGA_Z] =
    {
        .baseHP        = 78,
        .baseAttack    = 126,
        .baseDefense   = 88,
        .baseSpeed     = 126,
        .baseSpAttack  = 126,
        .baseSpDefense = 90,
        .types = MON_TYPES(TYPE_FIRE, TYPE_GROUND),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_8) ? 317 : 285,
        .evYield_SpAttack = 3,
        .genderRatio = PERCENT_FEMALE(12.5),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER, EGG_GROUP_DRAGON),
        .abilities = { ABILITY_NEPOTISM, ABILITY_NEPOTISM, ABILITY_NEPOTISM },
        .bodyColor = BODY_COLOR_RED,
        .speciesName = _("Charizard"),
        .cryId = CRY_CHARIZARD_MEGA_Z,
        .natDexNum = NATIONAL_DEX_CHARIZARD,
        .categoryName = _("Flame"),
        .height = 17,
        .weight = 725,
        .description = COMPOUND_STRING(
            "\n"
            "How many Mega Evolutions does\n"
            "   Charizard even need???"),
        .pokemonScale = 256,
        .pokemonOffset = 1,
        .trainerScale = 302,
        .trainerOffset = 3,
        .frontPic = gMonFrontPic_CharizardMegaZ,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 7,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_CharizardMegaZ,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_SHAKE_GLOW_RED,
        .palette = gMonPalette_CharizardMegaZ,
        .shinyPalette = gMonShinyPalette_CharizardMegaZ,
        .iconSprite = gMonIcon_CharizardMegaZ,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-1, 5, SHADOW_SIZE_L)
        FOOTPRINT(Charizard)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sCharizardLevelUpLearnset,
        .teachableLearnset = sCharizardTeachableLearnset,
        .formSpeciesIdTable = sCharizardFormSpeciesIdTable,
        .formChangeTable = sCharizardMegaZFormChangeTable,
    },

    [SPECIES_CHARIZARD_OMEGA_Z] =
    {
        .baseHP        = 218,
        .baseAttack    = 126,
        .baseDefense   = 88,
        .baseSpeed     = 106,
        .baseSpAttack  = 126,
        .baseSpDefense = 90,
        .types = MON_TYPES(TYPE_FIRE, TYPE_GROUND),
        .catchRate = 45,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_8) ? 317 : 285,
        .evYield_SpAttack = 3,
        .genderRatio = PERCENT_FEMALE(12.5),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_MONSTER, EGG_GROUP_DRAGON),
        .abilities = { ABILITY_NEPOTISM, ABILITY_NEPOTISM, ABILITY_NEPOTISM },
        .bodyColor = BODY_COLOR_RED,
        .speciesName = _("Charizard"),
        .cryId = CRY_CHARIZARD_OMEGA_Z,
        .natDexNum = NATIONAL_DEX_CHARIZARD,
        .categoryName = _("Flame"),
        .height = 17,
        .weight = 725,
        .description = COMPOUND_STRING(
            "\n"
            "Okay now this is just\n"
            " getting ridiculous."),
        .pokemonScale = 256,
        .pokemonOffset = 1,
        .trainerScale = 302,
        .trainerOffset = 3,
        .frontPic = gMonFrontPic_CharizardOmegaZ,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 7,
        .frontAnimFrames = sAnims_SingleFramePlaceHolder,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_CharizardOmegaZ,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 0,
        .backAnimId = BACK_ANIM_SHAKE_GLOW_GREEN,
        .palette = gMonPalette_CharizardOmegaZ,
        .shinyPalette = gMonShinyPalette_CharizardOmegaZ,
        .iconSprite = gMonIcon_CharizardOmegaZ,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(-1, 5, SHADOW_SIZE_L)
        FOOTPRINT(Charizard)
        .isMegaEvolution = TRUE,
        .levelUpLearnset = sCharizardLevelUpLearnset,
        .teachableLearnset = sCharizardTeachableLearnset,
        .formSpeciesIdTable = sCharizardFormSpeciesIdTable,
        .formChangeTable = sCharizardFormChangeTable,
    },

    [SPECIES_MAGIKARP_DARK] =
    {
        .baseHP        = 111,
        .baseAttack    = 111,
        .baseDefense   = 111,
        .baseSpeed     = 111,
        .baseSpAttack  = 111,
        .baseSpDefense = 111,
        .types = MON_TYPES(TYPE_DARK, TYPE_WATER),
        .catchRate = 255,
        .expYield = (P_UPDATED_EXP_YIELDS >= GEN_5) ? 40 : 20,
        .evYield_Speed = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 5,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_SLOW,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_WATER_2, EGG_GROUP_DRAGON),
        .abilities = { ABILITY_ABYSSAL_FLOOD, ABILITY_NONE, ABILITY_ABYSSAL_FLOOD },
        .bodyColor = BODY_COLOR_BLACK,
        .speciesName = _("Magikarp"),
        .cryId = CRY_MAGIKARP,
        .natDexNum = NATIONAL_DEX_MAGIKARP,
        .categoryName = _("Abyss"),
        .height = 12,
        .weight = 220,
        .description = COMPOUND_STRING(
            "Dark, abyssal energies from a stone of\n"
            "unknown origins caused a stark change\n"
            "in Magikarp's genetic makeup, granting\n"
            "immense power and thirst for annihilation."),
        .pokemonScale = 264,
        .pokemonOffset = 4,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_MagikarpDark,
        .frontPicSize = MON_COORDS_SIZE(48, 56),
        .frontPicYOffset = 3,
        .frontAnimFrames = ANIM_FRAMES(
            ANIMCMD_FRAME(0, 8),
            ANIMCMD_FRAME(1, 8),
            ANIMCMD_FRAME(0, 8),
            ANIMCMD_FRAME(1, 8),
            ANIMCMD_FRAME(0, 8),
            ANIMCMD_FRAME(1, 8),
            ANIMCMD_FRAME(0, 8),
            ANIMCMD_FRAME(1, 8),
            ANIMCMD_FRAME(0, 8),
        ),
        .frontAnimId = ANIM_BOUNCE_ROTATE_TO_SIDES,
        .backPic = gMonBackPic_MagikarpDark,
        .backPicSize = MON_COORDS_SIZE(64, 56),
        .backPicYOffset = 6,
        .backAnimId = BACK_ANIM_CONCAVE_ARC_LARGE,
        .palette = gMonPalette_MagikarpDark,
        .shinyPalette = gMonShinyPalette_MagikarpDark,
        .iconSprite = gMonIcon_MagikarpDark,
        .iconPalIndex = 0,
        .pokemonJumpType = PKMN_JUMP_TYPE_NONE,
        SHADOW(1, 10, SHADOW_SIZE_L)
        FOOTPRINT(Magikarp)
        .teachingType = TM_ILLITERATE,
        .levelUpLearnset = sMagikarpLevelUpLearnset,
        .teachableLearnset = sMagikarpTeachableLearnset,
        .eggMoveLearnset = sMagikarpEggMoveLearnset,
        .formSpeciesIdTable = sMagikarpFormSpeciesIdTable,
        .formChangeTable = sMagikarpFormChangeTable,
        .evolutions = EVOLUTION({EVO_LEVEL, 20, SPECIES_GYARADOS}),
    },

    /*
    [SPECIES_NONE] =
    {
        .baseHP        = 1,
        .baseAttack    = 1,
        .baseDefense   = 1,
        .baseSpeed     = 1,
        .baseSpAttack  = 1,
        .baseSpDefense = 1,
        .types = MON_TYPES(TYPE_MYSTERY),
        .catchRate = 255,
        .expYield = 67,
        .evYield_HP = 1,
        .evYield_Defense = 1,
        .evYield_SpDefense = 1,
        .genderRatio = PERCENT_FEMALE(50),
        .eggCycles = 20,
        .friendship = STANDARD_FRIENDSHIP,
        .growthRate = GROWTH_MEDIUM_FAST,
        .eggGroups = MON_EGG_GROUPS(EGG_GROUP_NO_EGGS_DISCOVERED),
        .abilities = { ABILITY_NONE, ABILITY_CURSED_BODY, ABILITY_DAMP },
        .bodyColor = BODY_COLOR_BLACK,
        .speciesName = _("??????????"),
        .cryId = CRY_NONE,
        .natDexNum = NATIONAL_DEX_NONE,
        .categoryName = _("Unknown"),
        .height = 0,
        .weight = 0,
        .description = COMPOUND_STRING(
            "This is a newly discovered Pokémon.\n"
            "It is currently under investigation.\n"
            "No detailed information is available\n"
            "at this time."),
        .pokemonScale = 256,
        .pokemonOffset = 0,
        .trainerScale = 256,
        .trainerOffset = 0,
        .frontPic = gMonFrontPic_CircledQuestionMark,
        .frontPicSize = MON_COORDS_SIZE(64, 64),
        .frontPicYOffset = 0,
        .frontAnimFrames = sAnims_None,
        //.frontAnimId = ANIM_V_SQUISH_AND_BOUNCE,
        .backPic = gMonBackPic_CircledQuestionMark,
        .backPicSize = MON_COORDS_SIZE(64, 64),
        .backPicYOffset = 7,
#if P_GENDER_DIFFERENCES
        .frontPicFemale = gMonFrontPic_CircledQuestionMark,
        .frontPicSizeFemale = MON_COORDS_SIZE(64, 64),
        .backPicFemale = gMonBackPic_CircledQuestionMarkF,
        .backPicSizeFemale = MON_COORDS_SIZE(64, 64),
        .paletteFemale = gMonPalette_CircledQuestionMarkF,
        .shinyPaletteFemale = gMonShinyPalette_CircledQuestionMarkF,
        .iconSpriteFemale = gMonIcon_QuestionMarkF,
        .iconPalIndexFemale = 1,
#endif //P_GENDER_DIFFERENCES
        .backAnimId = BACK_ANIM_NONE,
        .palette = gMonPalette_CircledQuestionMark,
        .shinyPalette = gMonShinyPalette_CircledQuestionMark,
        .iconSprite = gMonIcon_QuestionMark,
        .iconPalIndex = 0,
        FOOTPRINT(QuestionMark)
        .levelUpLearnset = sNoneLevelUpLearnset,
        .teachableLearnset = sNoneTeachableLearnset,
        .evolutions = EVOLUTION({EVO_LEVEL, 100, SPECIES_NONE},
                                {EVO_ITEM, ITEM_MOOMOO_MILK, SPECIES_NONE}),
        //.formSpeciesIdTable = sNoneFormSpeciesIdTable,
        //.formChangeTable = sNoneFormChangeTable,
        //.perfectIVCount = NUM_STATS,
    },
    */
};

const struct EggData gEggDatas[EGG_ID_COUNT] =
{
#include "egg_data.h"
};
