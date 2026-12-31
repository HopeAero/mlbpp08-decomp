/* Types that several files of src/game use. */
#ifndef GAME_TYPES_H
#define GAME_TYPES_H

#include "common.h"

typedef struct B105310 { s32 a; s16 b[8]; u8 c[6]; } B105310;

typedef struct A105310 { s32 a0, a1, a2; s16 b0, b1, b2, b3; u16 c0, c1; B105310 *p; s32 d0, d1, d2, d3; } A105310;

#pragma cplusplus on

struct B6887C { char pad[0x38]; };

struct Base302304 {};

struct Base30C208 {};

struct Base528884 {
    ~Base528884() {}
};

#pragma cplusplus reset

typedef struct { u8 player; u8 pad[0x17]; } BaseSlot;

typedef struct { u8 pad[0x19F38]; BaseSlot slot[4]; } BaseSlotOwner;

#pragma cplusplus on

class BatPart {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void setModel(s32, s32);
};

#pragma cplusplus reset

typedef struct Batter71F0FC { u8 no; } Batter71F0FC;

typedef struct BatterSlots { u8 pad[0x7598]; u8 current[2]; u8 next[2]; u8 pad759C[0x144]; u8 zoneCount[13]; u8 pad76ED[0xF5D]; u8 atBat[2]; } BatterSlots;

typedef struct BitPacker8300 {
    s32 count;
    s32 unk4;
    u8 *values;
    u8 *widths;
    s32 unk10;
    s32 unk14;
} BitPacker8300;

typedef struct Bits2A8078 {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 c : 2;
    u32 f : 1;
    u32 pad2 : 11;
    u32 d : 1;
    u32 pad3 : 6;
} Bits2A8078;

typedef struct Bits4E0234 {
    u32 unk0_0 : 7;
    u32 unk0_7 : 2;
    u32 unk0_9 : 1;
} Bits4E0234;

typedef struct Bits50x { u8 pad[0x50]; u32 pad0 : 5; u32 f8 : 8; u32 rest : 19; } Bits50x;

typedef struct {
    u8 pad0[0x1A];
    u8 unk1A;
    u8 pad1[0x25];
    u8 unk40;
    u8 pad2[3];
    s16 unk44;
} Bss_EAD8;

#pragma cplusplus on

class C3A75 {
public:
    virtual void vf08(s32 a);
};

#pragma cplusplus reset

typedef struct { s32 v; } C4;

#pragma cplusplus on

class C58FF8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };

struct C6707C : B6887C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual int v68();
    char pad3C[0x318 - 0x3C];
    int i318;
    int i31C;
};

struct C71EAC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(u8);
    char pad[0xb1c];
    u8 flags[9];
};

#pragma cplusplus reset

typedef struct C7606_Obj { u8 b[0x100]; } C7606_Obj;

typedef struct C7606_Swap { s32 count; void *pal; } C7606_Swap;

typedef struct CheckSums103780 { u8 sum[3]; } CheckSums103780;

#pragma cplusplus on

struct Cls25ED {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44(f32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};

struct Cls302040 {
    void f0(); void f1(); void f2(); void f3();
    void f4(); void f5(); void f6(); void f7();
};

struct Cls4DD5C8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *);
};

struct Cls771EF0 {
    void f0();
    void f1();
    void f2();
};

#pragma cplusplus reset

typedef struct { u8 r, g, b, a; } Col149DA4;

typedef struct { f32 v[5]; } CursorReach;

#pragma cplusplus on

class D397EEC { public: virtual ~D397EEC(); };

class D5DE0_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(s32);
    virtual void vf24();
    virtual void vf28(s32);
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual s32 vf38();
    virtual void vf3C();
    virtual s32 vf40();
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
    void Request(s32 value, s32 mode) {
        if (unk44 == 0) return;
        if (unk54 != 0) {
            vf6C();
        } else if (vf38() == 0) {
            return;
        }
        unk50 = value;
        unk4C = mode;
    }
    void SetMode(s32 mode) {
        if (unk44 == 0) return;
        if (unk54 != 0) {
            vf6C();
        } else if (vf38() == 0) {
            return;
        }
        unk4C = mode;
    }
    u8 pad[0x38];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};

struct D6A40_Del {
    virtual ~D6A40_Del();
};

typedef struct D7541D4 { u32 magic; u32 size; void *data; void *x; } D7541D4;

#pragma cplusplus reset

typedef struct {
    void *pad[2];
    void (*method)(void *, int);
} D890C_VTable;

typedef struct {
    D890C_VTable *vtable;
} D890C_Object;

#pragma cplusplus on

class D9AE8Obj { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

class DA1B4_Cls { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); };

#pragma cplusplus reset

typedef struct DB954Args {
    s16 a;
    s16 b;
    s32 c;
    u8 d[4];
    s32 e;
} DB954Args;

#pragma cplusplus on

struct DCF0Obj {
    virtual void vf08(int);
    DCF0Obj *next;
    DCF0Obj *prev;
};

#pragma cplusplus reset

typedef struct DD6A8Slot {
    u8 flags : 5;
    u8 amount : 3;
} DD6A8Slot;

#pragma cplusplus on

struct DayMap_Sprite {
    virtual ~DayMap_Sprite();
};

class Del28276C {
public:
    virtual ~Del28276C();
};

#pragma cplusplus reset

typedef struct { u16 code[11]; } Digits281F68;

#pragma cplusplus on

typedef struct DlgIds6C4E80 {
    void *unk00[8];
    void *layouts[4];   /* 0x20 */
    void *frame[2];     /* 0x30 */
    void *frameA[4];    /* 0x38: [mode * 2 + n] */
    void *frameB[4];    /* 0x48: [mode * 2 + n], also the stat row group names */
    void *unk58[4];
    void *unk68[10];
    void *cursor[4];    /* 0x90 */
    void *titles[2];    /* 0xA0 */
    void *spinNames[2]; /* 0xA8: salary, years */
    void *digits[4];    /* 0xB0 */
} DlgIds6C4E80;

