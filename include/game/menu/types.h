/* Types that several files of src/game/menu use. */
#ifndef GAME_MENU_TYPES_H
#define GAME_MENU_TYPES_H

#include "common.h"

typedef struct ArtPair {
    s32 id[2];
} ArtPair;

typedef struct B757A50 { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B757A50;

typedef struct B757E9C { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B757E9C;

typedef struct B7580E8 { u32 f0 : 3; u32 f1 : 2; u32 f2 : 4; u32 f3 : 1; u32 f4 : 1; u32 f5 : 2; u32 f6 : 1; u32 f7 : 1; u32 f8 : 1; u32 f9 : 3; u32 p0 : 3; u32 f10 : 2; u32 f11 : 1; u32 f12 : 1; u32 f13 : 1; u32 f14 : 2; u32 p1 : 3; } B7580E8;

#pragma cplusplus on

class CE8A6C {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60(void*,s32,s32);
    virtual void f64();
    virtual s32 f68();
};

class D9324Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32);
    virtual void vf14(); virtual void vf18(void *); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
};

class D954CObj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32 index); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};

#pragma cplusplus reset

typedef struct { s32 a, b, c; } Data60090;

#pragma cplusplus on

class F77F4Obj {
public:
    virtual void vf00();
    virtual void vf04();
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
    virtual s32 vfB0(s32);
    virtual s32 vfB4();
    virtual void vfB8(s32, s32);
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void *vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual s32 vfD4();
    virtual void vfD8();
    virtual s32 vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8(void *, u8);
    u8 pad[0x2B2C];
    u8 *unk2B30;
    u8 pad2B34[0x3040 - 0x2B34];
    u8 unk3040[8];
    s32 unk3048;
    u8 pad304C[0x30D0 - 0x304C];
    u8 unk30D0[0x313C - 0x30D0];
    s32 unk313C;
    s32 unk3140;
    s32 unk3144;
    s32 unk3148;
    u8 unk314C[0x31AC - 0x314C];
    u8 unk31AC[4];
};

#pragma cplusplus reset

typedef struct FlashImages {
    s32 pack;
    s32 images[11];
    s16 unk30;
    s16 unk32;
    u8 unk34[0xC];
} FlashImages;

#pragma cplusplus on

class FnF324CDel { public: virtual ~FnF324CDel(); };

#pragma cplusplus reset

typedef struct Node3DVtbl {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void (*setVisible)(void *, s32);
} Node3DVtbl;

typedef struct Layer {
    Node3DVtbl *vtbl;
    u8 unk4[0xDC];
} Layer;

typedef struct {
    u8 pad0[0x2948];
    s32 list;
    u8 pad294C[0x295E - 0x294C];
    s16 cursor[3];
} Lists6DF2CC;

typedef struct MainMenuConsts {
    s32 teamRequest[3];         /* 0x00: pack request passed to Scene_SetFiles */
    f32 zero;                   /* 0x0C */
    f32 twoPi;                  /* 0x10 */
    f32 unk14;                  /* 0x14: -0.2 */
    f32 one;                    /* 0x18 */
    f32 halfPi;                 /* 0x1C */
    f32 pi;                     /* 0x20 */
    f32 unk24;                  /* 0x24 */
    f64 unk28;                  /* 0x28: 0.8 */
    f32 unk30;                  /* 0x30: 0.8 */
    f32 negHalfPi;              /* 0x34 */
    f32 negPi;                  /* 0x38 */
    f32 unk3C;                  /* 0x3C */
    f32 unk40;                  /* 0x40 */
    f32 unk44;                  /* 0x44 */
    f32 unk48;                  /* 0x48: 0.001 */
    f32 unk4C;                  /* 0x4C */
    f64 intToFloat;             /* 0x50: 0x4330000080000000 */
    f32 fadeStep;               /* 0x58: 0.1 */
    f32 unk5C;                  /* 0x5C: 120 */
    ArtPair ringArt;            /* 0x60 */
    f32 cameraZ;                /* 0x68: 1800 */
    f32 unk6C;                  /* 0x6C: -1 */
    f32 unk70;                  /* 0x70: 1.25 */
    f32 unk74;                  /* 0x74: 0.125 */
    f32 unk78;                  /* 0x78: -1250 */
    f32 unk7C;                  /* 0x7C: 1769 */
    f32 unk80;                  /* 0x80: -1655 */
    f32 unk84;                  /* 0x84: 486 */
    f32 unk88;                  /* 0x88: 92 */
    f32 unk8C;                  /* 0x8C: 1.15 */
    f32 ovalW;                  /* 0x90: 160 */
    f32 ovalH;                  /* 0x94: 136 */
    f32 unk98;                  /* 0x98: 3 */
    f32 unk9C;                  /* 0x9C: 0.93 */
    f32 ringW;                  /* 0xA0: 137 */
    f32 ringH;                  /* 0xA4: 81 */
    f32 unkA8;                  /* 0xA8: 15 */
    f32 unkAC;                  /* 0xAC: -0.8 */
    f32 unkB0;                  /* 0xB0: -12 */
    f32 plateW;                 /* 0xB4: 101 */
    f32 plateH;                 /* 0xB8: 35 */
    f32 unkBC;                  /* 0xBC: -30 */
    f32 unkC0;                  /* 0xC0: -75 */
    f32 unkC4;                  /* 0xC4: 96 */
    f32 unkC8;                  /* 0xC8: 112 */
    f32 labelScale;             /* 0xCC: 1.1 */
    f32 unkD0;                  /* 0xD0: 60 */
    f32 unkD4;                  /* 0xD4: -60 */
    f32 threeHalfPi;            /* 0xD8 */
    f32 unkDC;                  /* 0xDC: 0.75 */
    f64 uintToFloat;            /* 0xE0: 0x4330000000000000 */
} MainMenuConsts;

