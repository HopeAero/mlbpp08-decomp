/* Types that several files of src/engine use. */
#ifndef ENGINE_TYPES_H
#define ENGINE_TYPES_H

#include "common.h"
#include "engine/gfx/gfx_state.h"

#pragma cplusplus on

/* Objects that start with a method table, to call its first method. */
class Deletable { public: virtual void Delete(s32); };   /* 1: free the memory too */
class Releasable { public: virtual void Release(); };    /* RefObject_Release */

struct Mtx34_80055928 {
    f32 m[3][4];
};

struct PtmfHolder {
    char pad0[8];
    void (PtmfHolder::*pmf8)();
    char pad14[0x3c - 0x14];
    void (PtmfHolder::*pmf3C)();
    char pad48[0x60 - 0x48];
    void (PtmfHolder::*pmf60)();
};

#pragma cplusplus reset

#endif
