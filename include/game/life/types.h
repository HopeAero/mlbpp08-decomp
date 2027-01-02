/* Types that several files of src/game/life use. */
#ifndef GAME_LIFE_TYPES_H
#define GAME_LIFE_TYPES_H

#include "common.h"

typedef struct {
    u32 a0 : 4, a1 : 4, a2 : 4, a3 : 4, a4 : 4, a5 : 4, a6 : 4, a7 : 4;
    u32 b0 : 4, b1 : 4, b2 : 4, b3 : 4, b4 : 4, b5 : 4, b6 : 4, b7 : 4;
    u32 c0 : 4;
} B44F520;

#pragma cplusplus on

struct B453174 { u32 a : 4, b : 4, c : 4, d : 4, e : 4, f : 4, g : 4, h : 4; };

struct B453B00 { u32 a : 4, b : 4, c : 4, d : 4, e : 4, f : 4, g : 4, h : 4; };

#pragma cplusplus reset

typedef struct Blob70 { s32 w[27]; } Blob70;

#pragma cplusplus on

class Thing4D6D0C { public: virtual ~Thing4D6D0C(); };

struct Block4D6D0C { void *vt; Block4D6D0C *next; Block4D6D0C *prev; Thing4D6D0C *items[64]; };

#pragma cplusplus reset

typedef struct Block4D78E4 { void *vt; struct Block4D78E4 *next; struct Block4D78E4 *prev; void *items[64]; } Block4D78E4;

#pragma cplusplus on

class C43F9E4 { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void v6(s32);
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual s32 v14();
virtual void v15(s32);
virtual s32 v16();
virtual void v17(s32);
};

struct C47CC1C { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };

class C4802DC { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual s32 v1C(); virtual void v20(); virtual s32 v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); virtual void v48(); virtual void v4C(s32); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); };

struct C4CD708V { virtual void v08(); virtual void v0C(); virtual void v10(int); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(void *); };

struct Child47D1E8 { virtual void vf08(int); };

typedef struct { u16 code[2]; } Codes4D8C90;

#pragma cplusplus reset

typedef struct Date489 {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
} Date489;

#pragma cplusplus on

class Date4A3F {
    public:
    u32 month : 4; u32 monthTo : 4; u32 day : 5; u32 kind : 4; u32 rest : 15;
    Date4A3F() { clear(); }
    void clear() { month = 11; monthTo = 11; day = 6; kind = 0; }
};

#pragma cplusplus reset

typedef struct {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 rest : 15;
    u16 id;
} DatedEntry4443C0;

#pragma cplusplus on

class Day4A3F {
    public:
    u32 month : 4; u32 monthTo : 4; u32 day : 5; u32 kind : 4; u32 rest : 15;
    Day4A3F() { month = 0; monthTo = 0; day = 0; kind = 0; }
};

class Deal4A3F {
    public:
    Day4A3F when; u32 a, b, c;
    Deal4A3F() { }
};

typedef struct { u16 code[11]; } Digits4D8C90;

struct E13CE90 { s32 a, b, c, d; };

#pragma cplusplus reset

typedef struct V3I485 { s32 x, y, z; } V3I485;

typedef struct Ent485 { V3I485 v; s32 w; } Ent485;

typedef struct Entry46DA54 { u16 id; u16 flags; } Entry46DA54;

#pragma cplusplus on

struct Entry4D8C90 { u8 pad0[4]; u16 kind; u8 pad6[2]; u16 count; };

#pragma cplusplus reset

typedef struct F4D4F98 { u8 f80 : 1; u8 x : 3; u8 f08 : 1; u8 f04 : 1; u8 f02 : 1; u8 f01 : 1; } F4D4F98;

typedef struct Flag487 {
    u32 pad : 13;
    u32 f : 1;
    u32 rest : 18;
} Flag487;

typedef struct { u8 b7:1; u8 b6:1; u8 b5:1; u8 b4:1; u8 b3:1; u8 b2:1; u8 b1:1; u8 b0:1; } Flags465938;

typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;

typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;

#pragma cplusplus on

class Item4A3F {
    public:
    u8 a, b, c; Day4A3F when;
    Item4A3F() { a = 0; b = 0; c = 0; }
    void clear() { a = 0; b = 0; c = 0; }
};

struct List4D6D0C { void *vt; u32 count; s32 blocks; s32 last; Block4D6D0C head; void *vtOuter; };

struct Iter4D6D0C { List4D6D0C *list; u32 index; };

struct Node490130 {
    void *vtbl;
    Node490130 *next;
    Node490130 *prev;
    void *data[0x40];
};

class VObj490130 {
public:
    virtual void vf08(int);
};

struct L490130 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490130 *next;
    Node490130 *last;
};

struct Node490340 {
    void *vtbl;
    Node490340 *next;
    Node490340 *prev;
    void *data[0x40];
};

class VObj490340 {
public:
    virtual void vf08(int);
};

struct L490340 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490340 *next;
    Node490340 *last;
};

struct Node490B94 {
    void *vtbl;
    Node490B94 *next;
    Node490B94 *prev;
    void *data[0x40];
};

class VObj490B94 {
public:
    virtual void vf08(int);
};

struct L490B94 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490B94 *next;
    Node490B94 *last;
};

struct Node490DA4 {
    void *vtbl;
    Node490DA4 *next;
    Node490DA4 *prev;
    void *data[0x40];
};

class VObj490DA4 {
public:
    virtual void vf08(int);
};

struct L490DA4 {
    void *vtbl;
    s32 total;
    s32 nodes;
    s32 used;
    void *headVtbl;
    VObj490DA4 *next;
    Node490DA4 *last;
};

struct L4BDE78_Del { virtual ~L4BDE78_Del(); };

class Label4D8C90 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void setText(u16 *);
};

class Line4D8C90 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void attach(void *, s32);
    u8 pad4[0xFC];
    u8 node[0xE0];
    u16 *text;
    Entry4D8C90 *entry;
    Label4D8C90 *label;
};

class Mark4A3F {
    public:
    u16 a; u8 b;
    Mark4A3F() { a = 0; b = 0; }
};

class Marks4A3F {
    public:
    u8 count; Mark4A3F mark[36];
    Marks4A3F() : count(0) {}
};

class Move4A3F {
    public:
    Day4A3F when; u16 player[4];
    Move4A3F() { for (s32 i = 0; i < 4; i++) player[i] = 0; }
};

class O426898 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(s32); };

class O453B00 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };

struct O461614 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};

class Obj2C44 {
public:
    virtual ~Obj2C44();
    virtual void vf0C();
    virtual void vf10(s32);
};

class Obj40352C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0x844 - 4];
    u8 m844[1];
};

class Obj40B4AC {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C(s32 a);
    virtual void f20();
    virtual void f24();
    virtual void f28(f32 x, f32 y);
};

class Obj425D24 {
public:
    virtual ~Obj425D24();
};

class Obj425D84 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

class Obj427380 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4(int);
};

class Obj43B55C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44();
    virtual s32 vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

class Obj43D0BC {
public:
    virtual ~Obj43D0BC();
};

class Obj444B30 {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(s32 arg1, s32 arg2);
};

class Obj445038 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};

class Obj462108 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};

class Obj462128 {
public:
    virtual void vf08(); virtual void *vf0C();
};

class Obj464214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};

class Obj46CD30 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};

