/* What a HomeRunResultScreen has. */
#ifndef GAME_HOME_RUN_HOME_RUN_RESULT_SCREEN_DATA_H
#define GAME_HOME_RUN_HOME_RUN_RESULT_SCREEN_DATA_H

#include "common.h"

/* 0x38a8 bytes or more */
typedef struct HomeRunResultScreen {
    /* 0000 */ void *unk0;
    u8 pad4[0x2934];
    /* 2938 */ u8 unk2938;
    /* 2939 */ u8 unk2939;
    /* 293A */ u8 unk293A;
    u8 pad293B[0x5];
    /* 2940 */ u8 obj2940[0x100];
    /* 2A40 */ s32 unk2A40;
    /* 2A44 */ s32 unk2A44;
    /* 2A48 */ void *unk2A48;
    /* 2A4C */ s32 unk2A4C;
    /* 2A50 */ s32 unk2A50;
    /* 2A54 */ s32 unk2A54;
    /* 2A58 */ s32 unk2A58;
    u8 pad2A5C[0x4];
    /* 2A60 */ u8 obj2A60[0x500];
    /* 2F60 */ void *unk2F60;
    /* 2F64 */ s32 unk2F64;
    /* 2F68 */ s32 unk2F68;
    u8 pad2F6C[0x4];
    /* 2F70 */ u8 obj2F70[0x300];
    /* 3270 */ u8 obj3270[0x300];
    /* 3570 */ void *unk3570;
    u8 pad3574[0xC];
    /* 3580 */ u8 obj3580[0x100];
    /* 3680 */ void *unk3680;
    u8 pad3684[0xC];
    /* 3690 */ u8 obj3690[0x100];
    /* 3790 */ u8 obj3790[0x100];
    /* 3890 */ void *unk3890;
    /* 3894 */ s32 unk3894;
    /* 3898 */ s32 unk3898;
    /* 389C */ s32 unk389C;
    /* 38A0 */ s32 unk38A0;
    /* 38A4 */ s32 unk38A4;
} HomeRunResultScreen;

#endif
