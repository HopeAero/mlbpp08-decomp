/* LifeFamilyNameList: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_FAMILY_NAME_LIST_DATA_H
#define GAME_LIFE_LIFE_FAMILY_NAME_LIST_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x204 bytes */
typedef struct LifeFamilyNameList {
    /* 000 */ Pane pane;
    /* 0DC */ u8 padDC[0x4];
    /* 0E0 */ void *unkE0;
    /* 0E4 */ void *unkE4;
    /* 0E8 */ void *unkE8;
    /* 0EC */ u8 padEC[0x4];
    /* 0F0 */ Picture picture;
    /* 1E4 */ u8 pad1E4[0xC];
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ s16 unk1F8;
    /* 1FA */ s16 unk1FA;
    /* 1FC */ s16 unk1FC;
    /* 1FE */ u8 pad1FE[0x2];
    /* 200 */ u8 nodeGroup[4];
} LifeFamilyNameList;

#endif
