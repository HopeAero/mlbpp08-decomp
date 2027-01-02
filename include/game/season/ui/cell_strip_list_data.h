/* CellStripList: the object of the functions CellStripList_... */
#ifndef GAME_SEASON_UI_CELL_STRIP_LIST_DATA_H
#define GAME_SEASON_UI_CELL_STRIP_LIST_DATA_H

#include "common.h"

typedef struct CellStripList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} CellStripList;

#endif
