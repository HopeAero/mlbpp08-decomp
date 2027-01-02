/* TradeReportList: the object of the functions TradeReportList_... */
#ifndef GAME_SEASON_UI_TRADE_REPORT_LIST_DATA_H
#define GAME_SEASON_UI_TRADE_REPORT_LIST_DATA_H

#include "common.h"

typedef struct TradeReportList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE10];
    /* 0E14 */ u8 objE14[0x4];
    /* 0E18 */ u8 objE18[0xEC];
    /* 0F04 */ s32 unkF04;
    /* 0F08 */ void *unkF08;
    /* 0F0C */ u8 objF0C[0x2C];
    /* 0F38 */ u8 objF38[0x2C];
    /* 0F64 */ u8 objF64[0x2C];
    /* 0F90 */ u8 objF90[0x58];
    /* 0FE8 */ u8 objFE8[0x58];
    /* 1040 */ u8 obj1040[0x2C];
    /* 106C */ u8 obj106C[0x4];
} TradeReportList;

#endif
