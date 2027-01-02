/* DriftingTeamMark: the object of the functions DriftingTeamMark_... */
#ifndef GAME_SEASON_UI_DRIFTING_TEAM_MARK_DATA_H
#define GAME_SEASON_UI_DRIFTING_TEAM_MARK_DATA_H

#include "common.h"

typedef struct DriftingTeamMark {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xE4];
    /* 0E8 */ void *childE8;
    /* 0EC */ void *seasonTeamLogo;
    /* 0F0 */ void *childF0;
    /* 0F4 */ void *seasonTeamWordmark;
    /* 0F8 */ void *unkF8;
    /* 0FC */ void *timedValue;
    /* 100 */ void *unk100;
    /* 0104 */ s32 unk104;
    /* 0108 */ u8 pad108[0x8];
} DriftingTeamMark;

#endif
