/* TeamSelectBat: the structure of the objects. */
#ifndef GAME_MENU_TEAM_SELECT_BAT_DATA_H
#define GAME_MENU_TEAM_SELECT_BAT_DATA_H

#include "common.h"
#include "engine/model/types.h"
#include "game/model/bat_model_data.h"

/* 0x8B8 bytes */
typedef struct TeamSelectBat {
    /* 000 */ void *vtbl;
    /* 004 */ s32 unk4;
    /* 008 */ void *unk8;
    /* 00C */ s32 unkC;
    /* 010 */ s32 unk10;
    /* 014 */ s32 unk14;
    /* 018 */ s32 unk18;
    /* 01C */ u8 pad1C[0x4];
    /* 020 */ BatModel batModel;
    /* 680 */ ModelNode model680;
    /* 784 */ u8 pad784[0xC];
    /* 790 */ ModelNode model790;
    /* 894 */ u8 pad894[0xC];
    /* 8A0 */ u8 unk8A0;
    /* 8A1 */ u8 unk8A1;
    /* 8A4 */ f32 unk8A4;
    /* 8A8 */ f32 unk8A8;
    /* 8AC */ s32 unk8AC;
    /* 8B0 */ s32 unk8B0;
    /* 8B4 */ s32 unk8B4;
} TeamSelectBat;

#endif
