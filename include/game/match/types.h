/* Types that several files of src/game/match use. */
#ifndef GAME_MATCH_TYPES_H
#define GAME_MATCH_TYPES_H

#include "common.h"
#include "game/types.h"

typedef struct { u8 id; u8 pad[0x17]; } B73E6E8;

typedef struct { u8 p0[8]; u8 x8; u8 p1[0x27]; } B73ECEC;

typedef struct { u8 id; u8 x1; u8 x2; u8 idx; u8 x4; u8 flag; u8 x6; } R74843C;

typedef struct {
    u8 p0[0x37598]; u8 a[2]; u8 p1[0x375BD - 0x3759A]; u8 b[2]; u8 c[2]; u8 p2[2]; u8 cnt[2];
    u8 p3[0x38264 - 0x375C5]; R74843C rec[2][40];
} B74843C;

typedef struct { u32 w[12]; } Blk30_33BAD8;

typedef struct ColInfo1A288C {
    u32 id;
    f32 width;
    f32 offX;
    f32 padX;
} ColInfo1A288C;

typedef struct { u8 b; u8 p[7]; } E73E918;

typedef struct E73FFD4 { u8 x0, x1, x2, x3, x4; u8 pad5[0x23]; } E73FFD4;

typedef struct { void *player; s32 unk4; u8 *name; u8 pad[0xC]; } E745C90;

typedef struct { u8 b0; u8 b1; u8 pad2[2]; u16 h4; u8 pad6[2]; u8 b8; u8 pad9[2]; u8 bb; } P73F77C;

typedef struct { P73F77C *p; u8 pad[0x28]; } Ent73F77C;

typedef struct {
    f32 *data[7];
    u16 frames;
    u8 fixed[7];
    u8 pad25[3];
} Entry315A04;

typedef struct {
    u32 flag : 1;
    u32 pad1 : 3;
    u32 b : 4;
    u32 pad8 : 1;
    u32 a : 4;
    u32 rest : 19;
} Flags314B64;

typedef struct { s16 x0; u8 p[4]; u8 x6; } T73E918;

typedef struct { u8 x0, x1, x2, x3; u8 p0[0x3d4 - 4]; u8 x3d4; u8 p1[0x19f00 - 0x3d5]; u8 *x19f00; u8 p2[0x19f98 - 0x19f04]; u8 x19f98; u8 p3[7]; u8 *x19fa0; T73E918 *x19fa4; } G73E918;

typedef struct { u8 x0, x1, x2, x3; u8 p0[0x1c - 4]; u8 x1c; u8 p1[0x19ef4 - 0x1d]; u8 *x19ef4; u8 p2[0x19f04 - 0x19ef8]; B73ECEC *x19f04; u8 p3[0x19f98 - 0x19f08]; u8 x19f98; u8 p4[0x19fac - 0x19f99]; u8 *x19fac; } G73ECEC;

typedef struct { Ent73F77C e[50]; s32 n; } Team73F77C;

typedef struct { u8 pad[0x7e8]; Team73F77C t[2]; } G73F77C;

typedef struct {
    u8 pad0[0x37568]; u8 mode; u8 pad1[0x37650 - 0x37569]; u8 level; u8 pad2[0x37770 - 0x37651];
    u8 state[9]; u8 seen; u8 pad3[0x37782 - 0x3777A]; s8 count[1];
} G7402B8;

typedef struct {
    u8 pad0[0x37584]; u8 mode; u8 pad1[0x37770 - 0x37585]; u8 state[9]; u8 seen; u8 pad2[0x37782 - 0x3777A]; s8 count[1];
} G740ED4;

typedef struct { u8 pad[6]; u16 h6; u16 h8; u8 rest[0x1E]; } Row74114C;

typedef struct { u8 pad0[0x37B90]; Row74114C rows[1]; } G74114C;

typedef struct { u8 pad[0x803]; u8 rank; } P741BF8;

typedef struct {
    u8 pad0[2]; u8 side; u8 pad1[0x6D8 - 3]; u8 base[0x19EF0 - 0x6D8];
    u8 *cur; u8 pad2[4]; P741BF8 *p0; P741BF8 *p1; u8 pad3[0x1A122 - 0x19F00];
    u8 first; u8 lead; u8 other;
} G741BF8;

typedef struct S745990 { u8 pad0[0xc]; u8 *p0c; u8 pad10[4]; u8 *p14; u8 *p18; u8 pad1c[0x10]; } S745990;

typedef struct T745990 { S745990 s[40]; u8 cur; u8 pad1[0x89c - 0x6e1]; } T745990;

typedef struct G745990 { u8 pad[0x7d0]; T745990 t[2]; } G745990;

typedef struct { u8 value; u8 pad[2]; u8 kind; u8 mode; u8 flag; u8 last; } Rec7486A4;

typedef struct { u8 pad0[0x375C3]; u8 count[0x38264 - 0x375C3]; Rec7486A4 recs[1][40]; } G7486A4;

typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, p4[2], x375a2, x375a3; u8 p1[0x37cd0 - 0x375a4]; E73E918 e[2]; } H73E918;

typedef struct { u8 p0[0x3759a]; u8 tbl[2]; u8 c0, c1, c2, c3, x375a0, x375a1, x375a2, x375a3; } H73ECEC;

typedef struct {
    u32 unk0_0 : 16;
    u32 kind : 2;
    u32 unk0_18 : 14;
} Head314B64;

typedef struct Hist735098 {
    u8 pad0[0x37587];
    u8 last;
    u8 log[15];
    u8 count; /* 0x37597 */
} Hist735098;

typedef struct {
    u8 pad0[0x50];
    u32 unk50;
    u8 pad54[8];
    u32 unk5C_0 : 22;
    u32 position : 4;
    u32 unk5C_26 : 6;
} Info314B64;

#pragma cplusplus on

class Item1AC33C { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32 a); };

struct Shade755400 { virtual void remove(); virtual void v0C(); virtual void show(s32); };

struct Model755400 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void setFrame(f32); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void play(s32, s32, s32);
    u8 pad4[0x1C20];
    Shade755400 *shade;
    u8 alive;
};

struct O75460C {
    void *objs[14];
    u8 flag38;
    u8 pad39[0x17];
    s32 idx50;
    s32 unk54;
};

class Obj1A283C {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(int, int);
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8();
    virtual s32 vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC();
    virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual ColInfo1A288C *vf110(s32);
};

class Obj1B0498 {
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
    virtual s32 vfE8(); virtual s32 vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual s32 vfF8(); virtual s32 vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C();
    char pad[0x2B3C - 4];
    u8 unk2B3C;
};

class Obj1B0E9C {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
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
    virtual void vfB0(s32 arg); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
};

struct Obj7FC4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

struct ObjVtE4 {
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
    virtual void vfD8(); virtual void *vfDC(); virtual void vfE0(); virtual void vfE4();
};

#pragma cplusplus reset

typedef struct P73FFD4 { u8 pad0[0x7650]; u8 x7650; u8 pad1[0x11F]; u8 x7770[3]; u8 x7773[3]; u8 pad2[0xC]; s8 x7782[3]; u8 pad3[0x40B]; E73FFD4 e[4]; } P73FFD4;

typedef struct P747F64 { u8 pad[0x7598]; u8 x[2]; } P747F64;

typedef struct P74806C { u8 pad[0x7598]; u8 x[2]; } P74806C;

typedef struct {
    u8 pad0[0x51];
    u8 unk51;
    u8 pad52[3];
    u8 unk55;
    u8 pad56[0xC];
    u8 position;
} Player314B64;

typedef struct { u8 used; u8 idx; u8 pad[4]; } Rec3286AC;

typedef struct { u8 pad0[5]; u8 x5; u8 pad1[2]; u8 x8; u8 x9; u8 pad2[0x1C]; u16 x26; u16 x28; } S73E6E8;

typedef struct { u8 pad[0x7598]; u8 sel[2]; } S73F77C;

#pragma cplusplus on

struct Self7531F4 {
    u8 pad[0x54];
    void *f54;
    u8 pad58[0x1A0C - 0x58];
    s32 state;
    s32 f1A10;
    u8 pad1A14[0xC];
    s32 f1A20;
    u8 pad1A24[0xC];
    u8 f1A30[0x3C];
    u8 f1A6C;
    u8 pad1A6D[0x43];
    u8 f1AB0[0x38];
    u8 f1AE8;
    u8 pad1AE9[0x1F];
    void *f1B08;
    u8 pad1B0C[0x28];
    s32 f1B34;
    void (Self7531F4::*f1B38)();
};

#pragma cplusplus reset

typedef struct {
    Head314B64 *unk0;
    Info314B64 *info;
    Player314B64 *player;
    Flags314B64 flags;
} Slot314B64;

typedef struct { u8 pad[7]; Rec3286AC rec[1]; } Team3286AC;

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30;
    u8 pad31[0x50 - 0x31];
} Unk2340D4;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Unk234340;

#pragma cplusplus on

struct Unk771C44Cls {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual int vf1C();
};

class V31A444 { public: virtual void vf08(int); };

struct V738174 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct VM1A965C { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void v44(void *); };

struct VObj1AAB3C { virtual ~VObj1AAB3C(); };

struct VObj322D68 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    u8 pad[0x34];
    s32 f38;
};

struct VObjG : VObjF { s32 pad[13]; s32 f38; };

struct VS1A965C { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p50(); virtual void p51(); virtual void p52(); virtual s32 vDC(); };

struct Vb1A88E8 { f32 x, y, z, w; };

class Vt2F172C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual s32 v18(s32);
};

class Vt317D4C { public: virtual void vf08(int); };

class Vt317E60 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void vf58();
};

#pragma cplusplus reset

#endif
