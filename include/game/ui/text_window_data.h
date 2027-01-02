/* TextWindow: the structure of the objects. */
#ifndef GAME_UI_TEXT_WINDOW_DATA_H
#define GAME_UI_TEXT_WINDOW_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x20004 bytes */
typedef struct TextWindow {
    /* 0000 */ UpdateTask task;
    /* 0038 */ u8 pad38[0x6C];
    /* 00A4 */ u8 unkA4;
    /* 00A5 */ u8 unkA5;
    /* 00A6 */ u8 padA6[0x2];
    /* 00A8 */ u8 objA8[12];
    /* 00B4 */ void *unkB4;
    /* 00B8 */ void *unkB8;
    /* 00BC */ void *unkBC[3];
    /* 00C8 */ void *unkC8;
    /* 00CC */ void *unkCC;
    /* 00D0 */ void *unkD0;
    /* 00D4 */ void *unkD4;
    /* 00D8 */ u8 unkD8;
    /* 00D9 */ u8 unkD9;
    /* 00DA */ u8 padDA[0x1];
    /* 00DB */ u8 unkDB;
    /* 00DC */ u8 unkDC;
    /* 00DD */ u8 unkDD;
    /* 00DE */ u8 unkDE;
    /* 00DF */ u8 unkDF;
    /* 00E0 */ u8 cursorEnabled;
    /* 00E1 */ u8 padE1[0xB];
    /* 00EC */ s32 state;
    /* 00F0 */ u8 unkF0;
    /* 00F1 */ u8 unkF1;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ u8 padF8[0xEC];
    /* 01E4 */ void *unk1E4;
    /* 01E8 */ u8 pad1E8[0x4];
    /* 01EC */ s32 unk1EC;
    /* 01F0 */ u8 pad1F0[0x1A61A];
    /* 1A80A */ u16 unk1A80A;
    /* 1A80C */ u8 pad1A80C[0x2];
    /* 1A80E */ u16 unk1A80E;
    /* 1A810 */ s32 unk1A810;
    /* 1A814 */ u8 pad1A814[0x4];
    /* 1A818 */ u16 unk1A818;
    /* 1A81A */ s16 unk1A81A;
    /* 1A81C */ u16 unk1A81C;
    /* 1A820 */ u32 unk1A820;
    /* 1A824 */ s32 unk1A824;
    /* 1A828 */ u8 pad1A828[0x4];
    /* 1A82C */ f32 unk1A82C;
    /* 1A830 */ u8 pad1A830[0x4];
    /* 1A834 */ f32 unk1A834;
    /* 1A838 */ f32 unk1A838;
    /* 1A83C */ u8 unk1A83C;
    /* 1A83D */ u8 unk1A83D;
    /* 1A83E */ u8 unk1A83E;
    /* 1A83F */ u8 fastTextAllowed;
    /* 1A840 */ u8 skipAllowed;
    /* 1A841 */ u8 running;
    /* 1A842 */ u8 unk1A842;
    /* 1A843 */ u8 pad1A843[0x1];
    /* 1A844 */ u8 obj1A844[4];
    /* 1A848 */ u8 obj1A848[0x28];
    /* 1A870 */ s32 unk1A870;
    /* 1A874 */ u8 pad1A874[0x578C];
    /* 20000 */ u8 obj20000[4];
} TextWindow;

#endif
