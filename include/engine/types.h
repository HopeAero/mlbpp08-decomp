/* Types that several files of src/engine use. */
#ifndef ENGINE_TYPES_H
#define ENGINE_TYPES_H

#include "common.h"
#include "engine/gfx/gfx_state.h"

#pragma cplusplus on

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
    char pad6C[0x14C - 0x6C];
    s32 requestKind;
    s32 path;
    s8 permission;
    char pad155[3];
    s32 result;
    u8 fileOpen;
    char pad15D[3];
    s32 ioResult;
    s32 cardFlags;
    s32 buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    s32 data;
    s32 dataPos;
    char pad184[12];
    s32 waitFrames;
    s8 waiting;
    char pad195[11];
    void (PtmfHolder::*pmf1A0)(s32);
};

#pragma cplusplus reset

typedef struct { s32 a, b, c; } Rec12_E2C8;

typedef struct Unk8004E52C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8004E52C;

#pragma cplusplus on

typedef struct Vec4_80055928 {
    f32 x, y, z, w;
} Vec4_80055928;

#pragma cplusplus reset

#endif