struct Obj47F8B4 {
    virtual void vf08(void *); virtual void vf0C(void *); virtual void vf10(void *); virtual void vf14(void *);
    virtual void vf18(void *); virtual void vf1C(void *); virtual void vf20(void *); virtual void vf24(void *);
    virtual void vf28(void *); virtual void vf2C(void *); virtual void vf30(void *); virtual void vf34(void *);
    virtual void vf38(void *); virtual void vf3C(void *); virtual void vf40(void *); virtual void vf44(void *);
    virtual void vf48(void *); virtual void vf4C(void *); virtual void vf50(void *); virtual void vf54(void *);
    virtual void vf58(void *); virtual void vf5C(void *); virtual void vf60(void *); virtual void vf64(void *);
    virtual void vf68(void *); virtual void vf6C(void *); virtual void vf70(void *); virtual void vf74(void *);
    virtual void vf78(void *); virtual void vf7C(void *); virtual void vf80(void *); virtual void vf84(void *);
    virtual void vf88(void *); virtual void vf8C(void *); virtual void vf90(void *); virtual void vf94(void *);
    virtual void vf98(void *); virtual void vf9C(void *); virtual void vfA0(void *); virtual void vfA4(void *);
    virtual void vfA8(void *); virtual void vfAC(void *); virtual void vfB0(void *); virtual void vfB4(void *);
    virtual void vfB8(void *); virtual void vfBC(void *); virtual void vfC0(void *, s32);
};

struct Obj47F914 {
    virtual void vf08(void *); virtual void vf0C(void *); virtual void vf10(void *); virtual void vf14(void *);
    virtual void vf18(void *); virtual void vf1C(void *); virtual void vf20(void *); virtual void vf24(void *);
    virtual void vf28(void *); virtual void vf2C(void *); virtual void vf30(void *); virtual void vf34(void *);
    virtual void vf38(void *); virtual void vf3C(void *); virtual void vf40(void *); virtual void vf44(void *);
    virtual void vf48(void *); virtual void vf4C(void *); virtual void vf50(void *);
};

struct Obj482E8C {
    virtual ~Obj482E8C();
};

struct Obj48AEAC {
    virtual void vf08(s32); virtual void vf0C(s32); virtual void vf10(s32); virtual void vf14(s32);
    virtual void vf18(s32); virtual void vf1C(s32); virtual void vf20(s32); virtual void vf24(s32);
    virtual void vf28(s32); virtual void vf2C(s32); virtual void vf30(s32);
};

struct Obj48E {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};

struct Obj491 {
    virtual void vf08(int);
};

class Obj4C0E90 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual s32 vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(int);
    virtual void vf48(); virtual void vf4C(int); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    u8 pad[0xB44 - 4];
    u8 mB44[1];
};

struct Obj4CCFCC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };

struct Obj4CD330 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

class Obj4D00F4 { public: virtual ~Obj4D00F4(); };

struct Obj4D06C0 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual int v3C();
};

class Offer4A3F {
    public:
    Day4A3F when; u32 a, b;
    Offer4A3F() { }
};

typedef struct { f32 x, y; } P40B4AC;

#pragma cplusplus reset

typedef struct { u32 year : 8; u32 month : 4; u32 rest : 20; } PackedDate;

typedef struct PackedPos {
    s16 x;
    s16 y;
} PackedPos;

typedef struct Pair13CE90 { s32 a, b; } Pair13CE90;

#pragma cplusplus on

class Pair4A3F {
    public:
    u16 a, b;
    Pair4A3F() { a = 0; b = 0; }
    void clear() { a = 0; b = 0; }
};

#pragma cplusplus reset

typedef struct { f32 x, y; } Pt426C10;

typedef struct { u32 v[6]; } Record465938;

#pragma cplusplus on

class Result4A3F {
    public:
    s32 a, b; u16 c; Day4A3F when; u16 d; u8 e, f;
    Result4A3F() { a = 0; b = 0; c = 0; d = 0; e = 0; f = 0; }
};

#pragma cplusplus reset

/* 0x8 bytes */
typedef struct S41C2 {
    /* 00 */ s32 a;
    /* 04 */ s32 b;
} S41C2;

typedef struct { u8 v[10]; } Stats4ADD94;

typedef struct { void *vt; u32 count; s32 blocks; s32 last; Block4D78E4 head; } Texts4D78E4;

#pragma cplusplus on

class Thing4D6674 { public: virtual ~Thing4D6674(); };

#pragma cplusplus reset

typedef struct { u16 a, b; } U16Pair;

#pragma cplusplus on

class Unk463678VNode {
public:
    virtual void vf08(s32 flag);
    Unk463678VNode *unk4;
    Unk463678VNode *unk8;
};