typedef struct MenuRect {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
} MenuRect;

typedef struct ModeEntry {
    s32 scene;
    s32 tex;
    s32 pal;
    MenuRect normal;
    MenuRect selected;
} ModeEntry;

typedef struct TeamArt {
    s32 pack;
    s32 tex;
    s32 pal;
} TeamArt;

typedef struct MainMenuTables {
    TeamArt teamArt[32];        /* 0x000: 30 teams (help box picture), then the 2 label atlases */
    ModeEntry modes[12];        /* 0x180 */
    MenuRect ovalRects[3][2];   /* 0x2D0: oval layers 1, 3, 4: normal, selected */
    s32 buttonMode[12];         /* 0x300: button -> mode (also lbl_1_data_14710) */
    s32 flashLocator[12];       /* 0x330: button -> 2D position of the flash, pack 0xB3 */
    f32 buttonPos[12][3];       /* 0x360 */
    s32 modeHelp[12];           /* 0x3F0: mode -> help text (MainMenu_GetHelpText) */
    s32 remoteArt[2];           /* 0x420: Wii Remote pictures */
    f32 labelSpin;              /* 0x428: label turn when the cursor moves */
    u8 shineOn;                 /* 0x42C */
} MainMenuTables;

#pragma cplusplus on

struct MenuWidget {
    virtual void vf08();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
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
    virtual void SetText(u16 *text);
};

#pragma cplusplus reset

typedef struct MenuNode2D {
    Node3DVtbl *vtbl;
    u8 unk4[0xFC];
} MenuNode2D;

typedef struct MenuNode3D {
    Node3DVtbl *vtbl;
    u8 unk4[0x44];
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    u8 unk58[0x98];
} MenuNode3D;

#pragma cplusplus on

class Obj4E7CC8 {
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
    u8 pad[0x2938];
    s32 unk293C;
    u8 pad2[8];
    u8 unk2948[0x240];
    s32 unk2B88;
};

class Obj4EF {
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
    u8 pad[0x2934];
    u8 unk2938;
    u8 unk2939;
    u8 pad2[6];
    s32 unk2940;
};

class Obj757964 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32, f32, f32); virtual void vf14();
    virtual void vf18(void *); virtual s32 vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};

struct ObjF6EF4 {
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
    virtual void vfD8(); virtual s32 vfDC(); virtual s32 vfE0();
};

class Pane75AEF4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *); virtual void vf44(s32);
};

#pragma cplusplus reset

typedef struct { s32 kind; s32 column; } PanelSlot1B748;

#pragma cplusplus on

struct Part6DAEEC { virtual ~Part6DAEEC(); };

struct Ptmf22B770 {
    u8 pad[0xdc];
    void (Ptmf22B770::*pmf)();
};

#pragma cplusplus reset

typedef struct Quad {
    u8 unk0[0x160];
    MenuNode3D node;
} Quad;

typedef struct {
    void *unk0;
    u8 pad04[0x2C];
    s32 unk30;
    u8 pad34[0x0C];
    f32 unk40[4];
    s32 unk50;
    s32 unk54;
    u16 unk58;
    u16 unk5A;
    u8 pad5C[0x18];
    u8 unk74;
} S2322EC;

typedef struct S757A50 { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B757A50 a; B757A50 b; } S757A50;

typedef struct S757E9C { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B757E9C a; B757E9C b; } S757E9C;

typedef struct S7580E8 { u8 pad0[0x10]; u8 x10; u8 x11; u8 x12; u8 pad13[0x14C - 0x13]; B7580E8 a; B7580E8 b; } S7580E8;

#pragma cplusplus on

struct VCC42C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

struct SCC42C {
    char pad[0xF0];
    s32 mode;
    char pad2[0x1B4 - 0xF4];
    VCC42C *items[5];
};

struct Slot6DAEEC {
    u8 pad0[0x33BC];
    Part6DAEEC *arrowBack;
    u8 pad33C0[8];
    Part6DAEEC *arrow;
    u8 pad33CC[0x38A0 - 0x33CC];
    Part6DAEEC *mark;
};

#pragma cplusplus reset

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; } SlotCC4D0;

#pragma cplusplus on

struct TF52F4 { s32 a[3]; };

typedef struct { u16 code[0xD8]; } Text6DED84;

#pragma cplusplus reset

typedef struct Unk231790 {
    s32 unk0[4];
} Unk231790;

#pragma cplusplus on

class UnkF3BF8 {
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
    virtual void vfC4(); virtual void vfC8(); virtual void vfCC(); virtual void vfD0();
    virtual void vfD4(); virtual void vfD8(); virtual void vfDC(); virtual void vfE0();
    virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4();
};

class UnkF5FE8Sub { public:
virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14();
virtual void vf44(void *);
};

class V6D9854 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};

struct V6D9AD8 {
    virtual void v8();
    virtual void vC();
    virtual void v10(s32);
};

class VCls4E6554 { public:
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

class VObj22E1A8 {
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
    virtual void vfE8(); virtual void vfEC();
};

class VObj22E214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};

struct VObj6E1778 {
    virtual void vf08(int);
};

class VObjC0_22 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(void *, int);
};

struct V_E9174 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual s32 v68(); };

class V_F63CC { public: virtual void v08(); virtual void v0C(); virtual void v10(int); };

#pragma cplusplus reset

#endif
