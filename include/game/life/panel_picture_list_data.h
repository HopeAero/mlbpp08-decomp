/* PanelPictureList: the structure of the objects. */
#ifndef GAME_LIFE_PANEL_PICTURE_LIST_DATA_H
#define GAME_LIFE_PANEL_PICTURE_LIST_DATA_H

#include "common.h"
#include "game/ui/list_types.h"

/* 0x120 bytes */
typedef struct PanelPictureList {
    /* 000 */ void *vtbl;
    /* 004 */ void *count;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ PointerBlock panelPictureChunk;
    /* 11C */ u32 unk11C;
} PanelPictureList;

#endif