#pragma cplusplus reset

typedef struct { s32 a, b, c, pad; } Dst302304;

#pragma cplusplus on

class Dtor53F298 {
public:
    virtual void vf08(s32);
};

struct DtorC1370 {
    virtual void vf08(s32);
};

struct DtorC9A9C {
    virtual void vf08(s32);
};

#pragma cplusplus reset

typedef struct { u8 a, b, c, d[13]; } E265184;

typedef struct E64_Obj {
    void (**vtbl)(struct E64_Obj *, int);
    struct E64_Obj *unk4;
    struct E64_Obj *unk8;
} E64_Obj;

#pragma cplusplus on

struct E78E4_Obj {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    u8 pad4[0x3090];
    u8 unk3094;
    u8 pad3095[3];
    s32 unk3098;
};

class EC8BCObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};

#pragma cplusplus reset

typedef struct { u8 pad[0xE4]; } E_5A404;

struct Vt3FF138 { char pad[0x44]; void (*vf44)(void *); void (*vf48)(void *); char pad3[0x10]; int (*vf5c)(void *); };

struct Ent3FF138 { struct Vt3FF138 *vt; char pad[0xe4]; int id; };

typedef struct { u8 pad[0x29]; u8 cnt; } Ent532;

typedef struct { s32 unk_0x0; s32 unk_0x4; } Entry3B550;

typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;

typedef struct { s32 *ptr; s32 w4; s32 w8; u8 bC; } Entry53FD44;

typedef struct FielderChangeRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 fielderCondition;
    u8 force;
    u8 rating;
} FielderChangeRule;

typedef struct { u8 r, g, b, pad3[9]; } First1498A0;

#pragma cplusplus on

struct Fn23C1CCObj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
    u8 pad[0xE4];
    s32 unkE8;
    s32 unkEC;
    u8 unkF0;
};

class Fn24036CDel { public: virtual ~Fn24036CDel(); };

#pragma cplusplus reset

typedef struct { s32 a; s32 b; } Fn2C39ACE;

typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;

typedef struct { u16 code[2]; } Forms27903C;

typedef struct G1485E8 { s32 mode; s32 pad; s32 team[1]; } G1485E8;

typedef struct { u8 pad0[0xd]; u8 mode; u8 pad1[0x12a]; u16 sub; } G2960E4;

typedef struct { u8 pad0[0xd]; u8 mode; u8 pad1[0x12a]; u16 sub; } G296158;

typedef struct { u8 pad0[0xd]; u8 mode; u8 pad1[0x12a]; u16 sub; } G296390;

typedef struct { u8 pad0[0xd]; u8 mode; } G296448;

typedef struct { u8 *list; u8 a; u8 b; u8 pad[10]; } T32CD84;

typedef struct { u8 p0[0x19EF8]; u8 *p19ef8; u8 *p19efc; u8 p1[0x1A070 - 0x19F00]; T32CD84 side[2]; } G32CD84;

typedef struct { u8 pad0[0x1FE]; u8 x1FE; u8 pad1[0x208 - 0x1FF]; f32 x208; f32 x20C; f32 x210; } G50A760;

#pragma cplusplus on

class GlyphBlock { public: virtual ~GlyphBlock(); GlyphBlock *next; GlyphBlock *prev; u16 glyph[200]; };

struct GlyphHead { void *vt; GlyphBlock *next; GlyphBlock *prev; };

struct GlyphList { void *vt; u32 count; s32 blocks; s32 used; GlyphHead head; };

struct GlyphText { void *vt; GlyphList list; u8 pad20[0x1B0 - 0x20]; void *vt1B0; u16 *flat; };

#pragma cplusplus reset

typedef struct { u8 sheet; u8 column; u8 row; s8 trim; } Glyph_8930C;

typedef struct { E265184 e[300]; s32 n; } H265184;

#pragma cplusplus on

typedef struct { s32 a, b; } H53A998;

#pragma cplusplus reset

typedef struct Hdr6D548C { u8 m0, m1, m2, m3; f32 unk4; u32 unk8; } Hdr6D548C;

#pragma cplusplus on

typedef struct { H53A998 x, y; } I53A998;

#pragma cplusplus reset

typedef struct { u32 v[2]; } Ids2E7F7C;

typedef struct { f32 one; f64 fadeOut; f32 zero; f32 speed; f64 fadeIn; } K1BBA64;

#pragma cplusplus on

typedef struct { u16 v; u8 pad[0xa]; u32 id; u8 pad2[0x1c]; } P529D50;

typedef struct { u8 pad[0xf8]; P529D50 e[40]; } L529D50;

#pragma cplusplus reset

typedef struct { u16 v; u8 pad[0xa]; u32 id; u8 pad2[0x1c]; } P52A394;

typedef struct { u8 pad[0xf8]; P52A394 e[40]; } L52A394;

typedef struct L542CA4_Iter { u32 idx; void *list; } L542CA4_Iter;

#pragma cplusplus on

class L59A28_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

typedef struct L5B898_Obj { void *vtbl; int list[8]; } L5B898_Obj;

#pragma cplusplus on

class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};

class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};

class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};

#pragma cplusplus reset

typedef struct LNode3FF27C { struct LNode3FF27C *next; struct LNode3FF27C *prev; } LNode3FF27C;

typedef struct LList3FF27C { int pad; LNode3FF27C *first; LNode3FF27C *tail; } LList3FF27C;

#pragma cplusplus on

struct VDel5557D4 { virtual void vf08(int); };

struct LNode3FF2A8 { LNode3FF2A8 *next; LNode3FF2A8 *prev; VDel5557D4 *obj; };

#pragma cplusplus reset

