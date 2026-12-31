/* Types that several files of src/engine/file use. */
#ifndef ENGINE_FILE_TYPES_H
#define ENGINE_FILE_TYPES_H

#include "common.h"

#pragma cplusplus on

struct Color_8000B5D8 { u8 r, g, b, a; };

#pragma cplusplus reset

typedef struct Item { s16 fields[14]; } Item;

typedef struct Container { u32 first; u32 count; u32 pad[4]; Item *items; } Container;

typedef struct Head_800083DC { void *vtbl; struct Node_800083DC *next; struct Node_800083DC *prev; } Head_800083DC;

typedef struct Queue_800083DC { void *vtbl; s32 size; s32 blocks; s32 used; Head_800083DC head; } Queue_800083DC;

typedef struct Sprite_800083DC {
    void *vtbl;
    Queue_800083DC layers;
    u8 pad20[0x100];
    void *vtbl120;
    Queue_800083DC offsets;
    u8 pad140[0x80];
    void *vtbl1C0;
    u16 unk1C4;
    u16 unk1C6;
    u16 unk1C8;
    u16 capacity;
    u8 unk1CC;
    u8 unk1CD;
    u32 *idsA;
    u32 *idsB;
    void *unk1D8;
} Sprite_800083DC;

typedef struct SurfPair8000A594 { s32 unk0; s32 unk4; } SurfPair8000A594;

typedef struct SurfVertex8000A594 {
    s16 fields[10];
    u8 color[4];
    u8 pad18[4];
} SurfVertex8000A594;

typedef struct SurfHeader8000A594 {
    u32 magic;
    u32 size;
    s32 unk8;
    s16 unkC, unkE;
    s16 unk10, unk12;
    s16 unk14;
    u16 count;
    SurfVertex8000A594 *items;
    SurfPair8000A594 *pairA;
    SurfPair8000A594 *pairB;
    s32 unk24;
    s32 unk28;
} SurfHeader8000A594;

typedef struct Surf8000A594 {
    void *vtbl;
    u32 count;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    SurfVertex8000A594 *items;
    SurfHeader8000A594 header;
    SurfPair8000A594 pairA;
    SurfPair8000A594 pairB;
} Surf8000A594;

#pragma cplusplus on

class VObj8000B0FC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

#pragma cplusplus reset

#endif
