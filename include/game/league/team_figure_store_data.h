/* TeamFigureStore: the object of the functions TeamFigureStore_... */
#ifndef GAME_LEAGUE_TEAM_FIGURE_STORE_DATA_H
#define GAME_LEAGUE_TEAM_FIGURE_STORE_DATA_H

#include "common.h"

typedef struct TeamFigureStore {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
} TeamFigureStore;

#endif