typedef struct {
    u32 texture;
    s32 x;
    s32 y;
    s32 flags;
} LayoutRow23306C;

typedef struct LineupPlayer { u8 pad0[0x14]; u8 *info; u8 pad18[0x14]; } LineupPlayer;

typedef struct LineupSlot { u8 flags; u8 player; u8 position; u8 pad3[3]; } LineupSlot;

typedef struct LineupTeam { u8 pad0[7]; LineupSlot slots[40]; u8 padF7; LineupPlayer players[1]; } LineupTeam;

typedef struct Link1565BC { void* vt; int pad; struct Link1565BC* prev; struct Link1565BC* next; } Link1565BC;

typedef struct { u8 n; u8 id[40]; } List11277C;

typedef struct { u8 n; u8 id[40]; } List11353C;

typedef struct ListNodeVtbl { void *unk0; void *unk4; void (*dtor)(void *, int); } ListNodeVtbl;

typedef struct ListNode { ListNodeVtbl *vtbl; struct ListNode *next; struct ListNode *prev; } ListNode;

typedef struct { s32 delta, index; s32 (*function)(u8 *); } LoadState6D2660;

#pragma cplusplus on

typedef struct { s32 a, b, c; } M508078;

#pragma cplusplus reset

typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;

typedef struct MatchPlayerInfo {
    u8 unk0[0xC];
    u8 *player; /* +0x62: level at each position */
    u8 unk10[0x14];
    u32 state; /* bits 10-12: kind, bits 5-9: turn */
} MatchPlayerInfo;

typedef struct { u8 pad0[0x18]; u8 sheet; u8 blend; u8 pad1A[2]; } Quad_8930C;

typedef struct { u8 pad0[0x18]; Quad_8930C *quads; } Quads_8930C;

typedef struct {
    u8 pad0[0x10];
    Quads_8930C *quads;     /* 0x10 */
    u8 pad14[0x60 - 0x14];
    f32 drawX;              /* 0x60 */
    f32 drawY;              /* 0x64 */
    u8 pad68[0x120 - 0x68];
    f32 x;                  /* 0x120 */
    f32 y;                  /* 0x124 */
    u16 cellWidth;          /* 0x128 */
    u16 cellHeight;         /* 0x12A */
    s32 length;             /* 0x12C */
    u8 underlined;          /* 0x130 */
    u16 width;              /* 0x132 */
} NameLabel_8930C;

typedef struct NameRef61890 { s32 file; void *name; } NameRef61890;

#pragma cplusplus on

struct Node3FEF30 { Node3FEF30 *next; Node3FEF30 *prev; char *obj; };

#pragma cplusplus reset

struct Node3FF138 { struct Node3FF138 *next; struct Node3FF138 *prev; struct Ent3FF138 *data; };

typedef struct { f32 box[4]; u16 child[2]; u16 first[2]; s8 count[2]; u8 pad[2]; } Node71091C;

#pragma cplusplus on

struct O275804 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(const void *);
};

struct O277B90 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};

#pragma cplusplus reset

typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;

#pragma cplusplus on

class O525424 { public: virtual void f8(); virtual void fC(); virtual void f10(s32); };

struct O56E7FC {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual s32 v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual s32 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual s32 v74();
};

struct Obj115034 { int unk0; };

class Obj18C80 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32 a, s32 b);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};

struct Obj19E5F4 {
    virtual void release() = 0;
};

class Obj1F318 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual s32 vf11C(); virtual s32 vf120();
};

struct Obj25E1B4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
};

#pragma cplusplus reset

typedef struct { u8 pad0[0x7C]; u8 unk7C[0x68]; } Rec2ED044;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[0xA];
    s32 unkC;
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    Rec2ED044 recs[4];
} Obj2ED044;

#pragma cplusplus on

struct Obj3032BC { void m0(); void m1(); void m2(); void m3(); void m4(); };

class Obj38BA { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

class Obj38BB { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14(); virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual s32 vf2C(); };

struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};

class Obj3A62B0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32); virtual void vf40(); virtual void vf44(s32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(u16); virtual void vf54(u16);
};

class Obj3FD0C4 { public: virtual void vf08(s32); };

#pragma cplusplus reset

struct Obj3FF138 { char pad[4]; struct Node3FF138 head; struct Ent3FF138 *cur; };

#pragma cplusplus on

class Obj4620C4 {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void *vf10();
};

class VObj4E4030 {
public:
    virtual void vf08(s32);
};

struct Obj4E3F3C {
    void *vtbl0; void *vtbl4; s32 unk8; s32 unkC; s32 unk10;
    void *vtbl14; VObj4E4030 *obj; void *link;
    u8 pad[0x190];
    void *vtbl1B0; s32 unk1B4;
};

struct Obj516AAC { virtual ~Obj516AAC(); };

#pragma cplusplus reset

typedef struct Obj541 { void **vt; } Obj541;

#pragma cplusplus on

struct Obj5718C8 { char pad[0xF0]; s32 mF0; };

class Obj59BB0 {
public:
    virtual ~Obj59BB0();
};

struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };

struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };

struct Obj6C3540 {
    u8 pad0[0x2938];
    VObjDel44E4D4 *root;
    u8 pad293C[0x29B4 - 0x293C];
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *unk29B8[3];
    VObjDel44E4D4 *windows[3];
    VObjDel44E4D4 *unk29D0[4];
    VObjDel44E4D4 *buttons[4];
    VObjDel44E4D4 *unk29F0[4];
    VObjDel44E4D4 *numbers[12];
    VObjDel44E4D4 *unk2A30;
};

struct Obj6C386C {
    void *vt;
    u8 pad4[0xEC4];
    VObjDel44E4D4 *headerWindow;
    VObjDel44E4D4 *rows[10];
    VObjDel44E4D4 *names[10];
    VObjDel44E4D4 *rowLabels[10];
    VObjDel44E4D4 *numbers[40];
    VObjDel44E4D4 *icons[10];
};

