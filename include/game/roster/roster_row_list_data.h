/* RosterRowList: the object of the functions RosterRowList_... */
#ifndef GAME_ROSTER_ROSTER_ROW_LIST_DATA_H
#define GAME_ROSTER_ROSTER_ROW_LIST_DATA_H

#include "common.h"

typedef struct RosterRowList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 count;
    /* 0008 */ s32 blockCount;
    /* 000C */ s32 lastCount;
    /* 0010 */ u8 firstBlock[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *lastBlock;
    /* 001C */ u8 pad1C[0xA180];
    /* A19C */ void *unkA19C;
} RosterRowList;

#endif
