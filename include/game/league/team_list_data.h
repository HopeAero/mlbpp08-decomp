/* TeamList: the object of the functions TeamList_... */
#ifndef GAME_LEAGUE_TEAM_LIST_DATA_H
#define GAME_LEAGUE_TEAM_LIST_DATA_H

#include "common.h"

typedef struct TeamList {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ void *unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} TeamList;

#endif