struct Obj6C4184 {
    void *vt;
    u8 pad4[0xBC - 4];
    VObjDel44E4D4 *root;
    VObjDel44E4D4 *layouts[4];
    VObjDel44E4D4 *titleMarks[10];
    VObjDel44E4D4 *nameRow;
    VObjDel44E4D4 *stats[12];
    VObjDel44E4D4 *positionBadge;
    VObjDel44E4D4 *cursor;
    VObjDel44E4D4 *bars[2];
    VObjDel44E4D4 *frame;
    u8 pad140[8];
    VObjDel44E4D4 *teamMarks[32];
};

struct VObjA8F60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual int vf28(); virtual int vf2C();
};

struct ObjA8F60 {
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
    virtual void vfD8(); virtual void vfDC();
    u8 pad[0x2A20 - 4];
    VObjA8F60 *obj;
};

class ObjV7585D0 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC();
};

struct ObjVt08 {
    virtual void vf08(int);
};

struct ObjVt31F114 { virtual void vf08(int); };

struct ObjVtB8 {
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
    virtual int vfB8(int); virtual int vfBC(); virtual void vfC0(int, int);
};

struct ObjVtC0 {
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

typedef struct { s32 x0; s32 x4; s32 x8; u8 padC[5]; u8 b11; u8 pad12[2]; void *x14; } P241B34;

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};

struct PB2ED31C { s32 a, b; };

struct PA2ED31C { PB2ED31C s; };

#pragma cplusplus reset

typedef struct { s32 a, b, c; } V3_11AA64;

typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2; } Pair32_1147E0;

#pragma cplusplus on

struct Pair71F98 {
    s32 v[2];
};

#pragma cplusplus reset

typedef struct PairCB804 { u16 a, b; } PairCB804;

typedef struct { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2[7]; } Pair_11AA64;

#pragma cplusplus on

struct Palette_887A0 {
    s32 count;
    s32 *colors;
};

struct Panel3B4A6C {
    u8 pad0[0x50];
    s32 count;   /* 0x50 */
    u8 pad54[4];
    u32 state[2]; /* 0x58 */
};

class Panel54DA1C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 editing(); };

class Part_887A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void show(int on);
    u8 pad4[0x100 - 4];
};

#pragma cplusplus reset

typedef struct {
    s32 file;
    s32 iconImage;
    s32 iconPalette;
    s32 smallImage;
    s32 smallPalette;
    s32 largeImage;
    s32 largePalette;
} Picture233868;

typedef struct PictureRef { s32 resource; s32 archive; } PictureRef;

typedef struct PinchHitRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 bases;
    u8 playerCondition;
    u8 force;
    u8 rating;
} PinchHitRule;

typedef struct PitchAim {
    u8 pad0[0x37750];
    f32 x37750;
    f32 x37754;
    u8 pad37758[0x84];
    u32 x377DC;
    u8 pad377E0[0x170];
    u8 x37950;
    u8 pad37951[0x7];
    s8 x37958;
    u8 pad37959[0x13];
    f32 x3796C;
    f32 x37970;
    f32 x37974;
    f32 x37978;
} PitchAim;

#pragma cplusplus on

struct Pitch_887A0 {
    u8 type : 5;
    u8 level : 3;
};

struct PitchChart_887A0 {
    void *vtable;
    u8 pad4[0x40 - 4];
    u8 node[0x120 - 0x40];
    Pitch_887A0 pitches[12];    /* 0x120 */
    u8 pad12C[0x130 - 0x12C];
    Part_887A0 back;            /* 0x130 */
    Part_887A0 icons[12];       /* 0x230: six directions, first and second pitch */
    Part_887A0 chosenIcon;      /* 0xE30 */
    Part_887A0 flash;           /* 0xF30 */
    Part_887A0 *level;          /* 0x1030 */
    s32 colors[4];              /* 0x1034 */
    Palette_887A0 palettes[4];  /* 0x1044 */
    u8 shown[12];               /* 0x1064 */
    u8 chosen;                  /* 0x1070 */
    f32 angle;                  /* 0x1074 */
    s32 mirrored;               /* 0x1078 */
    u8 mode;                    /* 0x107C */
};

#pragma cplusplus reset

typedef struct PitcherChangeRule {
    u16 positions;
    u8 firstInning;
    u8 lastInning;
    u8 condition;
    u8 minLead;
    u8 maxLead;
    u8 minStat0B;
    u8 minStat1F;
    u8 minStat04;
    u8 pitcherCondition;
    u8 force;
    u8 rating;
} PitcherChangeRule;

typedef struct { u8 pad0[8]; u16 v; u8 padA[0x48]; } Player_32BBE0;

typedef struct { u8 pad0[0xA]; u16 v; u8 padC[0x46]; } Player_32BDB8;

#pragma cplusplus on

struct Pm31F530 { };

#pragma cplusplus reset

typedef struct { s32 d, v; void (*fn)(); } Pmf12;

typedef struct { s32 a, b; void *c; } PmfB81F4;

#pragma cplusplus on

typedef struct Pmf_144ABC { s32 delta; s32 index; void (*fn)(); } Pmf_144ABC;

typedef struct Pmf_144D10 { s32 delta; s32 index; void (*fn)(); } Pmf_144D10;

typedef struct Pmf_144F18 { s32 delta; s32 index; void (*fn)(); } Pmf_144F18;

typedef struct Pmf_145244 { s32 delta; s32 index; void (*fn)(); } Pmf_145244;

typedef struct Pmf_145A20 { s32 delta; s32 index; void (*fn)(); } Pmf_145A20;

typedef struct Pmf_1461FC { s32 delta; s32 index; void (*fn)(); } Pmf_1461FC;

