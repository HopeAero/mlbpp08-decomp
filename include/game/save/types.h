/* Types that several files of src/game/save use. */
#ifndef GAME_SAVE_TYPES_H
#define GAME_SAVE_TYPES_H

#include "common.h"

#pragma cplusplus on

struct B69AC8 { int a, b; void *p8; };

class L602FC_Buf {
public:
    s32 unk0;
    u8 pad4[0x100];
    virtual void vf08(); virtual s32 *vf0C(s32); virtual s32 vf10(); virtual void vf14();
    virtual void vf18(); virtual int vf1C(); virtual void vf20(); virtual u32 vf24();
    virtual int vf28();
};

class L602FC_Obj {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual L602FC_Buf *vf18(); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void *vf30();
};

class L61830_Dev { public: s32 unk0; u8 pad4[8]; u8 unkC; };

class L61FE8_Obj {
public:
    u8 pad0[0x14];
    void (L61FE8_Obj::*pmf)();
};

struct V2C54CC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct N2C54CC : V2C54CC { u8 pad[0xdc]; };

struct Pad60C3C { s32 unk0; struct Node60C3C *next; s32 unk8; };

struct Node60C3C : Pad60C3C { virtual ~Node60C3C(); };

struct S2C54CC { u8 pad[0x4860]; N2C54CC n[8]; };

#pragma cplusplus reset

typedef struct { u8 pad[0xC]; s32 unkC; s32 unk10; u32 count; u16 v[16]; } S2C712C;

typedef struct { u8 pad0[0x10]; s8 guard; u8 pad1[3]; u8 reg[0xc]; u8 obj[0xe4]; } S2D2208;

#pragma cplusplus on

class V5FEB0 {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};

struct V65C08 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32, s32); virtual s32 v14(s32);
    virtual s32 v18();
};

struct VCls2CC2C4 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};

struct VCls2D4A68 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct VDelObj2C4F78 { virtual void vf08(s32 arg); };

struct VItem2D0A70 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(void *);
};

class VObj2CDC34 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

struct VObj2D59C8 {
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(s32);
};

class VObj2E22FC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void vf3C(f32, f32); };

class VObj2E29D0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32 a);
};

struct VSub2D0964 {
    u8 pad0[0x14A2C];
    virtual void vf08();
    virtual s32 vf0C();
};

#pragma cplusplus reset

#endif
