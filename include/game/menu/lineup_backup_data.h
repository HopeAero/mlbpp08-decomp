/* LineupBackup: the structure of the objects. */
#ifndef GAME_MENU_LINEUP_BACKUP_DATA_H
#define GAME_MENU_LINEUP_BACKUP_DATA_H

#include "common.h"

/* 0x1E24 bytes */
typedef struct LineupBackup {
    /* 0000 */ void *vtbl;
    /* 0004 */ void *unk4;
    /* 0008 */ u8 pad8[0x1C];
    /* 0024 */ u8 obj24[0xCC];
    /* 00F0 */ u8 objF0[0x1AB4];
    /* 1BA4 */ u8 obj1BA4[0x280];
} LineupBackup;

#endif