typedef struct Pmf_1469D8 { s32 delta; s32 index; void (*fn)(); } Pmf_1469D8;

typedef struct Pmf_146FA4 { s32 delta; s32 index; void (*fn)(); } Pmf_146FA4;

typedef struct Pmf_147570 { s32 delta; s32 index; void (*fn)(); } Pmf_147570;

typedef struct Pmf_147B3C { s32 delta; s32 index; void (*fn)(); } Pmf_147B3C;

struct Pos527B60 { f32 v[4][2]; };

struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};

#pragma cplusplus reset

typedef struct {
    u8 *cont;
    u32 idx;
} Q4E4CFC_It;

typedef struct Q542A8C_It { u32 idx; u8 *cont; } Q542A8C_It;

typedef struct Q542A8C_Node { u32 pad0; struct Q542A8C_Node *next; u32 pad8; void *items[1]; } Q542A8C_Node;

#pragma cplusplus on

struct Q6FFDDC {
    f32 x, y, z, w;
    Q6FFDDC() { x = y = z = 0.0f; w = 1.0f; }
};

struct R2E8DCC { virtual void release(); };

typedef struct { u8 b[0x70]; } R50A8;

typedef struct { u8 b[0x70]; } R50AA;

typedef struct { u8 pad[0x24]; u16 v24, v26; u32 pad28a : 16; s32 kind : 4; u32 rest : 12; } R529754;

struct R53AB10 { u8 pad[0xC]; s16 x; s16 y; };

#pragma cplusplus reset

typedef struct Rec71F0FC { u8 x0[0x17A]; u8 x17A[0x17A]; u8 x2F4[0x763]; } Rec71F0FC;

typedef struct Record52A088 {
    u16 id;
    s32 best;        /* +0x04 */
    u32 value[2];    /* +0x08 */
    s32 kindB[2];    /* +0x10 */
    s32 kindA[2];    /* +0x18 */
    s32 index[2];    /* +0x20 */
} Record52A088;

typedef struct {
    void *a;
    void *b;
} ResPair31A354;

typedef struct {
    void **vtbl;
    u8 pad4[0x34];
    void *obj38;
    u8 flag3C;
    u8 pad3D[0xA3];
    ResPair31A354 res[7]; /* 0xE0 */
} ResObj31A354;

typedef struct Rgba8 { u8 r, g, b, a; } Rgba8;

struct Rod12 { u32 a, b, c; };

struct Rod29D90Ent { s32 unk0; s32 unk4; s32 unk8; };

struct Rod29F40 { struct Rod29D90Ent e[2]; };

struct Rod32_145D8 { s32 w[8]; };

typedef struct { u8 pad0[0x810]; s32 unk810; s32 arr[235]; } S104C88;

#pragma cplusplus on

struct S115E10Obj { void f(); };

struct S115E10Ent { void (S115E10Obj::*fn)(); s32 pad; };

#pragma cplusplus reset

typedef struct S371C { int pad; int a[3]; int n; } S371C;

typedef struct S3938B4 {
    u16 h00; u16 pad02; s32 w04;
    u16 h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E, h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C, h3E, h40, h42, h44, h46;
    s32 w48; s32 w4C;
} S3938B4;

typedef struct S3AA044 {
    u8 pad0[0x2C18];
    void *list;              /* 0x2C18 */
    u8 rows[0x1B4];          /* 0x2C1C: read through LeagueScheduleRowList_GetAt */
    f32 listPos[4];          /* 0x2DD0 */
    s32 rowHeight;           /* 0x2DE0 */
} S3AA044;

typedef struct S3AEAE4 {
    u16 h04, h06, h08, h0A, h0C, h0E, h10, h12, h14, h16, h18, h1A, h1C, h1E;
    u16 h20, h22, h24, h26, h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A;
} S3AEAE4;

#pragma cplusplus on

struct V50DE { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct S50DE { u8 pad0[0x74]; V50DE *obj[0x40]; };

struct S6F7C8 {
    s32 state;
    u8 unk4;
    s32 unk8;
    s32 unkC;
    void (S6F7C8::*m10)();
    void *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;
    s32 unk3C;
};

struct Screen3A62B0 {
    u8 unk0[0x2BC0];
    Obj3A62B0 *icons[6][6];
    u8 unk2C50[0x1C];
    u8 teams[2][0xC20];
};

class Sprite54DA1C { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };

typedef struct {
    u8 pad0[0x2CDC];
    s32 countA;
    s32 countB;
    s32 number[0x58];
    s32 shown;
    u8 pad2E48[8];
    s32 selected;
    u8 pad2E54[4];
    void *source;
    u8 pad2E5C[0x10];
    Panel54DA1C *panel;
    u8 pad2E70[0x164];
    Sprite54DA1C *digits[0x41];
    Sprite54DA1C *big;
    Sprite54DA1C *small;
} Screen54DA1C;

class Screen758954 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};

#pragma cplusplus reset

typedef struct Slot7606 { u8 used, r, g, b; u8 pad4[0x3E]; u8 name[0x2403]; u8 f2445; u8 pad2446[2]; } Slot7606;