#pragma cplusplus reset

typedef struct Unk4A2C8C {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u8 unk6;
} Unk4A2C8C;

#pragma cplusplus on

class Unk4C0398 {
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
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};

class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};

class Unk4C0ACC {
public:
    virtual void vf08(s32);
};

class Unk4C36EC {
public:
    virtual void vf08(int);
};

class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};

class Unk4CF644 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(int, int);
};

class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

#pragma cplusplus reset

typedef struct UnkBits_1_47B72C {
    u32 unk0_0 : 6;
    u32 unk0_6 : 1;
    u32 unk0_7 : 1;
    u32 unk0_8 : 24;
} UnkBits_1_47B72C;

typedef struct { s32 a, b, c, d; } V16S_43A200;

typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;

#pragma cplusplus on

class V4039CC {
public:
    virtual void vf08(int);
};

struct V41A004 { virtual void d8(); virtual void d12(); virtual void d16(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d32(); virtual void d36(); virtual void d40(); virtual void d44(); virtual void d48(); virtual void d52(); virtual void d56(); virtual void d60(); virtual void d64(); virtual void d68(); virtual void d72(); virtual void d76(); virtual void d80(); virtual void d84(); virtual void d88(); virtual void d92(); virtual void d96(); virtual void d100(); virtual void d104(); virtual void d108(); virtual void d112(); virtual void d116(); virtual void d120(); virtual void d124(); virtual void d128(); virtual void d132(); virtual void d136(); virtual void d140(); virtual void d144(); virtual void d148(); virtual void d152(); virtual void d156(); virtual void d160(); virtual void d164(); virtual void d168(); virtual void d172(); virtual void d176(); virtual void d180(); virtual void d184(); virtual void d188(); virtual void vC0(s32, s32); };

class V4260B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32);
};

class V426898 { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void msg(void *, s32);
};

class V426C10 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32); virtual void v2C(u8);
};

class V43A200 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(s32); virtual void v30(s32); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};

struct V43F95C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(s32); };

struct V44E874 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

class V4552C8 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };

struct V499050 { virtual void vf08(s32 flag); };

struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };

class V4D2130 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };

struct VBase658 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

class VCls1C_4CC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(void *);
};

class VCls4E1308 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(s32, s32, s32);
};

struct VDel436128 { virtual void vf08(int); };

class VDel437404 {
public:
    virtual ~VDel437404();
};

class VDel438544 {
public:
    virtual ~VDel438544();
};

struct VObj412AB8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *);
};

struct VObj415024 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

class VObj441CF0 {
public:
    virtual void v08(s32);
};

class VObj445428 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};

class VObj4556F8 {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(int, int);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void *vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual int vfDC();
};

class VObj45D900 {
public:
    virtual void vf08(int);
};

class VObj45DA80 {
public:
    virtual ~VObj45DA80();
};

class VObj46065C {
public:
    virtual ~VObj46065C() {}
};

struct VObj4615B0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(int a);
};

struct VObj46CF4C {
    virtual void vf08(int a);
};

class VObj47D2D4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};

class VObj482040 {
public:
    virtual void vf08(int);
};

class VObj4824A8 {
public:
    virtual ~VObj4824A8();
};

class VObj483D20 {
public:
    virtual void vf08(s32);
};

struct VObj488 { virtual ~VObj488(); };

class VObj49D7B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};

class VObj4D7978 {
public:
    virtual void vf08(s32);
};

struct VObjDel462A08 { virtual ~VObjDel462A08(); };

#pragma cplusplus reset

typedef struct { u8 d[0x120]; } Vec491E1C;

#pragma cplusplus on

struct fn_1_401774_cls {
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
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *a);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
};

struct fn_1_40315C_cls {
    virtual ~fn_1_40315C_cls();
    virtual void vf0C();
    virtual void vf10();
};

struct fn_1_405DF8_cls {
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
    virtual void vf3C(void *a);
};

struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};

#pragma cplusplus reset

#endif
