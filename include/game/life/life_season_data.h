/* LifeSeason: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_SEASON_DATA_H
#define GAME_LIFE_LIFE_SEASON_DATA_H

#include "common.h"
#include "game/life/life_difficulty_data.h"
#include "game/life/life_move_rules_data.h"
#include "game/life/life_settings_data.h"
#include "game/life/life_team_state_data.h"

typedef struct LifeSeason {
    /* 00 */ u8 pad0[0xC];
    /* 0C */ u32 unkC;
    /* 10 */ u8 pad10[0x4];
    /* 14 */ LifeSettings lifeSettings;
    /* 20 */ s16 unk20;
    /* 24 */ LifeTeamState lifeTeamState;
    /* 3C */ LifeMoveRules lifeMoveRules;
    /* 44 */ LifeDifficulty lifeDifficulty;
    /* 4C */ s32 unk4C;
} LifeSeason;

#endif
