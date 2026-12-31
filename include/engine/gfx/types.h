/* Types that several files of src/engine/gfx use. */
#ifndef ENGINE_GFX_TYPES_H
#define ENGINE_GFX_TYPES_H

#include "common.h"
#include "engine/types.h"

#pragma cplusplus on

typedef struct MethodData {
    s32 offset;
    s32 index;
    void *function;
} MethodData;

#pragma cplusplus reset

typedef struct Unk80019E60Flags {
    u8 unk0 : 1;
    u8 unk1 : 1;
    u8 unk2 : 1;
    u8 unk3 : 1;
    u8 unk4 : 1;
    u8 unk5 : 1;
    u8 unk6 : 1;
    u8 unk7 : 1;
    u8 unk8 : 1;
    u8 unk9 : 1;
    u8 unk10 : 6;
} Unk80019E60Flags;

typedef struct Unk80044BCC {
    u8 unk0[0x2188];
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
} Unk80044BCC;

typedef struct Unk8004E52CObject {
    u8 unk0[0x38];
    s32 state;
    Unk8004E52C handler;
    s32 ids[4];
    Unk8004E52C entries[5];
} Unk8004E52CObject;

#endif
