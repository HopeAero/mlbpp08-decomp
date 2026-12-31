/* Types that several files of src/game/system use. */
#ifndef GAME_SYSTEM_TYPES_H
#define GAME_SYSTEM_TYPES_H

#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} AC738_Vec;

typedef struct {
    AC738_Vec vec;
    s32 unkC;
} AC738_Entry;

#endif
