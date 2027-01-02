/* OptionRow: the object of the functions OptionRow_... */
#ifndef GAME_SEASON_OPTION_ROW_DATA_H
#define GAME_SEASON_OPTION_ROW_DATA_H

#include "common.h"

typedef struct OptionRow {
    u8 pad0[0xDC];
    s32 tab;   /* 0xDC */
    s32 set;   /* 0xE0: value set (b) */
    s32 index; /* 0xE4: row index (a) */
    s32 value; /* 0xE8 */
    s32 saved; /* 0xEC: value sets 0xD/0xE go back to it */
    u8 disabled; /* 0xF0 */
    u8 pad1[0xF8 - 0xF1];
    void *name;      /* 0xF8: name picture */
    void *valueNode; /* 0xFC: value picture */
    void *box;       /* 0x100 */
    s32 colorDesc;   /* 0x104: handed to Picture_LoadPalettes */
    void *colorRef;  /* 0x108: points at color */
    void *color;     /* 0x10C: FileData_LoadPalette */
} OptionRow;

#endif
