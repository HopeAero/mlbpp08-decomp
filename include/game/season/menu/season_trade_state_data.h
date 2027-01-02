/* SeasonTradeState: the object of the functions SeasonTradeState_... */
#ifndef GAME_SEASON_MENU_SEASON_TRADE_STATE_DATA_H
#define GAME_SEASON_MENU_SEASON_TRADE_STATE_DATA_H

#include "common.h"

typedef struct SeasonTradeState {
    /* 0000 */ void *vtable;
    /* 0004 */ u16 unk4[190];
    /* 0180 */ u8 obj180[0xA58];
    /* 0BD8 */ u8 objBD8[0x8];
    /* 0BE0 */ u8 objBE0[0xF420];
    /* 10000 */ u8 obj10000[0x34AC];
    /* 134AC */ s32 unk134AC;
    /* 134B0 */ s32 unk134B0;
    /* 134B4 */ s32 unk134B4;
    /* 134B8 */ s32 unk134B8;
    /* 134BC */ u8 obj134BC[0x4];
    /* 134C0 */ u8 pad134C0[0x17C];
    /* 1363C */ u8 obj1363C[0x4];
} SeasonTradeState;

#endif
