/* Skill Strip: 0x210 bytes. */
#ifndef GAME_MATCH_HUD_SKILL_STRIP_DATA_H
#define GAME_MATCH_HUD_SKILL_STRIP_DATA_H

#include "common.h"

typedef struct SkillStrip {
    /* 000 */ void *vtable;
    u8 pad4[0xC];
    /* 010 */ u8 obj10[0xE0];
    /* 0F0 */ s32 unkF0;
    u8 padF4[0xC];
    /* 100 */ u8 picture[0x100];
    /* 200 */ s32 unk200;
    /* 204 */ s32 unk204;
    u8 pad208[0x8];
} SkillStrip;

#endif
