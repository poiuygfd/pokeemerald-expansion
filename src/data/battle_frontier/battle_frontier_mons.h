const struct TrainerMon gBattleFrontierMons[NUM_FRONTIER_MONS] =
{
    // Low Rating Mons
    [FRONTIER_MON_BEAUTIFLY_1] = {
        .species = SPECIES_BEAUTIFLY,
        .moves = {MOVE_SILVER_WIND, MOVE_MEGA_DRAIN, MOVE_ATTRACT, MOVE_WHIRLWIND},
        .heldItem = ITEM_MENTAL_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEAUTIFLY_2] = {
        .species = SPECIES_BEAUTIFLY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSTOX_1] = {
        .species = SPECIES_DUSTOX,
        .moves = {MOVE_SILVER_WIND, MOVE_TOXIC, MOVE_PSYBEAM, MOVE_WHIRLWIND},
        .heldItem = ITEM_SILVER_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSTOX_2] = {
        .species = SPECIES_DUSTOX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIDGEOT_1] = {
        .species = SPECIES_PIDGEOT,
        .moves = {MOVE_AERIAL_ACE, MOVE_FEATHER_DANCE, MOVE_MUD_SLAP, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIDGEOT_2] = {
        .species = SPECIES_PIDGEOT,
        .moves = {MOVE_RETURN, MOVE_AERIAL_ACE, MOVE_STEEL_WING, MOVE_MUD_SLAP},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIGHTYENA_1] = {
        .species = SPECIES_MIGHTYENA,
        .moves = {MOVE_BITE, MOVE_POISON_FANG, MOVE_TAUNT, MOVE_ROAR},
        .heldItem = ITEM_MENTAL_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIGHTYENA_2] = {
        .species = SPECIES_MIGHTYENA,
        .moves = {MOVE_CRUNCH, MOVE_SHADOW_BALL, MOVE_FRUSTRATION, MOVE_SCARY_FACE},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUBWOOL_1] = {
        .species = SPECIES_DUBWOOL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUBWOOL_2] = {
        .species = SPECIES_DUBWOOL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIMISAGE_1] = {
        .species = SPECIES_SIMISAGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIMISAGE_2] = {
        .species = SPECIES_SIMISAGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIMISEAR_1] = {
        .species = SPECIES_SIMISEAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIMISEAR_2] = {
        .species = SPECIES_SIMISEAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIMIPOUR_1] = {
        .species = SPECIES_SIMIPOUR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIMIPOUR_2] = {
        .species = SPECIES_SIMIPOUR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAPPLE_1] = {
        .species = SPECIES_FLAPPLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAPPLE_2] = {
        .species = SPECIES_FLAPPLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_APPLETUN_1] = {
        .species = SPECIES_APPLETUN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_APPLETUN_2] = {
        .species = SPECIES_APPLETUN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LYCANROC_MD_1] = {
        .species = SPECIES_LYCANROC_MIDDAY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LYCANROC_MD_2] = {
        .species = SPECIES_LYCANROC_MIDDAY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LYCANROC_MN_1] = {
        .species = SPECIES_LYCANROC_MIDNIGHT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LYCANROC_MN_2] = {
        .species = SPECIES_LYCANROC_MIDNIGHT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXPLOUD_1] = {
        .species = SPECIES_EXPLOUD,
        .moves = {MOVE_HYPER_VOICE, MOVE_SHADOW_BALL, MOVE_SLEEP_TALK, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXPLOUD_2] = {
        .species = SPECIES_EXPLOUD,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_EARTHQUAKE, MOVE_COUNTER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEOWSTIC_M] = {
        .species = SPECIES_MEOWSTIC_M,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEOWSTIC_F] = {
        .species = SPECIES_MEOWSTIC_F,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELCATTY_1] = {
        .species = SPECIES_DELCATTY,
        .moves = {MOVE_SECRET_POWER, MOVE_FEINT_ATTACK, MOVE_DOUBLE_TEAM, MOVE_HEAL_BELL},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELCATTY_2] = {
        .species = SPECIES_DELCATTY,
        .moves = {MOVE_FAKE_TEARS, MOVE_SING, MOVE_THUNDERBOLT, MOVE_ICE_BEAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOPUNNY_1] = {
        .species = SPECIES_LOPUNNY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOPUNNY_2] = {
        .species = SPECIES_LOPUNNY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FURFROU_1] = {
        .species = SPECIES_FURFROU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FURFROU_2] = {
        .species = SPECIES_FURFROU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PROBOPASS_1] = {
        .species = SPECIES_PROBOPASS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PROBOPASS_2] = {
        .species = SPECIES_PROBOPASS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CARBINK_1] = {
        .species = SPECIES_CARBINK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CARBINK_2] = {
        .species = SPECIES_CARBINK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SABLEYE_1] = {
        .species = SPECIES_SABLEYE,
        .moves = {MOVE_FEINT_ATTACK, MOVE_CONFUSE_RAY, MOVE_KNOCK_OFF, MOVE_FAKE_OUT},
        .heldItem = ITEM_BLACK_GLASSES,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_LONELY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SABLEYE_2] = {
        .species = SPECIES_SABLEYE,
        .moves = {MOVE_SHADOW_BALL, MOVE_FEINT_ATTACK, MOVE_CONFUSE_RAY, MOVE_RECOVER},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAWILE_1] = {
        .species = SPECIES_MAWILE,
        .moves = {MOVE_CRUNCH, MOVE_FAKE_TEARS, MOVE_IRON_DEFENSE, MOVE_BATON_PASS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAWILE_2] = {
        .species = SPECIES_MAWILE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANECTRIC_1] = {
        .species = SPECIES_MANECTRIC,
        .moves = {MOVE_THUNDERBOLT, MOVE_FLASH, MOVE_QUICK_ATTACK, MOVE_ROAR},
        .heldItem = ITEM_MAGNET,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANECTRIC_2] = {
        .species = SPECIES_MANECTRIC,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_CRUNCH, MOVE_ROAR},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PYROAR_1] = {
        .species = SPECIES_PYROAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PYROAR_2] = {
        .species = SPECIES_PYROAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PLUSLE_1] = {
        .species = SPECIES_PLUSLE,
        .moves = {MOVE_SPARK, MOVE_FAKE_TEARS, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PLUSLE_2] = {
        .species = SPECIES_PLUSLE,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_SEISMIC_TOSS, MOVE_WISH},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MINUN_1] = {
        .species = SPECIES_MINUN,
        .moves = {MOVE_SPARK, MOVE_CHARM, MOVE_ENCORE, MOVE_HELPING_HAND},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MINUN_2] = {
        .species = SPECIES_MINUN,
        .moves = {MOVE_THUNDERBOLT, MOVE_ATTRACT, MOVE_CHARM, MOVE_WISH},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWALOT_1] = {
        .species = SPECIES_SWALOT,
        .moves = {MOVE_STOCKPILE, MOVE_SWALLOW, MOVE_SPIT_UP, MOVE_SLUDGE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWALOT_2] = {
        .species = SPECIES_SWALOT,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_BODY_SLAM, MOVE_COUNTER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VILEPLUME_1] = {
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_PETAL_DANCE, MOVE_MOONLIGHT, MOVE_AROMATHERAPY},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VILEPLUME_2] = {
        .species = SPECIES_VILEPLUME,
        .moves = {MOVE_INGRAIN, MOVE_DOUBLE_TEAM, MOVE_TOXIC, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLOSSOM_1] = {
        .species = SPECIES_BELLOSSOM,
        .moves = {MOVE_PETAL_DANCE, MOVE_SAFEGUARD, MOVE_SUNNY_DAY, MOVE_SYNTHESIS},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLOSSOM_2] = {
        .species = SPECIES_BELLOSSOM,
        .moves = {MOVE_SOLAR_BEAM, MOVE_ATTRACT, MOVE_SUNNY_DAY, MOVE_SYNTHESIS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLBEAT_1] = {
        .species = SPECIES_VOLBEAT,
        .moves = {MOVE_SILVER_WIND, MOVE_CONFUSE_RAY, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLBEAT_2] = {
        .species = SPECIES_VOLBEAT,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_THUNDERBOLT, MOVE_ICE_PUNCH, MOVE_TAIL_GLOW},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ILLUMISE_1] = {
        .species = SPECIES_ILLUMISE,
        .moves = {MOVE_SILVER_WIND, MOVE_WISH, MOVE_QUICK_ATTACK, MOVE_HELPING_HAND},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ILLUMISE_2] = {
        .species = SPECIES_ILLUMISE,
        .moves = {MOVE_SILVER_WIND, MOVE_THUNDERBOLT, MOVE_ICE_PUNCH, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORICORIO_B] = {
        .species = SPECIES_ORICORIO_BAILE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORICORIO_PA] = {
        .species = SPECIES_ORICORIO_PAU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCOVILLAIN_1] = {
        .species = SPECIES_SCOVILLAIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCOVILLAIN_2] = {
        .species = SPECIES_SCOVILLAIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CAMERUPT_1] = {
        .species = SPECIES_CAMERUPT,
        .moves = {MOVE_MAGNITUDE, MOVE_PROTECT, MOVE_SANDSTORM, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CAMERUPT_2] = {
        .species = SPECIES_CAMERUPT,
        .moves = {MOVE_EARTHQUAKE, MOVE_ERUPTION, MOVE_BODY_SLAM, MOVE_SCARY_FACE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGCARGO_1] = {
        .species = SPECIES_MAGCARGO,
        .moves = {MOVE_ROCK_SLIDE, MOVE_EMBER, MOVE_ACID_ARMOR, MOVE_SANDSTORM},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_GENTLE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGCARGO_2] = {
        .species = SPECIES_MAGCARGO,
        .moves = {MOVE_OVERHEAT, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_BODY_SLAM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPINDA_1] = {
        .species = SPECIES_SPINDA,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_TEETER_DANCE, MOVE_PSYBEAM, MOVE_FEINT_ATTACK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPINDA_2] = {
        .species = SPECIES_SPINDA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FALINKS_1] = {
        .species = SPECIES_FALINKS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FALINKS_2] = {
        .species = SPECIES_FALINKS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALTARIA_1] = {
        .species = SPECIES_ALTARIA,
        .moves = {MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_REFRESH, MOVE_BODY_SLAM},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALTARIA_2] = {
        .species = SPECIES_ALTARIA,
        .moves = {MOVE_PERISH_SONG, MOVE_DRAGON_BREATH, MOVE_PURSUIT, MOVE_ATTRACT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEVIPER_1] = {
        .species = SPECIES_SEVIPER,
        .moves = {MOVE_POISON_TAIL, MOVE_BITE, MOVE_GLARE, MOVE_SCREECH},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEVIPER_2] = {
        .species = SPECIES_SEVIPER,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_CRUNCH, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUNATONE_1] = {
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_CONFUSION, MOVE_COSMIC_POWER, MOVE_LIGHT_SCREEN, MOVE_SANDSTORM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUNATONE_2] = {
        .species = SPECIES_LUNATONE,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_BEAM, MOVE_COSMIC_POWER, MOVE_CALM_MIND},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SOLROCK_1] = {
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_CONFUSION, MOVE_FIRE_SPIN, MOVE_LIGHT_SCREEN, MOVE_SANDSTORM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SOLROCK_2] = {
        .species = SPECIES_SOLROCK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_COSMIC_POWER, MOVE_OVERHEAT},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MINIOR_1] = {
        .species = SPECIES_MINIOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MINIOR_2] = {
        .species = SPECIES_MINIOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLAWF_1] = {
        .species = SPECIES_KLAWF,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLAWF_2] = {
        .species = SPECIES_KLAWF,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRUMPIG_1] = {
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYBEAM, MOVE_CONFUSE_RAY, MOVE_FUTURE_SIGHT, MOVE_MAGIC_COAT},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRUMPIG_2] = {
        .species = SPECIES_GRUMPIG,
        .moves = {MOVE_PSYCHIC, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PANGORO_1] = {
        .species = SPECIES_PANGORO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PANGORO_2] = {
        .species = SPECIES_PANGORO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STUNFISK_1] = {
        .species = SPECIES_STUNFISK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STUNFISK_2] = {
        .species = SPECIES_STUNFISK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STUNFISK_G_1] = {
        .species = SPECIES_STUNFISK_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STUNFISK_G_2] = {
        .species = SPECIES_STUNFISK_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CACTURNE_1] = {
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_NEEDLE_ARM, MOVE_FEINT_ATTACK, MOVE_ACID, MOVE_MEGA_PUNCH},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_HASTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CACTURNE_2] = {
        .species = SPECIES_CACTURNE,
        .moves = {MOVE_MEGA_KICK, MOVE_TEETER_DANCE, MOVE_FEINT_ATTACK, MOVE_SANDSTORM},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RABSCA_1] = {
        .species = SPECIES_RABSCA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RABSCA_2] = {
        .species = SPECIES_RABSCA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIGILYPH_1] = {
        .species = SPECIES_SIGILYPH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIGILYPH_2] = {
        .species = SPECIES_SIGILYPH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_1] = {
        .species = SPECIES_ROTOM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_2] = {
        .species = SPECIES_ROTOM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WIGGLYTUFF_1] = {
        .species = SPECIES_WIGGLYTUFF,
        .moves = {MOVE_SING, MOVE_DISABLE, MOVE_WISH, MOVE_SECRET_POWER},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WIGGLYTUFF_2] = {
        .species = SPECIES_WIGGLYTUFF,
        .moves = {MOVE_FAKE_TEARS, MOVE_SING, MOVE_DREAM_EATER, MOVE_BRICK_BREAK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOGOAT_1] = {
        .species = SPECIES_GOGOAT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOGOAT_2] = {
        .species = SPECIES_GOGOAT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORANGURU_1] = {
        .species = SPECIES_ORANGURU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORANGURU_2] = {
        .species = SPECIES_ORANGURU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TROPIUS_1] = {
        .species = SPECIES_TROPIUS,
        .moves = {MOVE_MAGICAL_LEAF, MOVE_WHIRLWIND, MOVE_AERIAL_ACE, MOVE_STEEL_WING},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TROPIUS_2] = {
        .species = SPECIES_TROPIUS,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_SYNTHESIS, MOVE_BODY_SLAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KECLEON_1] = {
        .species = SPECIES_KECLEON,
        .moves = {MOVE_SECRET_POWER, MOVE_PSYBEAM, MOVE_MAGIC_COAT, MOVE_SEISMIC_TOSS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 170, 0, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KECLEON_2] = {
        .species = SPECIES_KECLEON,
        .moves = {MOVE_TRICK, MOVE_BRICK_BREAK, MOVE_SHADOW_BALL, MOVE_SKILL_SWAP},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CASTFORM_1] = {
        .species = SPECIES_CASTFORM_NORMAL,
        .moves = {MOVE_EMBER, MOVE_WATER_PULSE, MOVE_SHOCK_WAVE, MOVE_ICY_WIND},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_HASTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CASTFORM_2] = {
        .species = SPECIES_CASTFORM_NORMAL,
        .moves = {MOVE_THUNDERBOLT, MOVE_FLAMETHROWER, MOVE_ICE_BEAM, MOVE_WATER_PULSE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KOMALA_1] = {
        .species = SPECIES_KOMALA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KOMALA_2] = {
        .species = SPECIES_KOMALA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BANETTE_1] = {
        .species = SPECIES_BANETTE,
        .moves = {MOVE_NIGHT_SHADE, MOVE_WILL_O_WISP, MOVE_SPITE, MOVE_KNOCK_OFF},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BANETTE_2] = {
        .species = SPECIES_BANETTE,
        .moves = {MOVE_SHADOW_BALL, MOVE_FRUSTRATION, MOVE_SCREECH, MOVE_WILL_O_WISP},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSKNOIR_1] = {
        .species = SPECIES_DUSKNOIR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUSKNOIR_2] = {
        .species = SPECIES_DUSKNOIR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABSOL_1] = {
        .species = SPECIES_ABSOL,
        .moves = {MOVE_BITE, MOVE_RAZOR_WIND, MOVE_FUTURE_SIGHT, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABSOL_2] = {
        .species = SPECIES_ABSOL,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_SHADOW_BALL, MOVE_AERIAL_ACE, MOVE_IRON_TAIL},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHIMECHO_1] = {
        .species = SPECIES_CHIMECHO,
        .moves = {MOVE_PSYWAVE, MOVE_TAKE_DOWN, MOVE_HEAL_BELL, MOVE_SAFEGUARD},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHIMECHO_2] = {
        .species = SPECIES_CHIMECHO,
        .moves = {MOVE_PSYCHIC, MOVE_HYPNOSIS, MOVE_DREAM_EATER, MOVE_HEAL_BELL},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_XATU_1] = {
        .species = SPECIES_XATU,
        .moves = {MOVE_DRILL_PECK, MOVE_NIGHT_SHADE, MOVE_WISH, MOVE_FUTURE_SIGHT},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_XATU_2] = {
        .species = SPECIES_XATU,
        .moves = {MOVE_FLY, MOVE_TOXIC, MOVE_CONFUSE_RAY, MOVE_ATTRACT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODRIO_1] = {
        .species = SPECIES_DODRIO,
        .moves = {MOVE_DRILL_PECK, MOVE_TRI_ATTACK, MOVE_SLEEP_TALK, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DODRIO_2] = {
        .species = SPECIES_DODRIO,
        .moves = {MOVE_DRILL_PECK, MOVE_DOUBLE_EDGE, MOVE_FEINT_ATTACK, MOVE_PROTECT},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRAMORANT_1] = {
        .species = SPECIES_CRAMORANT_NORMAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRAMORANT_2] = {
        .species = SPECIES_CRAMORANT_NORMAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHARPEDO_1] = {
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_SLASH, MOVE_BITE, MOVE_WATER_PULSE, MOVE_SCARY_FACE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHARPEDO_2] = {
        .species = SPECIES_SHARPEDO,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_CRUNCH, MOVE_EARTHQUAKE, MOVE_SURF},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISCASH_1] = {
        .species = SPECIES_WHISCASH,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_AMNESIA, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHISCASH_2] = {
        .species = SPECIES_WHISCASH,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_SPARK, MOVE_FUTURE_SIGHT},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUMINEON_1] = {
        .species = SPECIES_LUMINEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUMINEON_2] = {
        .species = SPECIES_LUMINEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DREDNAW_1] = {
        .species = SPECIES_DREDNAW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DREDNAW_2] = {
        .species = SPECIES_DREDNAW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILORD_1] = {
        .species = SPECIES_WAILORD,
        .moves = {MOVE_SURF, MOVE_ICY_WIND, MOVE_BODY_SLAM, MOVE_ROAR},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WAILORD_2] = {
        .species = SPECIES_WAILORD,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_REST, MOVE_CURSE, MOVE_AMNESIA},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUVDISC_1] = {
        .species = SPECIES_LUVDISC,
        .moves = {MOVE_SWEET_KISS, MOVE_ATTRACT, MOVE_DIVE, MOVE_RAIN_DANCE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUVDISC_2] = {
        .species = SPECIES_,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PYUKUMUKU_1] = {
        .species = SPECIES_PYUKUMUKU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PYUKUMUKU_2] = {
        .species = SPECIES_PYUKUMUKU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TATSUGIRI_1] = {
        .species = SPECIES_TATSUGIRI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TATSUGIRI_2] = {
        .species = SPECIES_TATSUGIRI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELIBIRD_1] = {
        .species = SPECIES_DELIBIRD,
        .moves = {MOVE_PRESENT, MOVE_ICE_BALL, MOVE_AERIAL_ACE, MOVE_HAIL},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELIBIRD_2] = {
        .species = SPECIES_DELIBIRD,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLALIE_1] = {
        .species = SPECIES_GLALIE,
        .moves = {MOVE_ICE_BEAM, MOVE_CRUNCH, MOVE_HAIL, MOVE_PROTECT},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLALIE_2] = {
        .species = SPECIES_GLALIE,
        .moves = {MOVE_EXPLOSION, MOVE_ENDURE, MOVE_BODY_SLAM, MOVE_ICY_WIND},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FROSLASS_1] = {
        .species = SPECIES_FROSLASS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FROSLASS_2] = {
        .species = SPECIES_FROSLASS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AVALUGG_1] = {
        .species = SPECIES_AVALUGG,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AVALUGG_2] = {
        .species = SPECIES_AVALUGG,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AVALUGG_H_1] = {
        .species = SPECIES_AVALUGG_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AVALUGG_H_2] = {
        .species = SPECIES_AVALUGG_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRYOGONAL_1] = {
        .species = SPECIES_CRYOGONAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRYOGONAL_2] = {
        .species = SPECIES_CRYOGONAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HUNTAIL_1] = {
        .species = SPECIES_HUNTAIL,
        .moves = {MOVE_WHIRLPOOL, MOVE_SCARY_FACE, MOVE_MUD_SLAP, MOVE_BITE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HUNTAIL_2] = {
        .species = SPECIES_HUNTAIL,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_CRUNCH, MOVE_BODY_SLAM},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOREBYSS_1] = {
        .species = SPECIES_GOREBYSS,
        .moves = {MOVE_WHIRLPOOL, MOVE_AMNESIA, MOVE_ICY_WIND, MOVE_CONFUSION},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOREBYSS_2] = {
        .species = SPECIES_GOREBYSS,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_PSYCHIC, MOVE_BODY_SLAM},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CORSOLA_1] = {
        .species = SPECIES_CORSOLA,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_MIRROR_COAT, MOVE_ATTRACT, MOVE_ANCIENT_POWER},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CORSOLA_2] = {
        .species = SPECIES_CORSOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINCURCHIN_1] = {
        .species = SPECIES_PINCURCHIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINCURCHIN_2] = {
        .species = SPECIES_PINCURCHIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAMPA_1] = {
        .species = SPECIES_DRAMPA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAMPA_2] = {
        .species = SPECIES_DRAMPA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LEDIAN_1] = {
        .species = SPECIES_LEDIAN,
        .moves = {MOVE_COMET_PUNCH, MOVE_BATON_PASS, MOVE_SWORDS_DANCE, MOVE_AGILITY},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_BASHFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LEDIAN_2] = {
        .species = SPECIES_LEDIAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARIADOS_1] = {
        .species = SPECIES_ARIADOS,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_SPIDER_WEB, MOVE_NIGHT_SHADE, MOVE_TOXIC},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARIADOS_2] = {
        .species = SPECIES_ARIADOS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELDEGOSS_1] = {
        .species = SPECIES_ELDEGOSS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELDEGOSS_2] = {
        .species = SPECIES_ELDEGOSS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMBIPOM_1] = {
        .species = SPECIES_AMBIPOM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMBIPOM_2] = {
        .species = SPECIES_AMBIPOM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WYRDEER_1] = {
        .species = SPECIES_WYRDEER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WYRDEER_2] = {
        .species = SPECIES_WYRDEER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VELUZA_1] = {
        .species = SPECIES_VELUZA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VELUZA_2] = {
        .species = SPECIES_VELUZA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUCKLE_1] = {
        .species = SPECIES_SHUCKLE,
        .moves = {MOVE_ROLLOUT, MOVE_DEFENSE_CURL, MOVE_SLEEP_TALK, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHUCKLE_2] = {
        .species = SPECIES_SHUCKLE,
        .moves = {MOVE_SANDSTORM, MOVE_DIG, MOVE_FLASH, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUDOWOODO_1] = {
        .species = SPECIES_SUDOWOODO,
        .moves = {MOVE_ROCK_SLIDE, MOVE_FEINT_ATTACK, MOVE_SANDSTORM, MOVE_BLOCK},
        .heldItem = ITEM_HARD_STONE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUDOWOODO_2] = {
        .species = SPECIES_SUDOWOODO,
        .moves = {MOVE_MEGA_KICK, MOVE_EARTHQUAKE, MOVE_LOW_KICK, MOVE_SELF_DESTRUCT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SMEARGLE_1] = {
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_EXTREME_SPEED, MOVE_FAKE_OUT, MOVE_QUICK_ATTACK, MOVE_MACH_PUNCH},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SMEARGLE_2] = {
        .species = SPECIES_SMEARGLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRAFAIAI_1] = {
        .species = SPECIES_GRAFAIAI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRAFAIAI_2] = {
        .species = SPECIES_GRAFAIAI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATICATE_1] = {
        .species = SPECIES_RATICATE,
        .moves = {MOVE_ENDEAVOR, MOVE_PURSUIT, MOVE_SCARY_FACE, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATICATE_2] = {
        .species = SPECIES_RATICATE,
        .moves = {MOVE_SUPER_FANG, MOVE_HYPER_FANG, MOVE_SHADOW_BALL, MOVE_SCARY_FACE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATICATE_A_1] = {
        .species = SPECIES_RATICATE_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RATICATE_A_2] = {
        .species = SPECIES_RATICATE_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BUTTERFREE_1] = {
        .species = SPECIES_BUTTERFREE,
        .moves = {MOVE_SILVER_WIND, MOVE_PSYBEAM, MOVE_TOXIC, MOVE_WHIRLWIND},
        .heldItem = ITEM_PECHA_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BUTTERFREE_2] = {
        .species = SPECIES_BUTTERFREE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEEDRILL_1] = {
        .species = SPECIES_BEEDRILL,
        .moves = {MOVE_TWINEEDLE, MOVE_PURSUIT, MOVE_ENDEAVOR, MOVE_AGILITY},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEEDRILL_2] = {
        .species = SPECIES_BEEDRILL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUNFLORA_1] = {
        .species = SPECIES_SUNFLORA,
        .moves = {MOVE_PETAL_DANCE, MOVE_INGRAIN, MOVE_LEECH_SEED, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SUNFLORA_2] = {
        .species = SPECIES_SUNFLORA,
        .moves = {MOVE_GIGA_DRAIN, MOVE_GRASS_WHISTLE, MOVE_GROWTH, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEAROW_1] = {
        .species = SPECIES_FEAROW,
        .moves = {MOVE_DRILL_PECK, MOVE_TRI_ATTACK, MOVE_FACADE, MOVE_MUD_SLAP},
        .heldItem = ITEM_SHARP_BEAK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FEAROW_2] = {
        .species = SPECIES_FEAROW,
        .moves = {MOVE_DRILL_PECK, MOVE_TRI_ATTACK, MOVE_ATTRACT, MOVE_PURSUIT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPIDOPS_1] = {
        .species = SPECIES_SPIDOPS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPIDOPS_2] = {
        .species = SPECIES_SPIDOPS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOCTOWL_1] = {
        .species = SPECIES_NOCTOWL,
        .moves = {MOVE_CONFUSION, MOVE_AERIAL_ACE, MOVE_FEINT_ATTACK, MOVE_REFLECT},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOCTOWL_2] = {
        .species = SPECIES_NOCTOWL,
        .moves = {MOVE_PSYCHIC, MOVE_FEINT_ATTACK, MOVE_AERIAL_ACE, MOVE_REFLECT},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BOLTUND_1] = {
        .species = SPECIES_BOLTUND,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BOLTUND_2] = {
        .species = SPECIES_BOLTUND,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PARASECT_1] = {
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SLASH, MOVE_PSYBEAM, MOVE_STUN_SPORE, MOVE_FLASH},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RASH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PARASECT_2] = {
        .species = SPECIES_PARASECT,
        .moves = {MOVE_SPORE, MOVE_GIGA_DRAIN, MOVE_DIG, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIINOTIC_1] = {
        .species = SPECIES_SHIINOTIC,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIINOTIC_2] = {
        .species = SPECIES_SHIINOTIC,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARBOK_1] = {
        .species = SPECIES_ARBOK,
        .moves = {MOVE_POISON_FANG, MOVE_DIG, MOVE_BITE, MOVE_GLARE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARBOK_2] = {
        .species = SPECIES_ARBOK,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_EARTHQUAKE, MOVE_IRON_TAIL, MOVE_GLARE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VICTREEBEL_1] = {
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLEEP_POWDER, MOVE_SWEET_SCENT, MOVE_SYNTHESIS},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VICTREEBEL_2] = {
        .species = SPECIES_VICTREEBEL,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SLUDGE_BOMB, MOVE_SLEEP_POWDER, MOVE_ATTRACT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_SERIOUS,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BIBAREL_1] = {
        .species = SPECIES_BIBAREL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BIBAREL_2] = {
        .species = SPECIES_BIBAREL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERSIAN_1] = {
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_FAKE_OUT, MOVE_SLASH, MOVE_TORMENT, MOVE_SWAGGER},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERSIAN_2] = {
        .species = SPECIES_PERSIAN,
        .moves = {MOVE_FRUSTRATION, MOVE_SHADOW_BALL, MOVE_ROAR, MOVE_FAKE_OUT},
        .heldItem = ITEM_SILK_SCARF,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYPNO_1] = {
        .species = SPECIES_HYPNO,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_HYPNOSIS},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYPNO_2] = {
        .species = SPECIES_HYPNO,
        .moves = {MOVE_HYPNOSIS, MOVE_NIGHTMARE, MOVE_DREAM_EATER, MOVE_PSYCHIC},
        .heldItem = ITEM_TWISTED_SPOON,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_A_1] = {
        .species = SPECIES_DUGTRIO_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_A_2] = {
        .species = SPECIES_DUGTRIO_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_THROH_1] = {
        .species = SPECIES_THROH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_THROH_2] = {
        .species = SPECIES_THROH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SAWK_1] = {
        .species = SPECIES_SAWK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SAWK_2] = {
        .species = SPECIES_SAWK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_1] = {
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_BONEMERANG, MOVE_ROCK_SLIDE, MOVE_ICY_WIND, MOVE_HEADBUTT},
        .heldItem = ITEM_THICK_CLUB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_2] = {
        .species = SPECIES_MAROWAK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_SWORDS_DANCE, MOVE_ICY_WIND},
        .heldItem = ITEM_THICK_CLUB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VESPIQUEN_1] = {
        .species = SPECIES_VESPIQUEN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VESPIQUEN_2] = {
        .species = SPECIES_VESPIQUEN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENOMOTH_1] = {
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_SILVER_WIND, MOVE_PSYBEAM, MOVE_SLEEP_POWDER, MOVE_SKILL_SWAP},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENOMOTH_2] = {
        .species = SPECIES_VENOMOTH,
        .moves = {MOVE_SIGNAL_BEAM, MOVE_PSYCHIC, MOVE_SLUDGE_BOMB, MOVE_GIGA_DRAIN},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FARFETCHD_1] = {
        .species = SPECIES_FARFETCHD,
        .moves = {MOVE_SLASH, MOVE_KNOCK_OFF, MOVE_SWORDS_DANCE, MOVE_AGILITY},
        .heldItem = ITEM_LEEK,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FARFETCHD_2] = {
        .species = SPECIES_FARFETCHD,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AUDINO_1] = {
        .species = SPECIES_AUDINO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AUDINO_2] = {
        .species = SPECIES_AUDINO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AROMATISSE_1] = {
        .species = SPECIES_AROMATISSE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AROMATISSE_2] = {
        .species = SPECIES_AROMATISSE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEAKING_1] = {
        .species = SPECIES_SEAKING,
        .moves = {MOVE_WATER_PULSE, MOVE_PSYBEAM, MOVE_SWIFT, MOVE_AGILITY},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SEAKING_2] = {
        .species = SPECIES_SEAKING,
        .moves = {MOVE_HORN_DRILL, MOVE_MEGAHORN, MOVE_SLEEP_TALK, MOVE_REST},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QWILFISH_1] = {
        .species = SPECIES_QWILFISH,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_PIN_MISSILE, MOVE_SPIKES, MOVE_MINIMIZE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 252, 252),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QWILFISH_2] = {
        .species = SPECIES_QWILFISH,
        .moves = {MOVE_REVENGE, MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_DESTINY_BOND},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OCTILLERY_1] = {
        .species = SPECIES_OCTILLERY,
        .moves = {MOVE_OCTAZOOKA, MOVE_AURORA_BEAM, MOVE_PSYBEAM, MOVE_ROCK_BLAST},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OCTILLERY_2] = {
        .species = SPECIES_OCTILLERY,
        .moves = {MOVE_OCTAZOOKA, MOVE_FIRE_BLAST, MOVE_THUNDER_WAVE, MOVE_MUD_SLAP},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LICKILICKY_1] = {
        .species = SPECIES_LICKILICKY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LICKILICKY_2] = {
        .species = SPECIES_LICKILICKY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_1] = {
        .species = SPECIES_TAUROS,
        .moves = {MOVE_EARTHQUAKE, MOVE_THRASH, MOVE_SWAGGER, MOVE_FACADE},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_2] = {
        .species = SPECIES_TAUROS,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_DOUBLE_TEAM, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_P_1] = {
        .species = SPECIES_TAUROS_PALDEA_COMBAT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_P_2] = {
        .species = SPECIES_TAUROS_PALDEA_COMBAT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILTANK_1] = {
        .species = SPECIES_MILTANK,
        .moves = {MOVE_FACADE, MOVE_SHADOW_BALL, MOVE_COUNTER, MOVE_MILK_DRINK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILTANK_2] = {
        .species = SPECIES_MILTANK,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_SHADOW_BALL, MOVE_ATTRACT, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAMIGO_1] = {
        .species = SPECIES_FLAMIGO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAMIGO_2] = {
        .species = SPECIES_FLAMIGO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WUGTRIO_1] = {
        .species = SPECIES_WUGTRIO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WUGTRIO_2] = {
        .species = SPECIES_WUGTRIO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JYNX_1] = {
        .species = SPECIES_JYNX,
        .moves = {MOVE_ICE_BEAM, MOVE_FAKE_OUT, MOVE_LOVELY_KISS, MOVE_ATTRACT},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JYNX_2] = {
        .species = SPECIES_JYNX,
        .moves = {MOVE_PERISH_SONG, MOVE_MEAN_LOOK, MOVE_LOVELY_KISS, MOVE_PROTECT},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FROSMOTH_1] = {
        .species = SPECIES_FROSMOTH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FROSMOTH_2] = {
        .species = SPECIES_FROSMOTH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEWGONG_1] = {
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_ICE_BEAM, MOVE_ICY_WIND, MOVE_HEADBUTT, MOVE_FAKE_OUT},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEWGONG_2] = {
        .species = SPECIES_DEWGONG,
        .moves = {MOVE_BLIZZARD, MOVE_DOUBLE_EDGE, MOVE_ENCORE, MOVE_DISABLE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRUDDIGON_1] = {
        .species = SPECIES_DRUDDIGON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRUDDIGON_2] = {
        .species = SPECIES_DRUDDIGON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UNOWN_1] = {
        .species = SPECIES_UNOWN,
        .moves = {MOVE_HIDDEN_POWER, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UNOWN_2] = {
        .species = SPECIES_UNOWN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    // Average Rating Mons
    [FRONTIER_MON_LINOONE_1] = {
        .species = SPECIES_LINOONE,
        .moves = {MOVE_SECRET_POWER, MOVE_SAND_ATTACK, MOVE_COVET, MOVE_TICKLE},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LINOONE_2] = {
        .species = SPECIES_LINOONE,
        .moves = {MOVE_TRICK, MOVE_FRUSTRATION, MOVE_THUNDER_WAVE, MOVE_SAND_ATTACK},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OBSTAGOON_1] = {
        .species = SPECIES_OBSTAGOON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OBSTAGOON_2] = {
        .species = SPECIES_OBSTAGOON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUDICOLO_1] = {
        .species = SPECIES_LUDICOLO,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUDICOLO_2] = {
        .species = SPECIES_LUDICOLO,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIFTRY_1] = {
        .species = SPECIES_SHIFTRY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_FEINT_ATTACK, MOVE_QUICK_ATTACK, MOVE_FAKE_OUT},
        .heldItem = ITEM_MIRACLE_SEED,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 0, 170, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHIFTRY_2] = {
        .species = SPECIES_SHIFTRY,
        .moves = {MOVE_LEECH_SEED, MOVE_DIG, MOVE_DOUBLE_TEAM, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KILOWATTREL_1] = {
        .species = SPECIES_KILOWATTREL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KILOWATTREL_2] = {
        .species = SPECIES_KILOWATTREL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWELLOW_1] = {
        .species = SPECIES_SWELLOW,
        .moves = {MOVE_FLY, MOVE_ENDEAVOR, MOVE_FACADE, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWELLOW_2] = {
        .species = SPECIES_SWELLOW,
        .moves = {MOVE_FACADE, MOVE_AERIAL_ACE, MOVE_PURSUIT, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRELOOM_1] = {
        .species = SPECIES_BRELOOM,
        .moves = {MOVE_SKY_UPPERCUT, MOVE_MACH_PUNCH, MOVE_HEADBUTT, MOVE_COUNTER},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRELOOM_2] = {
        .species = SPECIES_BRELOOM,
        .moves = {MOVE_GIGA_DRAIN, MOVE_LEECH_SEED, MOVE_FOCUS_PUNCH, MOVE_SPORE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TSAREENA_1] = {
        .species = SPECIES_TSAREENA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TSAREENA_2] = {
        .species = SPECIES_TSAREENA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKING_1] = {
        .species = SPECIES_SLAKING,
        .moves = {MOVE_YAWN, MOVE_BULK_UP, MOVE_SWAGGER, MOVE_AERIAL_ACE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLAKING_2] = {
        .species = SPECIES_SLAKING,
        .moves = {MOVE_MEGA_KICK, MOVE_SHADOW_BALL, MOVE_YAWN, MOVE_AMNESIA},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIKACHU_P_1] = {
        .species = SPECIES_PIKACHU_STARTER,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_THUNDER_WAVE, MOVE_DOUBLE_TEAM, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_LIGHT_BALL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PIKACHU_P_2] = {
        .species = SPECIES_PIKACHU_STARTER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_1] = {
        .species = SPECIES_RAICHU,
        .moves = {MOVE_THUNDERBOLT, MOVE_QUICK_ATTACK, MOVE_LIGHT_SCREEN, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 170, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_2] = {
        .species = SPECIES_RAICHU,
        .moves = {MOVE_THUNDERBOLT, MOVE_REVERSAL, MOVE_ENDURE, MOVE_AGILITY},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_A_1] = {
        .species = SPECIES_RAICHU_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAICHU_A_2] = {
        .species = SPECIES_RAICHU_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LYCANROC_D_1] = {
        .species = SPECIES_LYCANROC_DUSK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LYCANROC_D_2] = {
        .species = SPECIES_LYCANROC_DUSK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINJASK_1] = {
        .species = SPECIES_NINJASK,
        .moves = {MOVE_BATON_PASS, MOVE_SWORDS_DANCE, MOVE_ENDURE, MOVE_DIG},
        .heldItem = ITEM_PETAYA_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MILD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINJASK_2] = {
        .species = SPECIES_NINJASK,
        .moves = {MOVE_SLASH, MOVE_SHADOW_BALL, MOVE_SWORDS_DANCE, MOVE_BATON_PASS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHEDINJA_1] = {
        .species = SPECIES_SHEDINJA,
        .moves = {MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_SILVER_WIND, MOVE_GRUDGE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_NAIVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SHEDINJA_2] = {
        .species = SPECIES_SHEDINJA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEWEAR_1] = {
        .species = SPECIES_BEWEAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BEWEAR_2] = {
        .species = SPECIES_BEWEAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EEVEE_P_1] = {
        .species = SPECIES_EEVEE_STARTER,
        .moves = {MOVE_CHARM, MOVE_ATTRACT, MOVE_FLAIL, MOVE_ENDURE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EEVEE_P_2] = {
        .species = SPECIES_EEVEE_STARTER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VAPOREON_1] = {
        .species = SPECIES_VAPOREON,
        .moves = {MOVE_SURF, MOVE_ROAR, MOVE_BITE, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_MYSTIC_WATER,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 0, 170, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VAPOREON_2] = {
        .species = SPECIES_VAPOREON,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_SHADOW_BALL},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JOLTEON_1] = {
        .species = SPECIES_JOLTEON,
        .moves = {MOVE_THUNDERBOLT, MOVE_THUNDER_WAVE, MOVE_ATTRACT, MOVE_PROTECT},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JOLTEON_2] = {
        .species = SPECIES_JOLTEON,
        .moves = {MOVE_THUNDERBOLT, MOVE_DIG, MOVE_DOUBLE_KICK, MOVE_ROAR},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAREON_1] = {
        .species = SPECIES_FLAREON,
        .moves = {MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_BITE, MOVE_SAND_ATTACK},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLAREON_2] = {
        .species = SPECIES_FLAREON,
        .moves = {MOVE_CURSE, MOVE_ATTRACT, MOVE_DOUBLE_EDGE, MOVE_SHADOW_BALL},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LEAFEON_1] = {
        .species = SPECIES_LEAFEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LEAFEON_2] = {
        .species = SPECIES_LEAFEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLACEON_1] = {
        .species = SPECIES_GLACEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLACEON_2] = {
        .species = SPECIES_GLACEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_1] = {
        .species = SPECIES_GOLEM,
        .moves = {MOVE_EARTHQUAKE, MOVE_BODY_SLAM, MOVE_COUNTER, MOVE_ROCK_TOMB},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_2] = {
        .species = SPECIES_GOLEM,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_SUBSTITUTE, MOVE_DOUBLE_TEAM, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_A_1] = {
        .species = SPECIES_GOLEM_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLEM_A_2] = {
        .species = SPECIES_GOLEM_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AGGRON_1] = {
        .species = SPECIES_AGGRON,
        .moves = {MOVE_IRON_TAIL, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_ROAR},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AGGRON_2] = {
        .species = SPECIES_AGGRON,
        .moves = {MOVE_FOCUS_PUNCH, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDICHAM_1] = {
        .species = SPECIES_MEDICHAM,
        .moves = {MOVE_PSYCHIC, MOVE_HIGH_JUMP_KICK, MOVE_CALM_MIND, MOVE_BATON_PASS},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEDICHAM_2] = {
        .species = SPECIES_MEDICHAM,
        .moves = {MOVE_REVERSAL, MOVE_ENDURE, MOVE_PSYCHIC, MOVE_FAKE_OUT},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUCARIO_1] = {
        .species = SPECIES_LUCARIO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LUCARIO_2] = {
        .species = SPECIES_LUCARIO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMPHAROS_1] = {
        .species = SPECIES_AMPHAROS,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_THUNDER_WAVE, MOVE_ATTRACT},
        .heldItem = ITEM_MAGNET,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMPHAROS_2] = {
        .species = SPECIES_AMPHAROS,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_FOCUS_PUNCH, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VIKAVOLT_1] = {
        .species = SPECIES_VIKAVOLT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VIKAVOLT_2] = {
        .species = SPECIES_VIKAVOLT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROSERADE_1] = {
        .species = SPECIES_ROSERADE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROSERADE_2] = {
        .species = SPECIES_ROSERADE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORICORIO_PP] = {
        .species = SPECIES_ORICORIO_POM_POM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORICORIO_S] = {
        .species = SPECIES_ORICORIO_SENSU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CENTISKORCH_1] = {
        .species = SPECIES_CENTISKORCH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CENTISKORCH_2] = {
        .species = SPECIES_CENTISKORCH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAZZLE_1] = {
        .species = SPECIES_SALAZZLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAZZLE_2] = {
        .species = SPECIES_SALAZZLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLEFKI_1] = {
        .species = SPECIES_KLEFKI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLEFKI_2] = {
        .species = SPECIES_KLEFKI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKARMORY_1] = {
        .species = SPECIES_SKARMORY,
        .moves = {MOVE_STEEL_WING, MOVE_AIR_CUTTER, MOVE_COUNTER, MOVE_AGILITY},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKARMORY_2] = {
        .species = SPECIES_SKARMORY,
        .moves = {MOVE_SPIKES, MOVE_ROAR, MOVE_DRILL_PECK, MOVE_TOXIC},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORTHWORM_1] = {
        .species = SPECIES_ORTHWORM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ORTHWORM_2] = {
        .species = SPECIES_ORTHWORM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUDUNSPARCE_1] = {
        .species = SPECIES_DUDUNSPARCE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUDUNSPARCE_2] = {
        .species = SPECIES_DUDUNSPARCE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZANGOOSE_1] = {
        .species = SPECIES_ZANGOOSE,
        .moves = {MOVE_SLASH, MOVE_DOUBLE_KICK, MOVE_ROAR, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZANGOOSE_2] = {
        .species = SPECIES_ZANGOOSE,
        .moves = {MOVE_CRUSH_CLAW, MOVE_SHADOW_BALL, MOVE_BRICK_BREAK, MOVE_AERIAL_ACE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZOROARK_1] = {
        .species = SPECIES_ZOROARK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZOROARK_2] = {
        .species = SPECIES_ZOROARK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZOROARK_H_1] = {
        .species = SPECIES_ZOROARK_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZOROARK_H_2] = {
        .species = SPECIES_ZOROARK_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLISOPOD_1] = {
        .species = SPECIES_GOLISOPOD,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLISOPOD_2] = {
        .species = SPECIES_GOLISOPOD,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TALONFLAME_1] = {
        .species = SPECIES_TALONFLAME,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TALONFLAME_2] = {
        .species = SPECIES_TALONFLAME,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRABOMINABLE_1] = {
        .species = SPECIES_CRABOMINABLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRABOMINABLE_2] = {
        .species = SPECIES_CRABOMINABLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HAWLUCHA_1] = {
        .species = SPECIES_HAWLUCHA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HAWLUCHA_2] = {
        .species = SPECIES_HAWLUCHA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSLASH_1] = {
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_CRUSH_CLAW, MOVE_ROCK_SLIDE, MOVE_SWIFT, MOVE_SANDSTORM},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSLASH_2] = {
        .species = SPECIES_SANDSLASH,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CRUSH_CLAW, MOVE_SANDSTORM},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSLASH_A_1] = {
        .species = SPECIES_SANDSLASH_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDSLASH_A_2] = {
        .species = SPECIES_SANDSLASH_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDACONDA_1] = {
        .species = SPECIES_SANDACONDA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SANDACONDA_2] = {
        .species = SPECIES_SANDACONDA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCRAFTY_1] = {
        .species = SPECIES_SCRAFTY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCRAFTY_2] = {
        .species = SPECIES_SCRAFTY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HELIOLISK_1] = {
        .species = SPECIES_HELIOLISK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HELIOLISK_2] = {
        .species = SPECIES_HELIOLISK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLYGON_1] = {
        .species = SPECIES_FLYGON,
        .moves = {MOVE_EARTHQUAKE, MOVE_STEEL_WING, MOVE_FEINT_ATTACK, MOVE_FACADE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLYGON_2] = {
        .species = SPECIES_FLYGON,
        .moves = {MOVE_SOLAR_BEAM, MOVE_FIRE_BLAST, MOVE_CRUNCH, MOVE_SUNNY_DAY},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAPION_1] = {
        .species = SPECIES_DRAPION,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAPION_2] = {
        .species = SPECIES_DRAPION,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAYDOL_1] = {
        .species = SPECIES_CLAYDOL,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_SWAGGER, MOVE_PSYCH_UP},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLAYDOL_2] = {
        .species = SPECIES_CLAYDOL,
        .moves = {MOVE_PSYCHIC, MOVE_EARTHQUAKE, MOVE_DOUBLE_TEAM, MOVE_COSMIC_POWER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COFAGRIGUS_1] = {
        .species = SPECIES_COFAGRIGUS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COFAGRIGUS_2] = {
        .species = SPECIES_COFAGRIGUS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RUNERIGUS_1] = {
        .species = SPECIES_RUNERIGUS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RUNERIGUS_2] = {
        .species = SPECIES_RUNERIGUS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COALOSSAL_1] = {
        .species = SPECIES_COALOSSAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COALOSSAL_2] = {
        .species = SPECIES_COALOSSAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRADILY_1] = {
        .species = SPECIES_CRADILY,
        .moves = {MOVE_GIGA_DRAIN, MOVE_ROCK_SLIDE, MOVE_BARRIER, MOVE_CONFUSE_RAY},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRADILY_2] = {
        .species = SPECIES_CRADILY,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_SWAGGER, MOVE_PSYCH_UP},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMALDO_1] = {
        .species = SPECIES_ARMALDO,
        .moves = {MOVE_SLASH, MOVE_AERIAL_ACE, MOVE_ANCIENT_POWER, MOVE_PROTECT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMALDO_2] = {
        .species = SPECIES_ARMALDO,
        .moves = {MOVE_IRON_TAIL, MOVE_ANCIENT_POWER, MOVE_BRICK_BREAK, MOVE_KNOCK_OFF},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_1] = {
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_THUNDERBOLT, MOVE_SWIFT, MOVE_LIGHT_SCREEN, MOVE_PROTECT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_2] = {
        .species = SPECIES_ELECTRODE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_DOUBLE_TEAM, MOVE_SWAGGER},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_H_1] = {
        .species = SPECIES_ELECTRODE_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTRODE_H_2] = {
        .species = SPECIES_ELECTRODE_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLINKLANG_1] = {
        .species = SPECIES_KLINKLANG,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLINKLANG_2] = {
        .species = SPECIES_KLINKLANG,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLIBOLT_1] = {
        .species = SPECIES_BELLIBOLT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BELLIBOLT_2] = {
        .species = SPECIES_BELLIBOLT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_FA] = {
        .species = SPECIES_ROTOM_FAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_FR] = {
        .species = SPECIES_ROTOM_FROST,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_M] = {
        .species = SPECIES_ROTOM_MOW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLURPUFF_1] = {
        .species = SPECIES_SLURPUFF,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLURPUFF_2] = {
        .species = SPECIES_SLURPUFF,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RIBOMBEE_1] = {
        .species = SPECIES_RIBOMBEE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RIBOMBEE_2] = {
        .species = SPECIES_RIBOMBEE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHIMSICOTT_1] = {
        .species = SPECIES_WHIMSICOTT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WHIMSICOTT_2] = {
        .species = SPECIES_WHIMSICOTT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_YANMEGA_1] = {
        .species = SPECIES_YANMEGA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_YANMEGA_2] = {
        .species = SPECIES_YANMEGA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LURANTIS_1] = {
        .species = SPECIES_LURANTIS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LURANTIS_2] = {
        .species = SPECIES_LURANTIS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOXICROAK_1] = {
        .species = SPECIES_TOXICROAK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOXICROAK_2] = {
        .species = SPECIES_TOXICROAK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESCAVALIER_1] = {
        .species = SPECIES_ESCAVALIER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESCAVALIER_2] = {
        .species = SPECIES_ESCAVALIER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ACCELGOR_1] = {
        .species = SPECIES_ACCELGOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ACCELGOR_2] = {
        .species = SPECIES_ACCELGOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MASQUERAIN_1] = {
        .species = SPECIES_MASQUERAIN,
        .moves = {MOVE_SILVER_WIND, MOVE_AERIAL_ACE, MOVE_ICY_WIND, MOVE_STUN_SPORE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MASQUERAIN_2] = {
        .species = SPECIES_MASQUERAIN,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICE_BEAM, MOVE_GIGA_DRAIN, MOVE_STUN_SPORE},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARAQUANID_1] = {
        .species = SPECIES_ARAQUANID,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARAQUANID_2] = {
        .species = SPECIES_ARAQUANID,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HONCHKROW_1] = {
        .species = SPECIES_HONCHKROW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HONCHKROW_2] = {
        .species = SPECIES_HONCHKROW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDSTONE_1] = {
        .species = SPECIES_HOUNDSTONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDSTONE_2] = {
        .species = SPECIES_HOUNDSTONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRIFBLIM_1] = {
        .species = SPECIES_DRIFBLIM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRIFBLIM_2] = {
        .species = SPECIES_DRIFBLIM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOKIX_1] = {
        .species = SPECIES_LOKIX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LOKIX_2] = {
        .species = SPECIES_LOKIX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CYCLIZAR_1] = {
        .species = SPECIES_CYCLIZAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CYCLIZAR_2] = {
        .species = SPECIES_CYCLIZAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONPHAN_1] = {
        .species = SPECIES_DONPHAN,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_SWAGGER, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONPHAN_2] = {
        .species = SPECIES_DONPHAN,
        .moves = {MOVE_FLAIL, MOVE_ENDURE, MOVE_EARTHQUAKE, MOVE_ROCK_TOMB},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COPPERAJAH_1] = {
        .species = SPECIES_COPPERAJAH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_COPPERAJAH_2] = {
        .species = SPECIES_COPPERAJAH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINSIR_1] = {
        .species = SPECIES_PINSIR,
        .moves = {MOVE_SUBMISSION, MOVE_FOCUS_ENERGY, MOVE_SWORDS_DANCE, MOVE_REVENGE},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_NAUGHTY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PINSIR_2] = {
        .species = SPECIES_PINSIR,
        .moves = {MOVE_GUILLOTINE, MOVE_SWORDS_DANCE, MOVE_FLAIL, MOVE_ENDURE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HERACROSS_1] = {
        .species = SPECIES_HERACROSS,
        .moves = {MOVE_MEGAHORN, MOVE_BRICK_BREAK, MOVE_ROCK_TOMB, MOVE_COUNTER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HERACROSS_2] = {
        .species = SPECIES_HERACROSS,
        .moves = {MOVE_MEGAHORN, MOVE_EARTHQUAKE, MOVE_ATTRACT, MOVE_BULK_UP},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_JOLLY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOEDSCRUEL_1] = {
        .species = SPECIES_TOEDSCRUEL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOEDSCRUEL_2] = {
        .species = SPECIES_TOEDSCRUEL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KANGASKHAN_1] = {
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_DIZZY_PUNCH, MOVE_BRICK_BREAK, MOVE_COUNTER, MOVE_FAKE_OUT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KANGASKHAN_2] = {
        .species = SPECIES_KANGASKHAN,
        .moves = {MOVE_CRUSH_CLAW, MOVE_SHADOW_BALL, MOVE_ATTRACT, MOVE_REST},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACRUEL_1] = {
        .species = SPECIES_TENTACRUEL,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_ICY_WIND, MOVE_BARRIER, MOVE_CONFUSE_RAY},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TENTACRUEL_2] = {
        .species = SPECIES_TENTACRUEL,
        .moves = {MOVE_TOXIC, MOVE_GIGA_DRAIN, MOVE_CONFUSE_RAY, MOVE_SURF},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JELLICENT_1] = {
        .species = SPECIES_JELLICENT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JELLICENT_2] = {
        .species = SPECIES_JELLICENT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BARRASKEWDA_1] = {
        .species = SPECIES_BARRASKEWDA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BARRASKEWDA_2] = {
        .species = SPECIES_BARRASKEWDA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRAWDAUNT_1] = {
        .species = SPECIES_CRAWDAUNT,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_VISE_GRIP, MOVE_KNOCK_OFF, MOVE_PROTECT},
        .heldItem = ITEM_PERSIM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRAWDAUNT_2] = {
        .species = SPECIES_CRAWDAUNT,
        .moves = {MOVE_GUILLOTINE, MOVE_FRUSTRATION, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WALREIN_1] = {
        .species = SPECIES_WALREIN,
        .moves = {MOVE_BLIZZARD, MOVE_HAIL, MOVE_YAWN, MOVE_PROTECT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WALREIN_2] = {
        .species = SPECIES_WALREIN,
        .moves = {MOVE_EARTHQUAKE, MOVE_ICE_BEAM, MOVE_CURSE, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EISCUE_1] = {
        .species = SPECIES_EISCUE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EISCUE_2] = {
        .species = SPECIES_EISCUE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LANTURN_1] = {
        .species = SPECIES_LANTURN,
        .moves = {MOVE_SURF, MOVE_CONFUSE_RAY, MOVE_ATTRACT, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_CHERI_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LANTURN_2] = {
        .species = SPECIES_LANTURN,
        .moves = {MOVE_FLAIL, MOVE_ENDURE, MOVE_THUNDERBOLT, MOVE_SURF},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BARBARACLE_1] = {
        .species = SPECIES_BARBARACLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BARBARACLE_2] = {
        .species = SPECIES_BARBARACLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CURSOLA_1] = {
        .species = SPECIES_CURSOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CURSOLA_2] = {
        .species = SPECIES_CURSOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RELICANTH_1] = {
        .species = SPECIES_RELICANTH,
        .moves = {MOVE_ANCIENT_POWER, MOVE_WATER_PULSE, MOVE_HARDEN, MOVE_AMNESIA},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RELICANTH_2] = {
        .species = SPECIES_RELICANTH,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_AMNESIA, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOIVERN_1] = {
        .species = SPECIES_NOIVERN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NOIVERN_2] = {
        .species = SPECIES_NOIVERN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIENSHAO_1] = {
        .species = SPECIES_MIENSHAO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIENSHAO_2] = {
        .species = SPECIES_MIENSHAO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPIRITOMB_1] = {
        .species = SPECIES_SPIRITOMB,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SPIRITOMB_2] = {
        .species = SPECIES_SPIRITOMB,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PHIONE_1] = {
        .species = SPECIES_PHIONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PHIONE_2] = {
        .species = SPECIES_PHIONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABOMASNOW_1] = {
        .species = SPECIES_ABOMASNOW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ABOMASNOW_2] = {
        .species = SPECIES_ABOMASNOW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARAPTOR_1] = {
        .species = SPECIES_STARAPTOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARAPTOR_2] = {
        .species = SPECIES_STARAPTOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALOMOMOLA_1] = {
        .species = SPECIES_ALOMOMOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALOMOMOLA_2] = {
        .species = SPECIES_ALOMOMOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TREVENANT_1] = {
        .species = SPECIES_TREVENANT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TREVENANT_2] = {
        .species = SPECIES_TREVENANT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CINCCINO_1] = {
        .species = SPECIES_CINCCINO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CINCCINO_2] = {
        .species = SPECIES_CINCCINO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRAVIARY_1] = {
        .species = SPECIES_BRAVIARY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRAVIARY_2] = {
        .species = SPECIES_BRAVIARY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRAVIARY_H_1] = {
        .species = SPECIES_BRAVIARY_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRAVIARY_H_2] = {
        .species = SPECIES_BRAVIARY_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDUCK_1] = {
        .species = SPECIES_GOLDUCK,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DIG, MOVE_BRICK_BREAK, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLDUCK_2] = {
        .species = SPECIES_GOLDUCK,
        .moves = {MOVE_CROSS_CHOP, MOVE_SURF, MOVE_SWAGGER, MOVE_PSYCH_UP},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERSIAN_A_1] = {
        .species = SPECIES_PERSIAN_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERSIAN_A_2] = {
        .species = SPECIES_PERSIAN_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERRSERKER_1] = {
        .species = SPECIES_PERRSERKER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PERRSERKER_2] = {
        .species = SPECIES_PERRSERKER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOOM_1] = {
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FLAMETHROWER, MOVE_SHADOW_BALL, MOVE_COUNTER, MOVE_WILL_O_WISP},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HOUNDOOM_2] = {
        .species = SPECIES_HOUNDOOM,
        .moves = {MOVE_FIRE_BLAST, MOVE_CRUNCH, MOVE_ROAR, MOVE_REST},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PAWMOT_1] = {
        .species = SPECIES_PAWMOT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PAWMOT_2] = {
        .species = SPECIES_PAWMOT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKUNTANK_1] = {
        .species = SPECIES_SKUNTANK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SKUNTANK_2] = {
        .species = SPECIES_SKUNTANK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STEELIX_1] = {
        .species = SPECIES_STEELIX,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_BREATH, MOVE_ROCK_TOMB, MOVE_ROAR},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STEELIX_2] = {
        .species = SPECIES_STEELIX,
        .moves = {MOVE_EARTHQUAKE, MOVE_DRAGON_BREATH, MOVE_SANDSTORM, MOVE_BLOCK},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLTEAGEIST_1] = {
        .species = SPECIES_POLTEAGEIST,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLTEAGEIST_2] = {
        .species = SPECIES_POLTEAGEIST,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_A_1] = {
        .species = SPECIES_MAROWAK_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAROWAK_A_2] = {
        .species = SPECIES_MAROWAK_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARBOLIVA_1] = {
        .species = SPECIES_ARBOLIVA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARBOLIVA_2] = {
        .species = SPECIES_ARBOLIVA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REVAVROOM_1] = {
        .species = SPECIES_REVAVROOM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REVAVROOM_2] = {
        .species = SPECIES_REVAVROOM,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONLEE_1] = {
        .species = SPECIES_HITMONLEE,
        .moves = {MOVE_ROLLING_KICK, MOVE_BRICK_BREAK, MOVE_FOCUS_ENERGY, MOVE_FACADE},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONLEE_2] = {
        .species = SPECIES_HITMONLEE,
        .moves = {MOVE_MEGA_KICK, MOVE_BRICK_BREAK, MOVE_FORESIGHT, MOVE_ROCK_TOMB},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONCHAN_1] = {
        .species = SPECIES_HITMONCHAN,
        .moves = {MOVE_MACH_PUNCH, MOVE_SKY_UPPERCUT, MOVE_DETECT, MOVE_COUNTER},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONCHAN_2] = {
        .species = SPECIES_HITMONCHAN,
        .moves = {MOVE_DYNAMIC_PUNCH, MOVE_MACH_PUNCH, MOVE_DETECT, MOVE_COUNTER},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONTOP_1] = {
        .species = SPECIES_HITMONTOP,
        .moves = {MOVE_TRIPLE_KICK, MOVE_DIG, MOVE_MACH_PUNCH, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HITMONTOP_2] = {
        .species = SPECIES_HITMONTOP,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_SEISMIC_TOSS, MOVE_ROCK_SLIDE, MOVE_COUNTER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_MIME_1] = {
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_PSYCHIC, MOVE_MAGICAL_LEAF, MOVE_FAKE_OUT, MOVE_REFLECT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_MIME_2] = {
        .species = SPECIES_MR_MIME,
        .moves = {MOVE_BATON_PASS, MOVE_SWAGGER, MOVE_PSYCH_UP, MOVE_PSYCHIC},
        .heldItem = ITEM_LIECHI_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_RIME_1] = {
        .species = SPECIES_MR_RIME,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MR_RIME_2] = {
        .species = SPECIES_MR_RIME,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOXTRICITY_1] = {
        .species = SPECIES_TOXTRICITY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOXTRICITY_2] = {
        .species = SPECIES_TOXTRICITY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIRFETCHD_1] = {
        .species = SPECIES_SIRFETCHD,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SIRFETCHD_2] = {
        .species = SPECIES_SIRFETCHD,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCOLIPEDE_1] = {
        .species = SPECIES_SCOLIPEDE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCOLIPEDE_2] = {
        .species = SPECIES_SCOLIPEDE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PALOSSAND_1] = {
        .species = SPECIES_PALOSSAND,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PALOSSAND_2] = {
        .species = SPECIES_PALOSSAND,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LILLIGANT_1] = {
        .species = SPECIES_LILLIGANT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LILLIGANT_2] = {
        .species = SPECIES_LILLIGANT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LILLIGANT_H_1] = {
        .species = SPECIES_LILLIGANT_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LILLIGANT_H_2] = {
        .species = SPECIES_LILLIGANT_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALCREMIE_1] = {
        .species = SPECIES_ALCREMIE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALCREMIE_2] = {
        .species = SPECIES_ALCREMIE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUDSDALE_1] = {
        .species = SPECIES_MUDSDALE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUDSDALE_2] = {
        .species = SPECIES_MUDSDALE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_1] = {
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FLAMETHROWER, MOVE_DOUBLE_KICK, MOVE_QUICK_ATTACK, MOVE_PROTECT},
        .heldItem = ITEM_CHARCOAL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_2] = {
        .species = SPECIES_RAPIDASH,
        .moves = {MOVE_FIRE_BLAST, MOVE_BOUNCE, MOVE_DOUBLE_TEAM, MOVE_ATTRACT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_G_1] = {
        .species = SPECIES_RAPIDASH_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RAPIDASH_G_2] = {
        .species = SPECIES_RAPIDASH_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FORRETRESS_1] = {
        .species = SPECIES_FORRETRESS,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_ROCK_SLIDE, MOVE_LIGHT_SCREEN, MOVE_SPIKES},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FORRETRESS_2] = {
        .species = SPECIES_FORRETRESS,
        .moves = {MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_COUNTER, MOVE_PROTECT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TANGROWTH_1] = {
        .species = SPECIES_TANGROWTH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TANGROWTH_2] = {
        .species = SPECIES_TANGROWTH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_1] = {
        .species = SPECIES_MUK,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BODY_SLAM, MOVE_SCREECH, MOVE_MINIMIZE},
        .heldItem = ITEM_POISON_BARB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_2] = {
        .species = SPECIES_MUK,
        .moves = {MOVE_CURSE, MOVE_REST, MOVE_SLUDGE_BOMB, MOVE_DYNAMIC_PUNCH},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_A_1] = {
        .species = SPECIES_MUK_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MUK_A_2] = {
        .species = SPECIES_MUK_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLIWRATH_1] = {
        .species = SPECIES_POLIWRATH,
        .moves = {MOVE_SUBMISSION, MOVE_DIG, MOVE_ROCK_TOMB, MOVE_BUBBLE_BEAM},
        .heldItem = ITEM_BLACK_BELT,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLIWRATH_2] = {
        .species = SPECIES_POLIWRATH,
        .moves = {MOVE_BRICK_BREAK, MOVE_HYPNOSIS, MOVE_REST, MOVE_BELLY_DRUM},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUAGSIRE_1] = {
        .species = SPECIES_QUAGSIRE,
        .moves = {MOVE_EARTHQUAKE, MOVE_BRICK_BREAK, MOVE_COUNTER, MOVE_MUD_SLAP},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_QUAGSIRE_2] = {
        .species = SPECIES_QUAGSIRE,
        .moves = {MOVE_CURSE, MOVE_ATTRACT, MOVE_YAWN, MOVE_ANCIENT_POWER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLODSIRE_1] = {
        .species = SPECIES_CLODSIRE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLODSIRE_2] = {
        .species = SPECIES_CLODSIRE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OVERQWIL_1] = {
        .species = SPECIES_OVERQWIL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OVERQWIL_2] = {
        .species = SPECIES_OVERQWIL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGLER_1] = {
        .species = SPECIES_KINGLER,
        .moves = {MOVE_CRABHAMMER, MOVE_METAL_CLAW, MOVE_MUD_SHOT, MOVE_PROTECT},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGLER_2] = {
        .species = SPECIES_KINGLER,
        .moves = {MOVE_GUILLOTINE, MOVE_ROCK_TOMB, MOVE_FLAIL, MOVE_ENDURE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MALAMAR_1] = {
        .species = SPECIES_MALAMAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MALAMAR_2] = {
        .species = SPECIES_MALAMAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EELEKTROSS_1] = {
        .species = SPECIES_EELEKTROSS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EELEKTROSS_2] = {
        .species = SPECIES_EELEKTROSS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGALGE_1] = {
        .species = SPECIES_DRAGALGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGALGE_2] = {
        .species = SPECIES_DRAGALGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_1] = {
        .species = SPECIES_LAPRAS,
        .moves = {MOVE_SURF, MOVE_ATTRACT, MOVE_CONFUSE_RAY, MOVE_SING},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LAPRAS_2] = {
        .species = SPECIES_LAPRAS,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_BODY_SLAM, MOVE_ROAR},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_1] = {
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_SYNTHESIS, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_2] = {
        .species = SPECIES_EXEGGUTOR,
        .moves = {MOVE_RETURN, MOVE_CURSE, MOVE_SLEEP_POWDER, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_A_1] = {
        .species = SPECIES_EXEGGUTOR_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXEGGUTOR_A_2] = {
        .species = SPECIES_EXEGGUTOR_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_AB] = {
        .species = SPECIES_TAUROS_PALDEA_AQUA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TAUROS_BB] = {
        .species = SPECIES_TAUROS_PALDEA_BLAZE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTIVIRE_1] = {
        .species = SPECIES_ELECTIVIRE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ELECTIVIRE_2] = {
        .species = SPECIES_ELECTIVIRE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CETITAN_1] = {
        .species = SPECIES_CETITAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CETITAN_2] = {
        .species = SPECIES_CETITAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGMORTAR_1] = {
        .species = SPECIES_MAGMORTAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGMORTAR_2] = {
        .species = SPECIES_MAGMORTAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OMASTAR_1] = {
        .species = SPECIES_OMASTAR,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_SPIKE_CANNON, MOVE_TICKLE, MOVE_ANCIENT_POWER},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OMASTAR_2] = {
        .species = SPECIES_OMASTAR,
        .moves = {MOVE_HYDRO_PUMP, MOVE_RAIN_DANCE, MOVE_ICE_BEAM, MOVE_PROTECT},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KABUTOPS_1] = {
        .species = SPECIES_KABUTOPS,
        .moves = {MOVE_SLASH, MOVE_DIG, MOVE_FURY_CUTTER, MOVE_KNOCK_OFF},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KABUTOPS_2] = {
        .species = SPECIES_KABUTOPS,
        .moves = {MOVE_SLASH, MOVE_ROCK_SLIDE, MOVE_FLAIL, MOVE_ENDURE},
        .heldItem = ITEM_SALAC_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AERODACTYL_1] = {
        .species = SPECIES_AERODACTYL,
        .moves = {MOVE_ANCIENT_POWER, MOVE_DRAGON_BREATH, MOVE_AERIAL_ACE, MOVE_ROAR},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AERODACTYL_2] = {
        .species = SPECIES_AERODACTYL,
        .moves = {MOVE_HYPER_BEAM, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_ANCIENT_POWER},
        .heldItem = ITEM_CHOICE_BAND,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 170, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GIGALITH_1] = {
        .species = SPECIES_GIGALITH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GIGALITH_2] = {
        .species = SPECIES_GIGALITH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLURK_1] = {
        .species = SPECIES_GOLURK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOLURK_2] = {
        .species = SPECIES_GOLURK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    // High Rating Mons
    [FRONTIER_MON_SCEPTILE_1] = {
        .species = SPECIES_SCEPTILE,
        .moves = {MOVE_LEAF_BLADE, MOVE_LEECH_SEED, MOVE_AERIAL_ACE, MOVE_DETECT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCEPTILE_2] = {
        .species = SPECIES_SCEPTILE,
        .moves = {MOVE_LEAF_BLADE, MOVE_THUNDER_PUNCH, MOVE_ATTRACT, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLAZIKEN_1] = {
        .species = SPECIES_BLAZIKEN,
        .moves = {MOVE_FLAMETHROWER, MOVE_SUNNY_DAY, MOVE_DOUBLE_KICK, MOVE_ROAR},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLAZIKEN_2] = {
        .species = SPECIES_BLAZIKEN,
        .moves = {MOVE_BLAZE_KICK, MOVE_MEGA_KICK, MOVE_THUNDER_PUNCH, MOVE_BRICK_BREAK},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWAMPERT_1] = {
        .species = SPECIES_SWAMPERT,
        .moves = {MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_REST, MOVE_CURSE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SWAMPERT_2] = {
        .species = SPECIES_SWAMPERT,
        .moves = {MOVE_SURF, MOVE_EARTHQUAKE, MOVE_COUNTER, MOVE_MIRROR_COAT},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MARIN_1] = {
        .species = SPECIES_MARIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MARIN_2] = {
        .species = SPECIES_MARIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PELIPPER_1] = {
        .species = SPECIES_PELIPPER,
        .moves = {MOVE_WATER_PULSE, MOVE_AERIAL_ACE, MOVE_STOCKPILE, MOVE_SWALLOW},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PELIPPER_2] = {
        .species = SPECIES_PELIPPER,
        .moves = {MOVE_SURF, MOVE_BLIZZARD, MOVE_AERIAL_ACE, MOVE_PROTECT},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_1] = {
        .species = SPECIES_GARDEVOIR,
        .moves = {MOVE_DREAM_EATER, MOVE_HYPNOSIS, MOVE_MAGICAL_LEAF, MOVE_REFLECT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 170, 0, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARDEVOIR_2] = {
        .species = SPECIES_GARDEVOIR,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_DOUBLE_TEAM, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GALLADE_1] = {
        .species = SPECIES_GALLADE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GALLADE_2] = {
        .species = SPECIES_GALLADE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AZUMARILL_1] = {
        .species = SPECIES_AZUMARILL,
        .moves = {MOVE_BUBBLE_BEAM, MOVE_FACADE, MOVE_DIG, MOVE_PROTECT},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AZUMARILL_2] = {
        .species = SPECIES_AZUMARILL,
        .moves = {MOVE_MEGA_KICK, MOVE_BRICK_BREAK, MOVE_IRON_TAIL, MOVE_DIG},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GASTRODON_1] = {
        .species = SPECIES_GASTRODON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GASTRODON_2] = {
        .species = SPECIES_GASTRODON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYDRAPPLE_1] = {
        .species = SPECIES_HYDRAPPLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYDRAPPLE_2] = {
        .species = SPECIES_HYDRAPPLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESPEON_1] = {
        .species = SPECIES_ESPEON,
        .moves = {MOVE_PSYCHIC, MOVE_CHARM, MOVE_CALM_MIND, MOVE_BATON_PASS},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 170, 170, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ESPEON_2] = {
        .species = SPECIES_ESPEON,
        .moves = {MOVE_PSYCHIC, MOVE_SHADOW_BALL, MOVE_CALM_MIND, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UMBREON_1] = {
        .species = SPECIES_UMBREON,
        .moves = {MOVE_CONFUSE_RAY, MOVE_FEINT_ATTACK, MOVE_DOUBLE_TEAM, MOVE_BATON_PASS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_UMBREON_2] = {
        .species = SPECIES_UMBREON,
        .moves = {MOVE_CURSE, MOVE_SCREECH, MOVE_DOUBLE_TEAM, MOVE_DOUBLE_EDGE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SYLVEON_1] = {
        .species = SPECIES_SYLVEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SYLVEON_2] = {
        .species = SPECIES_SYLVEON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALAKAZAM_1] = {
        .species = SPECIES_ALAKAZAM,
        .moves = {MOVE_THUNDER_PUNCH, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_THUNDER_WAVE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ALAKAZAM_2] = {
        .species = SPECIES_ALAKAZAM,
        .moves = {MOVE_PSYCHIC, MOVE_CALM_MIND, MOVE_THUNDER_WAVE, MOVE_RECOVER},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HARIYAMA_1] = {
        .species = SPECIES_HARIYAMA,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_COUNTER, MOVE_FAKE_OUT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HARIYAMA_2] = {
        .species = SPECIES_HARIYAMA,
        .moves = {MOVE_CROSS_CHOP, MOVE_FIRE_PUNCH, MOVE_ICE_PUNCH, MOVE_THUNDER_PUNCH},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROBAT_1] = {
        .species = SPECIES_CROBAT,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_BITE, MOVE_ASTONISH, MOVE_SCREECH},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CROBAT_2] = {
        .species = SPECIES_CROBAT,
        .moves = {MOVE_TOXIC, MOVE_GIGA_DRAIN, MOVE_CONFUSE_RAY, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXCADRILL_1] = {
        .species = SPECIES_EXCADRILL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EXCADRILL_2] = {
        .species = SPECIES_EXCADRILL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_1] = {
        .species = SPECIES_MACHAMP,
        .moves = {MOVE_CROSS_CHOP, MOVE_ROCK_SLIDE, MOVE_COUNTER, MOVE_SCARY_FACE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MACHAMP_2] = {
        .species = SPECIES_MACHAMP,
        .moves = {MOVE_CROSS_CHOP, MOVE_EARTHQUAKE, MOVE_BULK_UP, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAUSHOLD_1] = {
        .species = SPECIES_MAUSHOLD_FOUR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAUSHOLD_2] = {
        .species = SPECIES_MAUSHOLD_FOUR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON2_1] = {
        .species = SPECIES_PORYGON2,
        .moves = {MOVE_TRI_ATTACK, MOVE_AERIAL_ACE, MOVE_SHADOW_BALL, MOVE_RECOVER},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGON2_2] = {
        .species = SPECIES_PORYGON2,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_THUNDER_WAVE, MOVE_RECOVER},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGONZ_1] = {
        .species = SPECIES_PORYGON_Z,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PORYGONZ_2] = {
        .species = SPECIES_PORYGON_Z,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_1] = {
        .species = SPECIES_WEEZING,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_WILL_O_WISP, MOVE_SHADOW_BALL, MOVE_SMOKESCREEN},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_2] = {
        .species = SPECIES_WEEZING,
        .moves = {MOVE_MEMENTO, MOVE_SLUDGE_BOMB, MOVE_FACADE, MOVE_DESTINY_BOND},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_G_1] = {
        .species = SPECIES_WEEZING_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEEZING_G_2] = {
        .species = SPECIES_WEEZING_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TORKOAL_1] = {
        .species = SPECIES_TORKOAL,
        .moves = {MOVE_EMBER, MOVE_FIRE_SPIN, MOVE_SMOKESCREEN, MOVE_AMNESIA},
        .heldItem = ITEM_SITRUS_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TORKOAL_2] = {
        .species = SPECIES_TORKOAL,
        .moves = {MOVE_OVERHEAT, MOVE_BODY_SLAM, MOVE_SMOKESCREEN, MOVE_PROTECT},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMAROUGE_1] = {
        .species = SPECIES_ARMAROUGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARMAROUGE_2] = {
        .species = SPECIES_ARMAROUGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CERULEDGE_1] = {
        .species = SPECIES_CERULEDGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CERULEDGE_2] = {
        .species = SPECIES_CERULEDGE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLISCOR_1] = {
        .species = SPECIES_GLISCOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLISCOR_2] = {
        .species = SPECIES_GLISCOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_1] = {
        .species = SPECIES_SNORLAX,
        .moves = {MOVE_FACADE, MOVE_SHADOW_BALL, MOVE_ATTRACT, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNORLAX_2] = {
        .species = SPECIES_SNORLAX,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CURSE, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DITTO_1] = {
        .species = SPECIES_DITTO,
        .moves = {MOVE_TRANSFORM, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_METAL_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DITTO_2] = {
        .species = SPECIES_DITTO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HAXORUS_1] = {
        .species = SPECIES_HAXORUS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HAXORUS_2] = {
        .species = SPECIES_HAXORUS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TINKATON_1] = {
        .species = SPECIES_TINKATON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TINKATON_2] = {
        .species = SPECIES_TINKATON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KROOKODILE_1] = {
        .species = SPECIES_KROOKODILE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KROOKODILE_2] = {
        .species = SPECIES_KROOKODILE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRONZONG_1] = {
        .species = SPECIES_BRONZONG,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BRONZONG_2] = {
        .species = SPECIES_BRONZONG,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGNEZONE_1] = {
        .species = SPECIES_MAGNEZONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGNEZONE_2] = {
        .species = SPECIES_MAGNEZONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_W] = {
        .species = SPECIES_ROTOM_WASH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_H] = {
        .species = SPECIES_ROTOM_HEAT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROTOM_S] = {
        .species = SPECIES_ROTOM_STEREO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIMIKYU_1] = {
        .species = SPECIES_MIMIKYU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MIMIKYU_2] = {
        .species = SPECIES_MIMIKYU,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_INDEEDEE_M] = {
        .species = SPECIES_INDEEDEE_M,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_INDEEDEE_F] = {
        .species = SPECIES_INDEEDEE_F,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRIMMSNARL_1] = {
        .species = SPECIES_GRIMMSNARL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRIMMSNARL_2] = {
        .species = SPECIES_GRIMMSNARL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHANDELURE_1] = {
        .species = SPECIES_CHANDELURE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHANDELURE_2] = {
        .species = SPECIES_CHANDELURE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WOBBUFFET_1] = {
        .species = SPECIES_WOBBUFFET,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_CHARM, MOVE_SAFEGUARD},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WOBBUFFET_2] = {
        .species = SPECIES_WOBBUFFET,
        .moves = {MOVE_COUNTER, MOVE_MIRROR_COAT, MOVE_ENCORE, MOVE_DESTINY_BOND},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AEGISLASH_1] = {
        .species = SPECIES_AEGISLASH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AEGISLASH_2] = {
        .species = SPECIES_AEGISLASH,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_1] = {
        .species = SPECIES_NINETALES,
        .moves = {MOVE_FLAMETHROWER, MOVE_ROAR, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP},
        .heldItem = ITEM_RAWST_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_2] = {
        .species = SPECIES_NINETALES,
        .moves = {MOVE_HEAT_WAVE, MOVE_BODY_SLAM, MOVE_GRUDGE, MOVE_SUNNY_DAY},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_QUIRKY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_A_1] = {
        .species = SPECIES_NINETALES_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NINETALES_A_2] = {
        .species = SPECIES_NINETALES_ALOLA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HATTERENE_1] = {
        .species = SPECIES_HATTERENE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HATTERENE_2] = {
        .species = SPECIES_HATTERENE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GHOLDENGO_1] = {
        .species = SPECIES_GHOLDENGO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GHOLDENGO_2] = {
        .species = SPECIES_GHOLDENGO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FARIGIRAF_1] = {
        .species = SPECIES_FARIGIRAF,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FARIGIRAF_2] = {
        .species = SPECIES_FARIGIRAF,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYPERIOR_1] = {
        .species = SPECIES_RHYPERIOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_RHYPERIOR_2] = {
        .species = SPECIES_RHYPERIOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GYARADOS_1] = {
        .species = SPECIES_GYARADOS,
        .moves = {MOVE_RETURN, MOVE_BITE, MOVE_THUNDER_WAVE, MOVE_DRAGON_DANCE},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GYARADOS_2] = {
        .species = SPECIES_GYARADOS,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDERBOLT, MOVE_FIRE_BLAST, MOVE_BLIZZARD},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WISHIWASHI_1] = {
        .species = SPECIES_WISHIWASHI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WISHIWASHI_2] = {
        .species = SPECIES_WISHIWASHI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILOTIC_1] = {
        .species = SPECIES_MILOTIC,
        .moves = {MOVE_HYDRO_PUMP, MOVE_ICY_WIND, MOVE_RECOVER, MOVE_MIRROR_COAT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 170, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MILOTIC_2] = {
        .species = SPECIES_MILOTIC,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_SAFEGUARD, MOVE_MIRROR_COAT},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_1] = {
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_HEADBUTT, MOVE_ICE_PUNCH},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_2] = {
        .species = SPECIES_SLOWBRO,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_CALM_MIND, MOVE_YAWN},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_G_1] = {
        .species = SPECIES_SLOWBRO_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWBRO_G_2] = {
        .species = SPECIES_SLOWBRO_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_1] = {
        .species = SPECIES_SLOWKING,
        .moves = {MOVE_PSYCHIC, MOVE_BRICK_BREAK, MOVE_AMNESIA, MOVE_ATTRACT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 252, 0, 0, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_2] = {
        .species = SPECIES_SLOWKING,
        .moves = {MOVE_YAWN, MOVE_THUNDER_WAVE, MOVE_SURF, MOVE_PSYCHIC},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_G_1] = {
        .species = SPECIES_SLOWKING_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SLOWKING_G_2] = {
        .species = SPECIES_SLOWKING_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PALAFIN_1] = {
        .species = SPECIES_PALAFIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PALAFIN_2] = {
        .species = SPECIES_PALAFIN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_1] = {
        .species = SPECIES_STARMIE,
        .moves = {MOVE_PSYCHIC, MOVE_CONFUSE_RAY, MOVE_THUNDER_WAVE, MOVE_RECOVER},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_STARMIE_2] = {
        .species = SPECIES_STARMIE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_RECOVER},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGDRA_1] = {
        .species = SPECIES_KINGDRA,
        .moves = {MOVE_HYDRO_PUMP, MOVE_DRAGON_BREATH, MOVE_ICY_WIND, MOVE_ATTRACT},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGDRA_2] = {
        .species = SPECIES_KINGDRA,
        .moves = {MOVE_SURF, MOVE_ICE_BEAM, MOVE_DRAGON_BREATH, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONDOZO_1] = {
        .species = SPECIES_DONDOZO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DONDOZO_2] = {
        .species = SPECIES_DONDOZO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAMOSWINE_1] = {
        .species = SPECIES_MAMOSWINE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAMOSWINE_2] = {
        .species = SPECIES_MAMOSWINE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOXAPEX_1] = {
        .species = SPECIES_TOXAPEX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOXAPEX_2] = {
        .species = SPECIES_TOXAPEX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLIMMORA_1] = {
        .species = SPECIES_GLIMMORA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GLIMMORA_2] = {
        .species = SPECIES_GLIMMORA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGAMBIT_1] = {
        .species = SPECIES_KINGAMBIT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KINGAMBIT_2] = {
        .species = SPECIES_KINGAMBIT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOODRA_1] = {
        .species = SPECIES_GOODRA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOODRA_2] = {
        .species = SPECIES_GOODRA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOODRA_H_1] = {
        .species = SPECIES_GOODRA_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOODRA_H_2] = {
        .species = SPECIES_GOODRA_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_1] = {
        .species = SPECIES_SALAMENCE,
        .moves = {MOVE_DRAGON_CLAW, MOVE_AERIAL_ACE, MOVE_HEADBUTT, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SALAMENCE_2] = {
        .species = SPECIES_SALAMENCE,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_CRUNCH, MOVE_SWAGGER, MOVE_PROTECT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_1] = {
        .species = SPECIES_METAGROSS,
        .moves = {MOVE_METEOR_MASH, MOVE_AERIAL_ACE, MOVE_FACADE, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_METAGROSS_2] = {
        .species = SPECIES_METAGROSS,
        .moves = {MOVE_EARTHQUAKE, MOVE_METEOR_MASH, MOVE_PSYCH_UP, MOVE_SWAGGER},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 170, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARCHOMP_1] = {
        .species = SPECIES_GARCHOMP,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GARCHOMP_2] = {
        .species = SPECIES_GARCHOMP,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANAPHY_1] = {
        .species = SPECIES_MANAPHY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MANAPHY_2] = {
        .species = SPECIES_MANAPHY,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_1] = {
        .species = SPECIES_LATIAS,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_DRAGON_CLAW},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIAS_2] = {
        .species = SPECIES_LATIAS,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_EARTHQUAKE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_1] = {
        .species = SPECIES_LATIOS,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_DRAGON_CLAW},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_LATIOS_2] = {
        .species = SPECIES_LATIOS,
        .moves = {MOVE_PSYCHIC, MOVE_THUNDERBOLT, MOVE_ICE_BEAM, MOVE_EARTHQUAKE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MELOETTA_1] = {
        .species = SPECIES_MELOETTA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MELOETTA_2] = {
        .species = SPECIES_MELOETTA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JIRACHI_1] = {
        .species = SPECIES_JIRACHI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_JIRACHI_2] = {
        .species = SPECIES_JIRACHI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_1] = {
        .species = SPECIES_REGIROCK,
        .moves = {MOVE_SUPERPOWER, MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_EXPLOSION},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIROCK_2] = {
        .species = SPECIES_REGIROCK,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_COUNTER, MOVE_EXPLOSION},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_1] = {
        .species = SPECIES_REGICE,
        .moves = {MOVE_ICE_BEAM, MOVE_THUNDERBOLT, MOVE_AMNESIA, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGICE_2] = {
        .species = SPECIES_REGICE,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_BLIZZARD, MOVE_BRICK_BREAK},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_1] = {
        .species = SPECIES_REGISTEEL,
        .moves = {MOVE_METAL_CLAW, MOVE_CURSE, MOVE_AMNESIA, MOVE_REST},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGISTEEL_2] = {
        .species = SPECIES_REGISTEEL,
        .moves = {MOVE_THUNDERBOLT, MOVE_ICE_PUNCH, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIELEKI_1] = {
        .species = SPECIES_REGIELEKI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIELEKI_2] = {
        .species = SPECIES_REGIELEKI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIDRAGO_1] = {
        .species = SPECIES_REGIDRAGO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIDRAGO_2] = {
        .species = SPECIES_REGIDRAGO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DIANCIE_1] = {
        .species = SPECIES_DIANCIE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DIANCIE_2] = {
        .species = SPECIES_DIANCIE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHESNAUGHT_1] = {
        .species = SPECIES_CHESNAUGHT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHESNAUGHT_2] = {
        .species = SPECIES_CHESNAUGHT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELPHOX_1] = {
        .species = SPECIES_DELPHOX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DELPHOX_2] = {
        .species = SPECIES_DELPHOX,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRENINJA_1] = {
        .species = SPECIES_GRENINJA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GRENINJA_2] = {
        .species = SPECIES_GRENINJA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DECIDUEYE_1] = {
        .species = SPECIES_DECIDUEYE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DECIDUEYE_2] = {
        .species = SPECIES_DECIDUEYE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DECIDUEYE_H_1] = {
        .species = SPECIES_DECIDUEYE_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DECIDUEYE_H_2] = {
        .species = SPECIES_DECIDUEYE_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_INCINEROAR_1] = {
        .species = SPECIES_INCINEROAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_INCINEROAR_2] = {
        .species = SPECIES_INCINEROAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PRIMARINA_1] = {
        .species = SPECIES_PRIMARINA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_PRIMARINA_2] = {
        .species = SPECIES_PRIMARINA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSALUNA_1] = {
        .species = SPECIES_URSALUNA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSALUNA_2] = {
        .species = SPECIES_URSALUNA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSALUNA_BM_1] = {
        .species = SPECIES_URSALUNA_BLOODMOON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSALUNA_BM_2] = {
        .species = SPECIES_URSALUNA_BLOODMOON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLCARONA_1] = {
        .species = SPECIES_VOLCARONA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VOLCARONA_2] = {
        .species = SPECIES_VOLCARONA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCHALUDON_1] = {
        .species = SPECIES_ARCHALUDON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCHALUDON_2] = {
        .species = SPECIES_ARCHALUDON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KOMMOO_1] = {
        .species = SPECIES_KOMMO_O,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KOMMOO_2] = {
        .species = SPECIES_KOMMO_O,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROARINGMOON_1] = {
        .species = SPECIES_ROARING_MOON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ROARINGMOON_2] = {
        .species = SPECIES_ROARING_MOON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_IRONVALIANT_1] = {
        .species = SPECIES_IRON_VALIANT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_IRONVALIANT_2] = {
        .species = SPECIES_IRON_VALIANT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZERAORA_1] = {
        .species = SPECIES_ZERAORA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZERAORA_2] = {
        .species = SPECIES_ZERAORA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HEATRAN_1] = {
        .species = SPECIES_HEATRAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HEATRAN_2] = {
        .species = SPECIES_HEATRAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OGERPON_TM] = {
        .species = SPECIES_OGERPON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OGERPON_HM] = {
        .species = SPECIES_OGERPON_HEARTHFLAME,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OGERPON_WM] = {
        .species = SPECIES_OGERPON_WELLSPRING,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_OGERPON_CM] = {
        .species = SPECIES_OGERPON_CORNERSTONE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIGIGAS_1] = {
        .species = SPECIES_REGIGIGAS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGIGIGAS_2] = {
        .species = SPECIES_REGIGIGAS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGITUBE_1] = {
        .species = SPECIES_REGITUBE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_REGITUBE_2] = {
        .species = SPECIES_REGITUBE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEOXYS_N] = {
        .species = SPECIES_DEOXYS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEOXYS_A] = {
        .species = SPECIES_DEOXYS_ATTACK,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEOXYS_D] = {
        .species = SPECIES_DEOXYS_DEFENSE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DEOXYS_S] = {
        .species = SPECIES_DEOXYS_SPEED,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BASCULEGION_M] = {
        .species = SPECIES_BASCULEGION_M,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BASCULEGION_F] = {
        .species = SPECIES_BASCULEGION_F,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NAGANADEL_1] = {
        .species = SPECIES_NAGANADEL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NAGANADEL_2] = {
        .species = SPECIES_NAGANADEL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BOXIMP_1] = {
        .species = SPECIES_BOXIMP,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BOXIMP_2] = {
        .species = SPECIES_BOXIMP,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENUSAUR_1] = {
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_GIGA_DRAIN, MOVE_SUNNY_DAY, MOVE_SYNTHESIS, MOVE_SLEEP_POWDER},
        .heldItem = ITEM_CHESTO_BERRY,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_VENUSAUR_2] = {
        .species = SPECIES_VENUSAUR,
        .moves = {MOVE_LEECH_SEED, MOVE_GIGA_DRAIN, MOVE_DOUBLE_TEAM, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARIZARD_1] = {
        .species = SPECIES_CHARIZARD,
        .moves = {MOVE_FIRE_BLAST, MOVE_SUNNY_DAY, MOVE_ROAR, MOVE_SCARY_FACE},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CHARIZARD_2] = {
        .species = SPECIES_CHARIZARD,
        .moves = {MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_DRAGON_DANCE, MOVE_SMOKESCREEN},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLASTOISE_1] = {
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_RAIN_DANCE, MOVE_BITE, MOVE_SEISMIC_TOSS},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLASTOISE_2] = {
        .species = SPECIES_BLASTOISE,
        .moves = {MOVE_HYDRO_PUMP, MOVE_MEGA_KICK, MOVE_BRICK_BREAK, MOVE_MIRROR_COAT},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(170, 170, 0, 0, 170, 0),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ANNIHILAPE_1] = {
        .species = SPECIES_ANNIHILAPE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ANNIHILAPE_2] = {
        .species = SPECIES_ANNIHILAPE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOQUEEN_1] = {
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_DOUBLE_KICK, MOVE_BODY_SLAM, MOVE_COUNTER},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOQUEEN_2] = {
        .species = SPECIES_NIDOQUEEN,
        .moves = {MOVE_DOUBLE_EDGE, MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOKING_1] = {
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_HORN_DRILL, MOVE_DOUBLE_KICK, MOVE_BODY_SLAM, MOVE_COUNTER},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_NIDOKING_2] = {
        .species = SPECIES_NIDOKING,
        .moves = {MOVE_MEGA_KICK, MOVE_EARTHQUAKE, MOVE_SHADOW_BALL, MOVE_BRICK_BREAK},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(252, 252, 0, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERROTHORN_1] = {
        .species = SPECIES_FERROTHORN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERROTHORN_2] = {
        .species = SPECIES_FERROTHORN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFABLE_1] = {
        .species = SPECIES_CLEFABLE,
        .moves = {MOVE_METRONOME, MOVE_DOUBLE_TEAM, MOVE_REFLECT, MOVE_FOLLOW_ME},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BRAVE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLEFABLE_2] = {
        .species = SPECIES_CLEFABLE,
        .moves = {MOVE_METEOR_MASH, MOVE_COSMIC_POWER, MOVE_DOUBLE_TEAM, MOVE_FOLLOW_ME},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 252, 0, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CORVIKNIGHT_1] = {
        .species = SPECIES_CORVIKNIGHT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CORVIKNIGHT_2] = {
        .species = SPECIES_CORVIKNIGHT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_1] = {
        .species = SPECIES_DUGTRIO,
        .moves = {MOVE_EARTHQUAKE, MOVE_TRI_ATTACK, MOVE_SLASH, MOVE_SAND_TOMB},
        .heldItem = ITEM_SOFT_SAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DUGTRIO_2] = {
        .species = SPECIES_DUGTRIO,
        .moves = {MOVE_EARTHQUAKE, MOVE_ANCIENT_POWER, MOVE_AERIAL_ACE, MOVE_TRI_ATTACK},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_1] = {
        .species = SPECIES_GENGAR,
        .moves = {MOVE_DREAM_EATER, MOVE_HYPNOSIS, MOVE_CONFUSE_RAY, MOVE_ATTRACT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 170, 170, 0),
        .nature = NATURE_TIMID,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GENGAR_2] = {
        .species = SPECIES_GENGAR,
        .moves = {MOVE_SLUDGE_BOMB, MOVE_SHADOW_BALL, MOVE_CONFUSE_RAY, MOVE_WILL_O_WISP},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOTHITELLE_1] = {
        .species = SPECIES_GOTHITELLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_GOTHITELLE_2] = {
        .species = SPECIES_GOTHITELLE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_1] = {
        .species = SPECIES_ARCANINE,
        .moves = {MOVE_FLAMETHROWER, MOVE_EXTREME_SPEED, MOVE_CRUNCH, MOVE_BODY_SLAM},
        .heldItem = ITEM_KINGS_ROCK,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_2] = {
        .species = SPECIES_ARCANINE,
        .moves = {MOVE_FIRE_BLAST, MOVE_SUNNY_DAY, MOVE_CRUNCH, MOVE_ROAR},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_H_1] = {
        .species = SPECIES_ARCANINE_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARCANINE_H_2] = {
        .species = SPECIES_ARCANINE_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMOONGUSS_1] = {
        .species = SPECIES_AMOONGUSS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_AMOONGUSS_2] = {
        .species = SPECIES_AMOONGUSS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLOETTE_E_1] = {
        .species = SPECIES_FLOETTE_ETERNAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLOETTE_E_2] = {
        .species = SPECIES_FLOETTE_ETERNAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLORGES_1] = {
        .species = SPECIES_FLORGES,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FLORGES_2] = {
        .species = SPECIES_FLORGES,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLITOED_1] = {
        .species = SPECIES_POLITOED,
        .moves = {MOVE_DIVE, MOVE_DIG, MOVE_HYPNOSIS, MOVE_SWAGGER},
        .heldItem = ITEM_SHELL_BELL,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_RELAXED,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_POLITOED_2] = {
        .species = SPECIES_POLITOED,
        .moves = {MOVE_SURF, MOVE_PSYCHIC, MOVE_MUD_SLAP, MOVE_SWAGGER},
        .heldItem = ITEM_LAX_INCENSE,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLOYSTER_1] = {
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_AURORA_BEAM, MOVE_SPIKE_CANNON, MOVE_SUPERSONIC, MOVE_PROTECT},
        .heldItem = ITEM_NEVER_MELT_ICE,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CLOYSTER_2] = {
        .species = SPECIES_CLOYSTER,
        .moves = {MOVE_DIVE, MOVE_TOXIC, MOVE_DOUBLE_TEAM, MOVE_PROTECT},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 0, 252),
        .nature = NATURE_CAREFUL,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLISSEY_1] = {
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_TOXIC, MOVE_DOUBLE_TEAM, MOVE_SING, MOVE_SOFT_BOILED},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BLISSEY_2] = {
        .species = SPECIES_BLISSEY,
        .moves = {MOVE_SEISMIC_TOSS, MOVE_SING, MOVE_ATTRACT, MOVE_SUBSTITUTE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(0, 0, 252, 0, 0, 252),
        .nature = NATURE_BOLD,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCIZOR_1] = {
        .species = SPECIES_SCIZOR,
        .moves = {MOVE_METAL_CLAW, MOVE_AERIAL_ACE, MOVE_COUNTER, MOVE_QUICK_ATTACK},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SCIZOR_2] = {
        .species = SPECIES_SCIZOR,
        .moves = {MOVE_SILVER_WIND, MOVE_STEEL_WING, MOVE_SWORDS_DANCE, MOVE_LIGHT_SCREEN},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 0, 252),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLEAVOR_1] = {
        .species = SPECIES_KLEAVOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_KLEAVOR_2] = {
        .species = SPECIES_KLEAVOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SINISTCHA_1] = {
        .species = SPECIES_SINISTCHA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SINISTCHA_2] = {
        .species = SPECIES_SINISTCHA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEAVILE_1] = {
        .species = SPECIES_WEAVILE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_WEAVILE_2] = {
        .species = SPECIES_WEAVILE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNEASLER_1] = {
        .species = SPECIES_SNEASLER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SNEASLER_2] = {
        .species = SPECIES_SNEASLER,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DARMANITAN_1] = {
        .species = SPECIES_DARMANITAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DARMANITAN_2] = {
        .species = SPECIES_DARMANITAN,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DARMANITAN_G_1] = {
        .species = SPECIES_DARMANITAN_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DARMANITAN_G_2] = {
        .species = SPECIES_DARMANITAN_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MISSINGNO_1] = {
        .species = SPECIES_MISSINGNO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MISSINGNO_2] = {
        .species = SPECIES_MISSINGNO,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_1] = {
        .species = SPECIES_DRAGONITE,
        .moves = {MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_BRICK_BREAK, MOVE_DRAGON_DANCE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGONITE_2] = {
        .species = SPECIES_DRAGONITE,
        .moves = {MOVE_EARTHQUAKE, MOVE_DOUBLE_EDGE, MOVE_AERIAL_ACE, MOVE_DRAGON_DANCE},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_ADAMANT,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BAXCALIBUR_1] = {
        .species = SPECIES_BAXCALIBUR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_BAXCALIBUR_2] = {
        .species = SPECIES_BAXCALIBUR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_1] = {
        .species = SPECIES_TYRANITAR,
        .moves = {MOVE_EARTHQUAKE, MOVE_AERIAL_ACE, MOVE_THUNDERBOLT, MOVE_SURF},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYRANITAR_2] = {
        .species = SPECIES_TYRANITAR,
        .moves = {MOVE_EARTHQUAKE, MOVE_ROCK_SLIDE, MOVE_CRUNCH, MOVE_THUNDERBOLT},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYDREIGON_1] = {
        .species = SPECIES_HYDREIGON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_HYDREIGON_2] = {
        .species = SPECIES_HYDREIGON,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_1] = {
        .species = SPECIES_ARTICUNO,
        .moves = {MOVE_ICE_BEAM, MOVE_WATER_PULSE, MOVE_ICY_WIND, MOVE_ROAR},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_2] = {
        .species = SPECIES_ARTICUNO,
        .moves = {MOVE_SUBSTITUTE, MOVE_TOXIC, MOVE_BLIZZARD, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_IMPISH,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_G_1] = {
        .species = SPECIES_ARTICUNO_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ARTICUNO_G_2] = {
        .species = SPECIES_ARTICUNO_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_1] = {
        .species = SPECIES_ZAPDOS,
        .moves = {MOVE_THUNDERBOLT, MOVE_DRILL_PECK, MOVE_THUNDER_WAVE, MOVE_ROAR},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_2] = {
        .species = SPECIES_ZAPDOS,
        .moves = {MOVE_THUNDER, MOVE_RAIN_DANCE, MOVE_DRILL_PECK, MOVE_DOUBLE_TEAM},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 252, 0, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_G_1] = {
        .species = SPECIES_ZAPDOS_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_ZAPDOS_G_2] = {
        .species = SPECIES_ZAPDOS_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_1] = {
        .species = SPECIES_MOLTRES,
        .moves = {MOVE_FLAMETHROWER, MOVE_AERIAL_ACE, MOVE_MUD_SLAP, MOVE_ROAR},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_DOCILE,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_2] = {
        .species = SPECIES_MOLTRES,
        .moves = {MOVE_OVERHEAT, MOVE_AERIAL_ACE, MOVE_DOUBLE_TEAM, MOVE_PROTECT},
        .heldItem = ITEM_WHITE_HERB,
        .ev = TRAINER_PARTY_EVS(0, 252, 0, 0, 252, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_G_1] = {
        .species = SPECIES_MOLTRES_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MOLTRES_G_2] = {
        .species = SPECIES_MOLTRES_GALAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MELMETAL_1] = {
        .species = SPECIES_MELMETAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MELMETAL_2] = {
        .species = SPECIES_MELMETAL,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEGANIUM_1] = {
        .species = SPECIES_MEGANIUM,
        .moves = {MOVE_SOLAR_BEAM, MOVE_SUNNY_DAY, MOVE_LIGHT_SCREEN, MOVE_SYNTHESIS},
        .heldItem = ITEM_BRIGHT_POWDER,
        .ev = TRAINER_PARTY_EVS(252, 0, 0, 0, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEGANIUM_2] = {
        .species = SPECIES_MEGANIUM,
        .moves = {MOVE_LEECH_SEED, MOVE_SUBSTITUTE, MOVE_DOUBLE_TEAM, MOVE_GRASS_WHISTLE},
        .heldItem = ITEM_LEFTOVERS,
        .ev = TRAINER_PARTY_EVS(170, 0, 170, 0, 0, 170),
        .nature = NATURE_CALM,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_1] = {
        .species = SPECIES_TYPHLOSION,
        .moves = {MOVE_FIRE_BLAST, MOVE_SUNNY_DAY, MOVE_SMOKESCREEN, MOVE_ROAR},
        .heldItem = ITEM_FOCUS_BAND,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 252, 252, 0),
        .nature = NATURE_MODEST,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_2] = {
        .species = SPECIES_TYPHLOSION,
        .moves = {MOVE_FLAMETHROWER, MOVE_THUNDER_PUNCH, MOVE_AERIAL_ACE, MOVE_ROCK_SLIDE},
        .heldItem = ITEM_SCOPE_LENS,
        .ev = TRAINER_PARTY_EVS(0, 170, 0, 170, 170, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_H_1] = {
        .species = SPECIES_TYPHLOSION_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TYPHLOSION_H_2] = {
        .species = SPECIES_TYPHLOSION_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERALIGATR_1] = {
        .species = SPECIES_FERALIGATR,
        .moves = {MOVE_SURF, MOVE_RAIN_DANCE, MOVE_AERIAL_ACE, MOVE_ROAR},
        .heldItem = ITEM_LUM_BERRY,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_QUIET,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_FERALIGATR_2] = {
        .species = SPECIES_FERALIGATR,
        .moves = {MOVE_SURF, MOVE_DRAGON_CLAW, MOVE_BRICK_BREAK, MOVE_SCARY_FACE},
        .heldItem = ITEM_QUICK_CLAW,
        .ev = TRAINER_PARTY_EVS(170, 0, 0, 0, 170, 170),
        .nature = NATURE_SASSY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SERPERIOR_1] = {
        .species = SPECIES_SERPERIOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SERPERIOR_2] = {
        .species = SPECIES_SERPERIOR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EMBOAR_1] = {
        .species = SPECIES_EMBOAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_EMBOAR_2] = {
        .species = SPECIES_EMBOAR,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SAMUROTT_1] = {
        .species = SPECIES_SAMUROTT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SAMUROTT_2] = {
        .species = SPECIES_SAMUROTT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SAMUROTT_H_1] = {
        .species = SPECIES_SAMUROTT_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_SAMUROTT_H_2] = {
        .species = SPECIES_SAMUROTT_HISUI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOGEKISS_1] = {
        .species = SPECIES_TOGEKISS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_TOGEKISS_2] = {
        .species = SPECIES_TOGEKISS,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGAPULT_1] = {
        .species = SPECIES_DRAGAPULT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DRAGAPULT_2] = {
        .species = SPECIES_DRAGAPULT,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGEARNA_1] = {
        .species = SPECIES_MAGEARNA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MAGEARNA_2] = {
        .species = SPECIES_MAGEARNA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSHIFU_SS_1] = {
        .species = SPECIES_URSHIFU_SINGLE_STRIKE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSHIFU_SS_2] = {
        .species = SPECIES_URSHIFU_SINGLE_STRIKE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSHIFU_RS_1] = {
        .species = SPECIES_URSHIFU_RAPID_STRIKE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_URSHIFU_RS_2] = {
        .species = SPECIES_URSHIFU_RAPID_STRIKE,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRESSELIA_1] = {
        .species = SPECIES_CRESSELIA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_CRESSELIA_2] = {
        .species = SPECIES_CRESSELIA,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DARKRAI_1] = {
        .species = SPECIES_DARKRAI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_DARKRAI_2] = {
        .species = SPECIES_DARKRAI,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEW_1] = {
        .species = SPECIES_MEW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    },
    [FRONTIER_MON_MEW_2] = {
        .species = SPECIES_MEW,
        .moves = {MOVE_TACKLE, MOVE_NONE, MOVE_NONE, MOVE_NONE},
        .heldItem = ITEM_NONE,
        .ev = TRAINER_PARTY_EVS(0, 0, 0, 0, 0, 0),
        .nature = NATURE_HARDY,
        .ball = BALL_POKE
    }
};
