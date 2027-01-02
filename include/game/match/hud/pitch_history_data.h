/* What a PitchHistory has. */
#ifndef GAME_MATCH_HUD_PITCH_HISTORY_DATA_H
#define GAME_MATCH_HUD_PITCH_HISTORY_DATA_H

#include "common.h"

/* Pitch History: 0x7300 bytes. */
typedef struct PitchHistory {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    u8 pad3C[0x4];
    /* 0040 */ u8 obj40[0xE0];
    /* 0120 */ s32 unk120;
    u8 pad124[0xC];
    /* 0130 */ u8 obj130[0xA10];
    /* 0B40 */ void *numberText;
    /* 0B44 */ f32 unkB44[2];
    /* 0B4C */ f32 unkB4C[2];
    /* 0B54 */ void *unkB54[99];
    /* 0CE0 */ s32 total;
    /* 0CE4 */ s16 last;
    u8 padCE6[0x78];
    /* 0D5E */ s16 cur;
    /* 0D60 */ u8 objD60[0x6300];
    /* 7060 */ void *unk7060[100];
    /* 71F0 */ u8 obj71F0[0xF0];
    /* 72E0 */ f32 unk72E0[2];
    /* 72E8 */ f32 unk72E8[2];
    /* 72F0 */ f32 unk72F0[2];
    /* 72F8 */ f32 unk72F8[2];
} PitchHistory;

#endif