typedef struct Screen7606 {
    u8 pad0[0x2944];
    u8 f2944;
    u8 f2945;
    u8 pad2946[0x2];
    s32 f2948;
    s32 f294C[2];
    s32 team[2];
    s32 kind[2];
    s32 f2964;
    s32 f2968;
    s32 side;
    f32 slide;
    u8 f2974;
    u8 pad2975[0x3];
    f32 f2978[2];
    s32 rows[80][7];
    s32 rowCount[80];
    s32 f3380[2];
    s16 f3388[2];
    s16 f338C[2];
    s16 f3390;
    s16 f3392;
    u8 f3394[2];
    u8 f3396[64];
    u8 f33D6[32];
    u8 f33F6;
    u8 f33F7;
    s16 f33F8[2];
    s16 f33FC[2];
    u8 f3400[2];
    u8 pad3402[0x2];
    s32 f3404[2];
    u8 f340C[30];
    u8 pad342A[0x2];
    f32 f342C[30];
    void *signRes;
    u8 pad34A8[0x8];
    C7606_Obj panelL;
    C7606_Obj panelR;
    void *menu[2];
    void *res36B8[2];
    C7606_Obj signA[2];
    void *anim38C0[2];
    u8 pad38C8[0x8];
    C7606_Obj signB[2];
    C7606_Obj signC[2];
    void *pal3CD0[2];
    C7606_Swap swap[2];
    u8 pad3CE8[0x8];
    C7606_Obj signD[2];
    u8 pad3EF0[0x310];
    void *w4200;
    void *w4204;
    u8 pad4208[0x108];
    void *dots[30];
    void *mark[2];
    void *res4390[2];
    u8 pad4398[0x8];
    C7606_Obj base[2];
    void *logo[2];
    u8 pad45A8[0x8];
    C7606_Obj panel[2];
    void *digit[2][4];
    C7606_Obj icon[2][4];
    C7606_Obj w4FD0[2];
    C7606_Obj w51D0[2];
    void *w53D0[2];
    void *w53D8[2];
    u8 f53E0[2];
    u8 f53E2[2];
    s32 f53E4[2];
    u8 pad53EC[0x4];
    C7606_Obj w53F0[2];
    u8 pad55F0[0x73b0];
    void *wC9A0[4];
    u8 padC9B0[0x3a08];
    Slot7606 slots[2];
    f32 f14C48[9];
} Screen7606;

#pragma cplusplus on

struct Sel3FEF30 {
    int pad0;
    Node3FEF30 *head;
    int pad8;
    int padC;
    void **cur;
};

struct Sub19E5F4 {
    u8 pad[0x110];
};

struct Self19E5F4 {
    void *vt;
    u8 pad4[0xF8];
    u16 count;
    u8 padFE[6];
    void **items;
    void *buf108;
    void *buf10C;
    u8 sub110[0x18];
    Obj19E5F4 *obj128;
    u8 pad12C[4];
    Sub19E5F4 sub130;
    Obj19E5F4 *obj240;
};

class SeqOwner { public: u8 pad0; };

class SeqOwner159 { public: u8 pad0; };

struct SeqOwner41D334 { u8 pad0; };

struct SeqOwner6D37BC { u8 pad0; };

class SeqOwnerSt { public: u8 pad0; };

typedef struct SeqVec { s32 *begin; s32 *end; } SeqVec;

#pragma cplusplus reset

typedef struct { u16 code[2]; } Sign281F68;

#pragma cplusplus on

class SlidePanel6E558C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    /* 0x04 */ u8 pad4[0x3C];
    /* 0x40 */ f32 offset;
};

#pragma cplusplus reset

typedef struct Slot758954 { u8 b[0x6C]; } Slot758954;

typedef struct {
    u8 slot;
    u8 player;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} SortEntry;

typedef struct {
    u8 pad0[0x5C];
    u32 unk5C_0 : 22;
    u32 position : 4;
    u32 unk5C_26 : 6;
} SortInfo;

typedef struct {
    u8 pad0[0x4C];
    u16 rating;
    u8 pad4E[3];
    u8 unk51;
    u8 pad52[0x10];
    u8 position;
    u8 pad63[0x19];
    u8 pitcher[4];
} SortPlayer;

typedef struct {
    void *unk0;
    SortInfo *info;
    SortPlayer *player;
} SortSlot;

typedef struct Spr758954 { u8 b[0xE0]; } Spr758954;

typedef struct { s32 a, b, c; } Src302304;

typedef struct { Pmf12 v; const char *name; } Step16;

#pragma cplusplus on

typedef struct Step_144ABC { Pmf_144ABC v; const char *name; } Step_144ABC;

typedef struct Step_144D10 { Pmf_144D10 v; const char *name; } Step_144D10;

typedef struct Step_144F18 { Pmf_144F18 v; const char *name; } Step_144F18;

typedef struct Step_145244 { Pmf_145244 v; const char *name; } Step_145244;

typedef struct Step_145A20 { Pmf_145A20 v; const char *name; } Step_145A20;

typedef struct Step_1461FC { Pmf_1461FC v; const char *name; } Step_1461FC;

typedef struct Step_1469D8 { Pmf_1469D8 v; const char *name; } Step_1469D8;

typedef struct Step_146FA4 { Pmf_146FA4 v; const char *name; } Step_146FA4;

typedef struct Step_147570 { Pmf_147570 v; const char *name; } Step_147570;

typedef struct Step_147B3C { Pmf_147B3C v; const char *name; } Step_147B3C;

class Sub389930 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void *v18(void *, u8);
    u8 pad4[0x27BC];
};

#pragma cplusplus reset

typedef struct { u16 x0; u8 x2, x3, x4, x5; } SwingResult;

#pragma cplusplus on

struct T15F34Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

#pragma cplusplus reset

typedef struct T163130Dst { s32 a, b, c, d; } T163130Dst;

typedef struct T163130Src { s32 a, b, c; } T163130Src;

typedef struct T398330_A { u32 a, b, c; } T398330_A;

typedef struct T398330_B { u32 a, b; } T398330_B;

struct T555A84 { s32 a, b, c; };

#pragma cplusplus on

struct T56E7FC { char pad[0x2bc4]; O56E7FC *o[3]; };

typedef struct T7541D4 { u32 a[6]; } T7541D4;

#pragma cplusplus reset

struct TT555A84 { struct T555A84 t[4]; };

typedef struct { u16 c[9]; } Tab27BD58;

typedef struct { u8 pad0[4]; First1498A0 colour[1]; } Table1498A0;

typedef struct Table27BF88_1 { u16 v[14]; } Table27BF88_1;

