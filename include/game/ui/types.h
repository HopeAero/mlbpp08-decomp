/* Types that several files of src/game/ui use. */
#ifndef GAME_UI_TYPES_H
#define GAME_UI_TYPES_H

#include "common.h"
#include "game/types.h"

typedef struct Bits_1_8AC {
    u8 a80 : 1; u8 a40 : 1; u8 a20 : 1; u8 a10 : 1; u8 a08 : 1; u8 a04 : 1; u8 a02 : 1; u8 a01 : 1;
    u8 b80 : 1; u8 b40 : 1; u8 b20 : 1; u8 b10 : 1; u8 b08 : 1; u8 b04 : 1; u8 b02 : 1; u8 b01 : 1;
    u8 c80 : 1; u8 c40 : 1; u8 c20 : 1; u8 c10 : 1; u8 c0F : 4;
} Bits_1_8AC;

#pragma cplusplus on

struct Block54238C { s32 *vt; Block54238C *next; Block54238C *prev; void *data[64]; };

struct Block543794 { s32 *vt; Block543794 *next; Block543794 *prev; void *data[64]; };

#pragma cplusplus reset

typedef struct {
    void *vt;
    void *block;
    u8 isArray : 1;
    u8 isNew : 1;
} DeferredFree711110;

#pragma cplusplus on

struct Deque54238C { s32 *vt; s32 size; s32 cap; s32 count; s32 *headVt; Block54238C *next; Block54238C *prev; };

struct Deque543794 { s32 *vt; s32 size; s32 cap; s32 count; s32 *headVt; Block543794 *next; Block543794 *prev; };

struct E5BA8Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};

struct Head541364 { s32 *vt; VObjDel44E4D4 *next; Head541364 *prev; };

#pragma cplusplus reset

typedef struct { s32 a, b, c; } L5BB54_Vec;

typedef struct L5BCC0_Obj { s32 unk0; s16 unk4; s16 unk6; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } L5BCC0_Obj;

#pragma cplusplus on

class L5D0D0_Obj {
public:
    virtual void vf08(int);
    L5D0D0_Obj *unk4;
    L5D0D0_Obj *unk8;
};

struct List541364 { s32 *vt; s32 size; s32 cap; s32 n; Head541364 head; };

#pragma cplusplus reset

typedef struct ListOwner545930 {
    u8 pad0[0xAC];
    s32 unkAC[2];
    u8 padB4[0x7F8];
    Bits_1_8AC flags;
} ListOwner545930;

#pragma cplusplus on

struct Point_19D0B4 {
    f32 x, y, z, w;
    Point_19D0B4() { x = y = z = 0.0f; w = 1.0f; }
};

#pragma cplusplus reset

typedef struct S549738 { u16 a; s32 b; u8 c; u8 d; u8 e; } S549738;

#pragma cplusplus on

struct SpriteInfo_19D0B4 {
    s16 pad0[2];
    s16 left, top, right, bottom;
    s16 texture[4];
};

struct Sheet_19D0B4 {
    u8 pad00[0x18];
    SpriteInfo_19D0B4 *sprites;
    void *colours;
};

#pragma cplusplus reset

typedef struct TextImage711110 {
    u32 flags;
    u32 cellWidth;
    u32 cellHeight;
    u32 maxWidth;
    u32 maxHeight;
    u32 width;
    u32 height;
    s32 format;
    u32 style;
    u32 color;
    u32 size;
    void *texObj;
    u8 *pixels;
    void *tlutObj;
    u8 *texels;
    void *palette;
} TextImage711110;

#pragma cplusplus on

class Unk546C10 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual int vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *, int);
};

struct V1B975C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); };

class V547050 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); virtual s32 vf30(); virtual void vf34(); virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(s32); };

class VCell540D94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};

class VObj108114 {
public:
    virtual void vf08(s32);
};

class VObj544A94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual int vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual int vf64();
};

struct VObj59A548 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct VObj73E20 {
    virtual void vf08(s32);
};

class VtObj547988 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void *vf4C(); };

class VtObj_1_540674 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(int);
};

#pragma cplusplus reset

#endif
