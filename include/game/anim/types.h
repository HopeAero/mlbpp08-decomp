/* Types that several files of src/game/anim use. */
#ifndef GAME_ANIM_TYPES_H
#define GAME_ANIM_TYPES_H

#include "common.h"

typedef struct { char pad[0x34]; int arr[3]; int idx; } Fn132BF0S;

typedef struct Unk11BCFC { u8 pad0[4]; void *anim; u8 pad8[0x34 - 8]; s32 counts[3]; s32 idx; } Unk11BCFC;

#endif
