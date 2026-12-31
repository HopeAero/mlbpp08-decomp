/* Types that several files of src/game/season/ui use. */
#ifndef GAME_SEASON_UI_TYPES_H
#define GAME_SEASON_UI_TYPES_H

#include "common.h"
#include "game/season/types.h"

#pragma cplusplus on

struct C578864 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(int); };

class Cls53B6B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(void *);
};

class Cls53FAD0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};

class Cls572EA4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4C();
};

#pragma cplusplus reset

typedef struct { u8 b[0x20]; } E6BDD38;

typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade5920C8;

typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade59269C;

typedef struct Flags6C0F58 {
    u8 hi : 8;
    u8 b : 1;
    u8 rest : 7;
} Flags6C0F58;

typedef struct Node576CD8 { void *prev; struct Node576CD8 *next; s32 unk8; void *items[64]; } Node576CD8;

typedef struct List576CD8 { void *vt; u32 count; u8 pad8[8]; Node576CD8 first; } List576CD8;

#pragma cplusplus on

class Mode53E45C { public: virtual void v08(); virtual s32 v0C(); };

class O6AF180 { public: virtual ~O6AF180(); virtual void v0C(); virtual void v10(int); u8 pad[0x14C]; s32 m150; };

struct Obj5EB660 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int vf14();
};

struct Obj5ED3 {
    virtual void vf08(int);
    virtual void vf0C(int);
    virtual void vf10(int);
    virtual void vf14(int);
    virtual void vf18(int);
};

struct Obj5ED4 {
    virtual void vf08(f32, f32, f32);
};

struct Obj67F204 { char pad0[0x170]; void (Obj67F204::*m170)(); VObj6555C0 *p17C; VObj6555C0 *p180; };

struct Obj6A4250 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

class Panel53E45C { public: virtual void v08(); virtual void v0C(); };

#pragma cplusplus reset

struct Position6A0CD8 { f32 x, y, z, w; };

#pragma cplusplus on

typedef struct S578Pt { s32 a, b; } S578Pt;

typedef struct { u8 pad[8]; Panel53E45C panel; } Self53E45C;

#pragma cplusplus reset

typedef struct {
    u8 pad0[0xFC];
    Fade5920C8 fade[3];
} Self5920C8;

typedef struct {
    u8 pad0[0xFC];
    Fade59269C fade[3];
    f32 unk144;
    u8 up;
    u8 down;
} Self59269C;

typedef struct Slot6A4250 {
    s32 pad0[2];
    s32 cnt8;
    s32 cntC;
    s32 idx10;
    s32 head14;
    s32 pad18;
    s32 *cur1c;
    s32 pad20[0x100 / 4];
} Slot6A4250;

#pragma cplusplus on

class Unk53CD88 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual s32 vf28();
};

class Unk5719BC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44();
};

class Unk573174A {
public:
    virtual void vf08(f32, f32, f32);
};

class Unk573174B {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

class Unk5732E4B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void vf14(f32);
    virtual void vf18(void *);
};

class Unk573A64 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual s32 vf14();
};

class Unk573B00 {
public:
    virtual void vf08();
    virtual void vf0C(s32, f32);
};

struct Unk67A808Cls { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); };

class Unk6A8774 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

struct V3C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(); };

class V578A { public: virtual void v0(); virtual void vf0c(void *, int); virtual void v2(); virtual void v3(); virtual void vf18(void *); virtual s32 vf1c(); virtual void v6(); virtual void v7(); virtual void vf28(); };

class V578B { public: virtual void v0(); virtual void v1(); virtual void vf10(int); };

class V578DtorObj { public: virtual ~V578DtorObj(); };

struct V57AC84 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void *vf24(void *); virtual void v8(); virtual void v9(); virtual void v10(); virtual void vf34(void *, void *, void *); };

struct V5EB6F0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual ~V5EB6F0(); };

struct V5EC670Cls { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(s32); };

struct V5ED1A8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};

struct V5EE6E4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual int vf14(); };

struct V6B5C2C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };

class VCls1C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *);
};

class VClsE0 {
public:
    virtual void vf08(int);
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
};

struct VObj575 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

class VObj57979C {
public:
    virtual ~VObj57979C();
};

struct VObj5EECA8 {
    virtual void vf08(f32, f32, f32);
};

class VObj6C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

class VObjD {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void f44(); virtual void f48();
};

struct VObjV08 { virtual void vf08(int); };

class Vt593Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

#pragma cplusplus reset

typedef struct Words3_573264 { s32 a, b, c; } Words3_573264;

#endif
