/* MatchDisplayCounter: the object of the functions MatchDisplayCounter_... */
#ifndef GAME_SEASON_UI_MATCH_DISPLAY_COUNTER_DATA_H
#define GAME_SEASON_UI_MATCH_DISPLAY_COUNTER_DATA_H

#include "common.h"

typedef struct MatchDisplayCounter {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x14];
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
    /* 0028 */ u8 unk28;
} MatchDisplayCounter;

#endif