typedef struct Table27BF88_2 { u16 v[14]; } Table27BF88_2;

typedef struct Tbl13BF88 { s32 unk0; s32 *unk4; s32 *unk8; s32 unkC; } Tbl13BF88;

typedef struct Tbl6D2448 { void (*fn[10])(void); } Tbl6D2448;

#pragma cplusplus on

struct Tbl6F674 { void (S6F7C8::*e[3])(); };

#pragma cplusplus reset

typedef struct { Player_32BBE0 p[0x2C]; } Team_32BBE0;

typedef struct { Player_32BDB8 p[0x2C]; } Team_32BDB8;

typedef struct TexSlot158FB4 { s32 tex; s32 unk4; } TexSlot158FB4;

#pragma cplusplus on

class Tgt52B510 {
public:
    void run();
};

class Tgt53BA2C {
public:
    u8 run();
};

#pragma cplusplus reset

typedef struct { Node71091C *nodes; u16 *list; u8 *hit; u32 total; void *view; } Tree71091C;

typedef struct { s32 a, b, c; } Tri2E4E38;

typedef struct { s32 x, y, z; } Tri32F;

typedef struct { s32 a, b, c; } Tri53FAD0;

typedef struct Txt758954 { u8 b[0x100]; } Txt758954;

struct Unk16 { s32 a; s32 b; s32 c; s32 d; };

typedef struct Unk1_bss_23118 {
    u8 pad0[0x13A];
    s8 unk13A;
    s8 unk13B;
} Unk1_bss_23118;

typedef struct Unk236EEntry {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
} Unk236EEntry;

typedef struct Unk2375Inner {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3;
    u8 unk4;
    u8 pad5[8];
    u8 unkD;
    u8 unkE;
    u8 padF;
    u8 unk10;
} Unk2375Inner;

typedef struct Unk2375Outer {
    u8 pad0[0x3864C];
    u8 unk3864C;
    u8 pad3864D[2];
    u8 unk3864F[2];
    Unk236EEntry unk38651[40];
    u8 pad38741[3];
    u8 *unk38744;
    Unk236EEntry *unk38748;
    u8 *unk3874C;
    void *unk38750;
    u8 pad38754[4];
    Unk2375Inner *unk38758;
    Unk2375Inner *unk3875C;
} Unk2375Outer;

typedef struct Unk23B248Side {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[2];
    Unk236EEntry entries[40];
} Unk23B248Side;

#pragma cplusplus on

struct Unk243460Obj {
    virtual void vf08(int);
};

#pragma cplusplus reset

typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

typedef struct Unk38Vec { s32 v[3]; } Unk38Vec;

typedef struct Unk3B50Tbl { Unk38Vec e[6]; } Unk3B50Tbl;

typedef struct Unk3DD330 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk3DD330;

typedef struct Unk4D4358 {
    u32 unk0_0 : 10;
    u32 unk0_10 : 22;
    u32 unk4_0 : 20;
    u32 unk4_20 : 10;
    u32 unk4_30 : 2;
} Unk4D4358;

#pragma cplusplus on

class Unk56AF50 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24(void *);
    virtual void *vf28();
};

class Unk571Del {
public:
    virtual ~Unk571Del();
};

struct Unk56D3FC {
    u8 pad0[0x2BE4];
    Unk571Del *cursor;
    Unk571Del *summaryValues[10];
    Unk571Del *winRateValues[8];
    Unk571Del *summaryWordmark;
    Unk571Del *winRateWordmark;
    s32 teamPicker;
    Unk571Del *pages[2];
    Unk571Del *tabs[2];
    Unk571Del *tabBacks[2];
};

#pragma cplusplus reset

typedef struct { s32 a, b, c; } Unk589D00;

#pragma cplusplus on

class Unk59A094 {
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
    virtual void vf50(void *, int);
};

class Unk59DE14Obj {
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
    virtual void vf40(void *);
};

#pragma cplusplus reset

typedef struct Unk6F388 { s32 a, b, c; } Unk6F388;

#pragma cplusplus on

struct UnkC7CB0Cls {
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
    virtual void vf40(f32);
    virtual void vf44(f32);
};

#pragma cplusplus reset

typedef struct UnkPal { u8 pad0[4]; Rgba8 *colors; } UnkPal;

typedef struct { s32 a, b, c; } V12D;

typedef struct { s32 a, b, c, d; } V16D;

typedef struct { V12D v; s32 d; } V16E;

#pragma cplusplus on

class V17B4B0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(int);
};

struct V17B4B4 : V17B4B0 {
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(int);
};

struct V1AC60 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };

struct V1B2C8C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

struct V1CE0EC { virtual ~V1CE0EC(); };

class V2423Del { public: virtual ~V2423Del(); };

class V2443C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

class V244B94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

class V24A0B4 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
};

class V24D870 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void *vf10(); virtual void vf14();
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

class V26FA7C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual s32 v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 v44(s32);
    virtual s32 v45();
    virtual void v46();
};

class V280318 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 f28(s32 *); virtual s32 f2C(s32 *, u16); virtual void f30();
};

struct V2A7E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32 v);
};

struct V2F4FCC { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(); };

class V3186A8 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

class V32029C { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(float); };

struct V32D2FC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

class V32FBDC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(int, int); };

class V3303DC { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void *v68(); };

class V3A9D4C { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };

#pragma cplusplus reset

typedef struct { s32 a, b, c; } V3_7715;

typedef struct { V3_7715 v; s32 pad; } V3P_771DE0;

typedef struct V3_292000 { f32 x, y, z; } V3_292000;

typedef struct V3_774C8C { s32 x, y, z; } V3_774C8C;

typedef struct { s32 x, y, z; } V4E3E70;

#pragma cplusplus on

struct V4F0F40 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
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
    virtual void vf44(void *);
};

