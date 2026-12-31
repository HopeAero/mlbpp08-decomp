/* Types that several files of src/engine/2d use. */
#ifndef ENGINE_2D_TYPES_H
#define ENGINE_2D_TYPES_H

#include "common.h"

typedef struct Flags8 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 rest : 6;
} Flags8;

#pragma cplusplus on

class Unk8001CA24Ref {
public:
    virtual void vf08();
    int unk4;
    int refs;
};

struct Unk8001CA24Owner { char pad[0xE8]; Unk8001CA24Ref *slot; };

#pragma cplusplus reset

typedef struct Unk80021FCC {
    void *vtbl;
    u8 unk4[0x34];
    s32 track;
    s32 picture;
    s32 savedPalettes;
    s32 part;
    u8 palettes[8];
    s32 copyBuffer;
    u8 restart : 1;
    u8 playing : 1;
    u8 loop : 1;
    u8 active : 1;
    u8 unk54_4 : 1;
    u8 unk54_5 : 3;
    f32 speed;
    f32 time;
} Unk80021FCC;

typedef struct Unk80022380 {
    void **vtbl;
    u8 unk4[0x30];
    u8 unk34_7 : 1;
    u8 unk34_6 : 1;
    u8 unk34_0 : 6;
} Unk80022380;

#pragma cplusplus on

struct VObj8001CF04 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

#pragma cplusplus reset

#endif
