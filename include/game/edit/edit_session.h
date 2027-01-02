/* What the Edit menus work with: the player, with a copy to compare or go back. EditSession_Get gives it. */
#ifndef GAME_EDIT_EDIT_SESSION_H
#define GAME_EDIT_EDIT_SESSION_H

#include "common.h"
#include "game/roster/player.h"

typedef struct EditSession {
    /* 000 */ u8 edited; /* something has changed */
    u8 pad1[0x3];
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 010 */ s32 unk10;
    u8 pad14[0xC];
    /* 020 */ u32 voiceKey;
    /* 024 */ Player player;
    /* 108 */ Player unk108;
    /* 1EC */ Player original; /* as it was at the start */
    /* 2D0 */ Player unk2D0;
} EditSession;

#endif
