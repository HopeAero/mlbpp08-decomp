/* AskingSalary: the object of the functions AskingSalary_... */
#ifndef GAME_SEASON_ASKING_SALARY_DATA_H
#define GAME_SEASON_ASKING_SALARY_DATA_H

#include "common.h"

typedef struct AskingSalary {
    /* 0000 */ void *vtable;
    /* 0004 */ u16 unk4;
    /* 0006 */ u8 pad6[0x2];
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u16 unk10;
} AskingSalary;

#endif
