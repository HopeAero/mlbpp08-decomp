/* SpeechBalloon: the object of the functions SpeechBalloon_... */
#ifndef GAME_SEASON_SPEECH_BALLOON_DATA_H
#define GAME_SEASON_SPEECH_BALLOON_DATA_H

#include "common.h"

typedef struct SpeechBalloon {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ s32 unkDC;
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ s32 unkE4;
    /* 00E8 */ s32 unkE8;
    /* 00EC */ u8 unkEC;
    /* 00ED */ u8 padED[0x3];
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 unkFC;
    /* 0100 */ s32 unk100;
    /* 0104 */ s32 unk104;
    /* 0108 */ s32 unk108;
    /* 010C */ s32 unk10C;
} SpeechBalloon;

#endif
