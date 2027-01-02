/* ControllerNotice: the structure of the objects. */
#ifndef GAME_MENU_CONTROLLER_NOTICE_DATA_H
#define GAME_MENU_CONTROLLER_NOTICE_DATA_H

#include "common.h"
#include "engine/2d/types.h"

/* 0x1250 bytes */
typedef struct ControllerNotice {
    /* 0000 */ Pane pane_;
    /* 00DC */ s32 unkDC;
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ u8 unkE4;
    /* 00E5 */ u8 padE5[0x3];
    /* 00E8 */ u32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ u8 padF4[0xC];
    /* 0100 */ Pane pane;
    /* 01DC */ u8 pad1DC[0x4];
    /* 01E0 */ void *unk1E0;
    /* 01E4 */ void *unk1E4;
    /* 01E8 */ u8 pad1E8[0x8];
    /* 01F0 */ Picture picture1F0;
    /* 02E4 */ u8 pad2E4[0xC];
    /* 02F0 */ void *unk2F0;
    /* 02F4 */ void *unk2F4;
    /* 02F8 */ void *unk2F8;
    /* 02FC */ u8 pad2FC[0x4];
    /* 0300 */ u8 obj300[0x200];
    /* 0500 */ u8 obj500[0x110];
    /* 0610 */ u8 obj610[0x110];
    /* 0720 */ u8 obj720[0x620];
    /* 0D40 */ Picture pictureD40;
    /* 0E34 */ u8 padE34[0xC];
    /* 0E40 */ Picture pictureE40;
    /* 0F34 */ u8 padF34[0xC];
    /* 0F40 */ Picture pictureF40;
    /* 1034 */ u8 pad1034[0xC];
    /* 1040 */ Picture picture1040;
    /* 1134 */ u8 pad1134[0xC];
    /* 1140 */ Picture picture1140;
    /* 1234 */ u8 pad1234[0xC];
    /* 1240 */ void *unk1240;
    /* 1244 */ u8 pad1244[0xC];
} ControllerNotice;

#endif