class V4FDA24 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct V50A760 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct V50ADEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct V51060C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct V53B21C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };

class V5829C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(s32, s32);
};

class V589F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32);
};

struct V58C344 { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };

struct V5BC0 : public D5DE0_Obj {
    virtual void v70();
    virtual void v74();
};

class V5C340_Node {
public:
    virtual ~V5C340_Node();
    V5C340_Node *unk4;
    V5C340_Node *unk8;
};

class V5E638 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};

class V6D788 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C();
};

struct V6E0F0 {
    virtual ~V6E0F0();
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual s32 v1C();
};

struct V6EFF4 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18();
};

#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } V755DE4;

#pragma cplusplus on

struct V7606Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(s32); virtual void vf54();
    virtual void vf58(s32, void *);
};

class V7606Scr {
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
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void *vfD0();
};

class V77499C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual int v1C();
};

class VArg4F9190 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

class VB1994 {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(s32);
};

class VCallObj89274 {
public:
    virtual void vf08(int);
};

class VCallObj96324 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(int);
};

class VCallObjA3C48 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int);
};

class VCallObjB05B8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

class VChild4E23E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(void *);
};

class VCls501FE8 { public: virtual void vf08(s32); };

class VCls5097CC { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct VDel316608 { virtual ~VDel316608(); };

class VDel4FB554 { public: virtual void vf08(s32); };

struct VDel53D0F4 { virtual void vf08(int); };

struct VDelObj75CB {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};

class VDel_58C90C {
public:
    virtual ~VDel_58C90C();
};

class VObj10833C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); };

class VObj108C00 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

class VObj10D868 { public: virtual ~VObj10D868(); };

class VObj1A1D54 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

class VObj22F968 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};

class VObj22FCAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};

class VObj231058 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

struct VObj231348 {
    virtual ~VObj231348();
};

class VObj231524 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 *vf14();
};

struct VObj25EC40 {
    virtual void vf08(s32);
};

struct VObj270154b {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

struct VObj2777 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

struct VObj27E198 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

struct VObj2809DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };

class VObj2A50DC {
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

struct VObj2B3214 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};

struct VObj2B485C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct VObj2E5244 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct VObj2F4F00 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual u8 *v20();
};

#pragma cplusplus reset

typedef struct VObj37C { void (**vt)(struct VObj37C *, s32); } VObj37C;

#pragma cplusplus on

struct VObj3858A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

class VObj502128 {
public:
    virtual ~VObj502128();
};

class VObj526550 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

class VObj5270E4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

class VObj544500 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void *vf28();
};

class VObj54A704 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};

struct VObj5C {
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
    virtual void *vf5C();
};

class VObjAC {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vAC(s32 a);
};

struct VObjB8094Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

class VObjD0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC();
    virtual void *vD0();
};

struct VObjD9998 {
    virtual ~VObjD9998();
};

class VObjDel526A1C { public: virtual void v08(s32); };

struct VObjF {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual s32 vf40(s32 arg);
    virtual void vf44();
    virtual s32 vf48(s32 arg);
};

class VObjFDA2C { public: virtual void vf08(s32); };

class VObj_6D5BE0 {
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
    virtual s32 vf40();
    virtual void vf44();
};

class VObj_6D76A8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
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
    virtual void vf3C(void *);
    virtual int vf40();
};

class VObj_6D7BDC {
public:
    virtual void vf08(s32);
};

class VObj_6D9F8C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

class VObj_6DAA10 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct VPad74B81C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};

class VSelf4E23E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
    u8 pad[0xE0 - 4];
    VChild4E23E0 *child;
    f32 unkE4, unkE8, unkEC, unkF0;
};

#pragma cplusplus reset

typedef struct Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;

#pragma cplusplus on

class Vt593Dtor {
public:
    virtual void vf08(s32);
};

class VtObj_1_5449E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual int vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual int vf54(int);
    virtual void vf58();
};

class VtObj_1_548394 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

typedef struct Win758954 { u8 b[0x80]; } Win758954;

typedef struct { u16 code[5]; } Word27903C;

typedef struct { s32 a, b, c; } Words3;

typedef struct { s32 a, b, c; } Words3_5739;

#pragma cplusplus on

struct X38D5BC0 { u8 pad[0x38]; s32 x38; };

struct fn_1_1B4D8C_cls {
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
    virtual void vf38_();
    virtual void vf38(s32 a, s32 b);
    char pad[0x138];
    s32 f13C;
};

struct fn_1_1B8064_cls {};

struct fn_1_1B8454_font {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *text);
};

typedef struct {
    s32 x;
    s32 y;
    f32 scale;
} fn_1_1B8454_layout;

typedef struct {
    fn_1_1B8454_font *font;
    u16 x4;
    u16 text[1];
} fn_1_1B8454_line;

typedef struct {
    u8 pad0[0x1E4];
    fn_1_1B8454_line **lines;
    u8 pad1E8[0x1A80E - 0x1E8];
    u16 drawn;
    u8 pad1A810[0x1A83C - 0x1A810];
    u8 lineCount;
    u8 pad1A83D[0x1A848 - 0x1A83D];
    int icons[10];
    s32 iconCount;
} fn_1_1B8454_self;

struct fn_1_1B9E18_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual s32 vf2C();
    char pad[0x1C];
    f32 f20;
    f32 f24;
    s32 f28;
    char pad2[1];
    u8 f2D;
    u8 f2E;
    char pad3[1];
    u8 f30[0x44];
};

struct fn_1_1C50C8_child {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 arg);
};

struct fn_1_4071D8_cls {
    virtual void vf08(int a);
};

struct fn_1_4072EC_cls {
    virtual ~fn_1_4072EC_cls();
};

struct fn_1_516448_cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};

class fn_1_6EBC38_Cls {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct fn_1_E14A0_Obj {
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

#pragma cplusplus reset

#endif
