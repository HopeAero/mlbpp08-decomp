/* What a SuccessEquipList has. */
#ifndef GAME_SUCCESS_SUCCESS_EQUIP_LIST_DATA_H
#define GAME_SUCCESS_SUCCESS_EQUIP_LIST_DATA_H

#include "common.h"
#include "game/success/success_window_data.h"

/* Success Equip List: 0xEC bytes. */
/* 0xEC bytes */
typedef struct SuccessEquipList {
    /* 00 */ SuccessWindow window;
    /* 5C */ void *unk5C;
    /* 60 */ u8 pad60[0x4];
    /* 64 */ s32 unk64;
    /* 68 */ s32 unk68;
    /* 6C */ u8 unk6C;
    /* 70 */ s32 unk70[8];
    /* 90 */ u16 unk90;
    /* 94 */ s32 unk94;
    /* 98 */ s32 unk98;
    /* 9C */ u8 pad9C[0xA];
    /* A6 */ u8 unkA6;
    /* A7 */ u8 unkA7;
    /* A8 */ u8 unkA8;
    /* AC */ s32 unkAC;
    /* B0 */ s32 unkB0;
    /* B4 */ s32 unkB4;
    /* B8 */ s32 unkB8;
    /* BC */ s32 unkBC;
    /* C0 */ s32 unkC0;
    /* C4 */ s32 unkC4;
    /* C8 */ void *unkC8;
    /* CC */ s16 unkCC;
    /* CE */ u8 unkCE;
    /* D0 */ void *surfBuilderD0;
    /* D4 */ void *emptyD4;
    /* D8 */ void *surfBuilderD8;
    /* DC */ void *emptyDC;
    /* E0 */ void *text;
    /* E4 */ u8 unkE4;
    /* E6 */ s16 unkE6;
    /* E8 */ u8 unkE8;
    /* E9 */ u8 unkE9;
    /* EA */ u8 unkEA;
    /* EB */ s8 unkEB;
} SuccessEquipList;

#endif
