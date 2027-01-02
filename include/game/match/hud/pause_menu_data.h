/* Pause Menu: 0x480 bytes. */
#ifndef GAME_MATCH_HUD_PAUSE_MENU_DATA_H
#define GAME_MATCH_HUD_PAUSE_MENU_DATA_H

#include "common.h"

typedef struct PauseMenu {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 038 */ void *layerGroup38;
    /* 03C */ s32 kind;
    /* 040 */ u8 unk40;
    /* 0041 */ u8 pad41[0x3];
    /* 0044 */ u8 stepState[0xC];
    /* 0050 */ u16 unk50;
    /* 0052 */ u16 unk52;
    /* 054 */ f32 choiceX;
    /* 058 */ f32 choiceY;
    /* 05C */ f32 choiceStepX;
    /* 060 */ f32 choiceStepY;
    /* 064 */ f32 answerX;
    /* 068 */ f32 answerY;
    /* 06C */ f32 answerStepX;
    /* 070 */ u8 choiceCursor[0x6c];
    /* 0DC */ u8 answerCursor[0x6c];
    /* 148 */ void *layerGroup;
    /* 14C */ void *choiceWindow;
    /* 150 */ void *choiceSprites;
    /* 0154 */ u8 pad154[0xC];
    /* 0160 */ u8 picture1[0x100];
    /* 260 */ void *questionWindow;
    /* 264 */ void *questionSprites;
    /* 0268 */ u8 pad268[0x8];
    /* 0270 */ u8 picture2[0x100];
    /* 370 */ void *pageWindow;
    /* 374 */ void *pageText;
    /* 0378 */ u8 pad378[0x8];
    /* 0380 */ u8 obj380[0xE0];
    /* 460 */ void *pageNumbers[3];
    /* 46C */ void *cursorFrame;
    /* 470 */ void *answerMark;
    /* 474 */ s32 unk474;
    u8 pad478[0x8];
} PauseMenu;

#endif
