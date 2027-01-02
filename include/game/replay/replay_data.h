/* What a Replay has. */
#ifndef GAME_REPLAY_REPLAY_DATA_H
#define GAME_REPLAY_REPLAY_DATA_H

#include "common.h"

/* Replay: 0x26C bytes. */
typedef struct Replay {
    u8 pad0[0x2];
    /* 002 */ s16 unk2;
    /* 004 */ s32 unk4;
    /* 008 */ s16 unk8;
    /* 00A */ s16 unkA;
    /* 00C */ u8 unkC;
    /* 00D */ u8 unkD;
    u8 padE[0x2A];
    /* 038 */ s32 unk38;
    /* 03C */ s32 unk3C;
    /* 040 */ s32 unk40;
    /* 044 */ s32 unk44;
    /* 048 */ u8 *unk48;
    /* 04C */ u8 unk4C;
    /* 04D */ u8 unk4D[2];
    /* 04F */ u8 unk4F;
    /* 050 */ void *light[3];
    /* 05C */ void *scene;
    /* 060 */ void *unk60;
    /* 064 */ void *scene2d;
    /* 068 */ void *camera2d;
    /* 06C */ void *group6C;
    /* 070 */ void *group70;
    /* 074 */ void *group74;
    /* 078 */ void *players;
    /* 07C */ u8 *bars;
    /* 080 */ void *caption;
    /* 084 */ void *unk84;
    /* 088 */ void *unk88;
    /* 08C */ void *unk8C[8];
    /* 0AC */ void *unkAC[3];
    /* 0B8 */ void *unkB8;
    /* 0BC */ void *unkBC;
    /* 0C0 */ void *unkC0[9];
    /* 0E4 */ void *unkE4[4];
    /* 0F4 */ void *steps1;
    /* 0F8 */ void *unkF8[2];
    /* 100 */ void *unk100[4];
    /* 110 */ void *props[8];
    /* 130 */ void *ball[2];
    /* 138 */ s32 state;
    /* 13C */ s32 kind;
    /* 140 */ s32 phase;
    /* 144 */ u8 shown;
    /* 145 */ u8 order[3];
    /* 148 */ u16 frame;
    /* 14A */ u16 unk14A;
    /* 14C */ u16 cut;
    /* 14E */ u8 unk14E;
    /* 14F */ u8 unk14F;
    /* 150 */ u8 lead;
    u8 pad151[0x3];
    /* 154 */ void *replayOverlay;
    u8 pad158[0x4];
    /* 15C */ void *unk15C;
    /* 160 */ void *sound;
    /* 164 */ s32 unk164;
    /* 168 */ s32 reason;
    u8 pad16C[0x4];
    /* 170 */ u16 loops;
    /* 172 */ s8 unk172;
    /* 173 */ s8 unk173;
    /* 174 */ s8 unk174;
    /* 175 */ s8 unk175;
    u8 pad176[0x12];
    /* 188 */ u8 unk188;
    u8 pad189[0x3];
    /* 18C */ s32 unk18C;
    /* 190 */ s32 unk190;
    /* 194 */ s32 unk194;
    /* 198 */ s32 unk198;
    /* 19C */ s32 unk19C;
    /* 1A0 */ s32 unk1A0;
    /* 1A4 */ u8 resources[0x20];
    /* 1C4 */ void *board;
    /* 1C8 */ u8 held;
    /* 1C9 */ u8 unk1C9;
    u8 pad1CA[0x2];
    /* 1CC */ s32 unk1CC;
    /* 1D0 */ u8 steps2[0x9C];
} Replay;

#endif
