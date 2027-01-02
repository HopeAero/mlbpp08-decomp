/* Success: the structure of the objects. */
#ifndef GAME_SUCCESS_SUCCESS_DATA_H
#define GAME_SUCCESS_SUCCESS_DATA_H

#include "common.h"
#include "engine/system/types.h"
#include "game/ui/screen_types.h"
#include "engine/2d/types.h"

typedef struct Success {
    /* 000 */ UpdateTask task;
    /* 038 */ s32 unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ s32 unk40;
    /* 044 */ u8 unk44;
    /* 045 */ u8 pad45[0x1];
    /* 046 */ u8 unk46;
    /* 047 */ u8 pad47[0x9];
    /* 050 */ Picture picture;
    /* 144 */ u8 pad144[0xC];
    /* 150 */ u8 unk150;
    /* 151 */ u8 pad151[0x7];
    /* 158 */ s32 unk158;
    /* 15C */ u8 unk15C;
    /* 160 */ void *unk160;
    /* 164 */ u8 matchResult[0x7C];   /* MatchResult_Copy */
    /* 1E0 */ Node root;
    /* 220 */ Node node220;
    /* 260 */ Node node260;
    /* 2A0 */ Node node2A0;
    /* 2E0 */ u8 origin2E0[0x50];   /* OriginNode */
    /* 330 */ u8 origin330[0x50];
    /* 380 */ PaneCell layer;         /* where the windows and the pictures of the mode go */
    /* 460 */ PaneCell layer460;
    /* 540 */ PaneCell layer540;
    /* 620 */ u8 pad620[0x10];
    /* 630 */ Scene scene;
    /* 730 */ CameraCell camera;
    /* 9F0 */ void *stage;            /* SuccessStage */
    /* 9F4 */ void *namePool;
    /* 9F8 */ void *savePort;         /* SuccessSavePort */
    /* 9FC */ void *buffer;           /* 0x400 bytes */
    /* A00 */ s32 unkA00;
    /* A04 */ s32 unkA04;
    /* A08 */ s32 step[3];            /* pointer to member: what runs in each frame */
} Success;

#endif
