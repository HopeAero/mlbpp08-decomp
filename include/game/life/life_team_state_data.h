/* LifeTeamState: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_TEAM_STATE_DATA_H
#define GAME_LIFE_LIFE_TEAM_STATE_DATA_H

#include "common.h"
#include "game/life/life_staff_look_data.h"

typedef struct LifeTeamState {
    /* 00 */ LifeStaffLook look;
    /* 01 */ u8 pad1[0xF];
    /* 10 */ s32 unk10;
    /* 14 */ u8 unk14;
} LifeTeamState;

#endif
