/* What a SuccessEndMenu has. */
#ifndef GAME_SUCCESS_SUCCESS_END_MENU_DATA_H
#define GAME_SUCCESS_SUCCESS_END_MENU_DATA_H

#include "common.h"
#include "game/success/success_window_data.h"

/* Success End Menu: 0x15C bytes. */
/* 0x15C bytes */
typedef struct SuccessEndMenu {
    /* 000 */ SuccessWindow window;
    /* 05C */ void *unk5C;
    /* 060 */ void *successModel;
    /* 064 */ u8 pad64[0x4];
    /* 068 */ s32 unk68;
    /* 06C */ void *surfBuilders[17];
    /* 0B0 */ void *unkB0;
    /* 0B4 */ u8 padB4[0x8];
    /* 0BC */ void *unkBC;
    /* 0C0 */ u8 padC0[0x4];
    /* 0C4 */ u8 objC4[4];
    /* 0C8 */ void *unkC8;
    /* 0CC */ u8 padCC[0x4];
    /* 0D0 */ void *unkD0;
    /* 0D4 */ u8 padD4[0x34];
    /* 108 */ u8 unk108;
    /* 109 */ u8 unk109;
    /* 10C */ void *unk10C;
    /* 110 */ void *unk110;
    /* 114 */ void *unk114;
    /* 118 */ void *unk118;
    /* 11C */ void *unk11C;
    /* 120 */ u8 pad120[0x4];
    /* 124 */ void *successLooksEditor;
    /* 128 */ u8 pad128[0x1C];
    /* 144 */ u16 unk144;
    /* 146 */ s8 unk146;
    /* 147 */ u8 unk147;
    /* 148 */ u8 unk148;
    /* 14A */ s16 unk14A;
    /* 14C */ s8 unk14C;
    /* 14D */ u8 pad14D[0x1];
    /* 14E */ u8 unk14E;
    /* 14F */ u8 pad14F[0x6];
    /* 155 */ s8 unk155;
    /* 156 */ u8 unk156;
    /* 157 */ u8 unk157;
    /* 158 */ u8 unk158;
    /* 15A */ s16 unk15A;
} SuccessEndMenu;

#endif
