/* ScrollListBase: the structure of the objects. */
#ifndef GAME_UI_SCROLL_LIST_BASE_DATA_H
#define GAME_UI_SCROLL_LIST_BASE_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/scroll_step_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/scroll_node_list_data.h"

/* 0x664 bytes */
typedef struct ScrollListBase {
    /* 000 */ UpdateTask task;
    /* 038 */ ListCursor cursor;
    /* 0A4 */ s32 unkA4;
    /* 0A8 */ void *scrollBar;
    /* 0AC */ ScrollNodeList scrollNodes;
    /* 1C8 */ u8 pad1C8[0x8];
    /* 1D0 */ f32 unk1D0;
    /* 1D4 */ f32 unk1D4;
    /* 1D8 */ u8 pad1D8[0x8];
    /* 1E0 */ void *unk1E0;
    /* 1E4 */ s32 unk1E4;
    /* 1E8 */ s32 unk1E8;
    /* 1EC */ s32 unk1EC;
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ s32 unk1F8;
    /* 1FC */ s32 unk1FC;
    /* 200 */ s32 unk200;
    /* 204 */ s32 unk204;
    /* 208 */ s32 unk208;
    /* 20C */ u8 obj20C[4];
    /* 210 */ u8 obj210[4];
    /* 214 */ s32 unk214;
    /* 218 */ s32 unk218;
    /* 21C */ s32 cullAxes;
    /* 220 */ f32 unk220;
    /* 224 */ f32 unk224;
    /* 228 */ u8 pad228[0x8];
    /* 230 */ ScrollStepList scrollSteps;
    /* 654 */ u8 pad654[0xC];
    /* 660 */ u8 isActive;
    /* 661 */ u8 allowTrigger;
    /* 662 */ u8 blockShoulder;
    /* 663 */ u8 soundEnabled;
} ScrollListBase;

#endif
