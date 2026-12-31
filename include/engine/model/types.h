/* Types that several files of src/engine/model use. */
#ifndef ENGINE_MODEL_TYPES_H
#define ENGINE_MODEL_TYPES_H

#include "common.h"

typedef struct Link80016CDC {
    struct Link80016CDC *next;
    struct Link80016CDC *prev;
} Link80016CDC;

#pragma cplusplus on

struct Sprite_8000FA94 {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
};

struct Sprite_8000FD3C {
    u8 pad0[0x160];
    u8 node[0x40];
    f32 x, y, z, w;
};

struct VObj_80010A50 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

#pragma cplusplus reset

#endif
