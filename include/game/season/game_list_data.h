/* GameList: the object of the functions GameList_... */
#ifndef GAME_SEASON_GAME_LIST_DATA_H
#define GAME_SEASON_GAME_LIST_DATA_H

#include "common.h"

typedef struct GameList {
    /* 0000 */ u8 pad0[0x1];
    /* 0001 */ u8 obj1[0x3];
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x10];
    /* 0020 */ int unk20;
} GameList;

#endif
