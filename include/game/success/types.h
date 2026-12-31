/* Types that several files of src/game/success use. */
#ifndef GAME_SUCCESS_TYPES_H
#define GAME_SUCCESS_TYPES_H

#include "common.h"
#include "game/types.h"

#pragma cplusplus on

struct Actor1D2390 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32); virtual void vf48(); virtual void vf4C(f32 *);
    virtual void vf50(s32); virtual void vf54(); virtual void vf58(void *);
};

struct Bits1C19D0 { u8 a : 1, b : 4, c : 1, d : 2; };

#pragma cplusplus reset

struct Blink1CE170 {
    struct V1CE0EC *sprite;
    void *layer;
    s16 x[2];
    s16 y[2];
    u8 count;
    s8 frame;
};

#pragma cplusplus on

struct Card1E6D1C { u8 id; u8 a[8]; };

typedef struct { f32 scale; u16 base; s16 x; s16 y; } CursorKind17188;

#pragma cplusplus reset

struct Data46C98 {
    u8 pad0[0x3D8];
    const u16 *unk3D8[9];
    void *unk3FC[3];
    void *unk408[2];
    void *unk410[2];
    s32 unk418[7];
    s32 unk434[7];
    s32 unk450[8];
    s32 unk470[2];
    s32 unk478[2];
    s32 unk480[2];
    s32 unk488[2];
    s32 unk490[2];
    s32 unk498[2];
    s32 unk4A0[6];
    void *unk4B8[6];
    s32 unk4D0;
};

struct Flags1BC { u8 pad : 1; u8 b1 : 1; u8 rest : 6; };

#pragma cplusplus on

struct G1C19D0 {
    u8 pad0[0x108];
    u8 step;
    u8 unk109;
    u8 pad10A[0x2E];
    Bits1C19D0 unk138;
    Bits1C19D0 unk139;
    Bits1C19D0 unk13A;
    u8 pad13B[3];
    u8 unk13E;
    u8 pad13F[0x2B09];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 unk2C4B;
    u8 unk2C4C;
    u8 unk2C4D;
};

struct G1C306C {
    u8 pad0[0x111];
    u8 no;
    u8 used[0x44];
    u8 kind;
};

struct G1C34F0 {
    u8 pad0[0x109];
    u8 unk109;
    u8 pad10A[0x2B26];
    u32 pad2C30 : 12;
    u32 unk2C30 : 3;
    u32 pad2C31 : 17;
    u8 pad2C34[0x14];
    u8 year;
    u8 month;
    u8 week;
    s8 unk2C4B;
    s8 unk2C4C;
    u8 unk2C4D;
};

struct G1C7894 { u8 pad[0x138]; u8 pad0 : 1; u8 b1 : 1; u8 rest : 6; };

struct Left1E6D1C {
    u8 z;
    u8 flag0 : 1;
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 flag3 : 1;
    u8 rest : 4;
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 y : 1;
    u32 f : 3;
    u32 g : 3;
    u32 h : 3;
    u32 i : 3;
    u32 j : 3;
    u32 x : 17;
    s16 used[9];
    void clearSecond() { f = 0; g = 0; h = 0; i = 0; j = 0; }
    void clearFlags() { flag0 = 0; flag1 = 0; flag2 = 0; flag3 = 0; }
    void clearFirst() { a = 0; b = 0; c = 0; d = 0; e = 0; }
};

struct G1E6D1C {
    u8 pad0[0x2A5B];
    u8 unk2A5B;
    Card1E6D1C cards[3][5];
    u8 items[12];
    u8 pad2AEF;
    u32 unk2AF0[4];
    u8 pad2B00[0x12C];
    Left1E6D1C left;
};

#pragma cplusplus reset

typedef struct Item215A88 {
    s8 unk0;
    u8 pad1;
    s16 unk2;
    s16 unk4;
    u8 pad6[6];
} Item215A88;

#pragma cplusplus on

class L1EFCA8_Obj {
public:
    virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(s32, s32 = 0);
};

class Obj1E951 {
public:
    virtual void vf08(s32);
};

class Obj1EBD04 {
public:
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(s32);
};

struct Menu1E9814 {
    u8 pad0[0x6C];
    Obj1E951 *text[5];
    Obj1EBD04 *window[5];
    u16 used;
};

struct Menu1EB25C {
    u8 pad0[0x70];
    Obj1E951 *text[4];
    Obj1EBD04 *window[4];
    u16 used;
    u8 pad92[0xA];
    u8 entry[5][2];   /* 0x9C */
    u8 padA6[6];
    Obj1EBD04 *panel[5];   /* 0xAC */
};

struct MenuStateObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32 arg);
    u8 pad[0x31];
    s8 state;
};

class Obj1EA {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void vf1C(s32);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};

class Obj1EF804 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
};

class Obj1F01B0 {
public:
    virtual ~Obj1F01B0();
};

class Obj1F0AD8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};

class V1FC75C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};

struct Obj20ABB0 {
    u8 pad0[0xA0];
    void *unkA0;
    u8 padA4[0x12C];
    V1FC75C *unk1D0[2];
    s8 unk1D8, unk1D9, unk1DA, unk1DB;
    u8 pad1DC[4];
    f32 unk1E0;
    u8 pad1E4[0x657];
    s8 unk83B;
};

#pragma cplusplus reset

typedef struct Obj215A88 {
    u8 pad0[0x40];
    s8 unk40;
    u8 pad41[0x1B];
    void *unk5C;
    u8 pad60[0x94];
    void *unkF4[2];
    Item215A88 unkFC[8];
    u8 pad15C[0x60];
    s8 unk1BC;
    s8 unk1BD;
    u8 unk1BE;
    u8 pad1BF[0xF];
    s16 unk1CE;
    u8 unk1D0;
    u8 pad1D1[9];
    u8 unk1DA;
    u8 unk1DB;
    u8 unk1DC;
    u8 pad1DD;
    u16 unk1DE;
    u8 unk1E0;
} Obj215A88;

#pragma cplusplus on

class Part1C7904 {
public:
    virtual void vf08(s32) = 0;
    virtual void vf0C() = 0;
    virtual void vf10(s32) = 0;
};

#pragma cplusplus reset

typedef struct PictureAt { u32 picture; f32 x; f32 y; } PictureAt;

#pragma cplusplus on

struct S1CAE78 { u8 pad[0x138]; u8 f138; u8 pad139; u8 f13A; u8 pad13B[0x29]; u8 f164; };

struct S1FC120Obj {
    virtual ~S1FC120Obj();
};

#pragma cplusplus reset

typedef struct S1FC624 { u8 pad[0x8C]; s32 target; s32 cur; } S1FC624;

#pragma cplusplus on

struct Screen1C7904 {
    u8 pad0[0x38];
    s32 parent;
    u8 pad3C[0x10];
    Part1C7904 *layer;
    void *res;
    void *panel;
    void *titles[3];
    Part1C7904 *cursor;
    Part1C7904 *arrows[2];
    void *frame;
    void *labels[7];
    void *mode;
    void *highlight;
    void *text;
    u8 pad9C[4];
    u8 fade[0x11E];
    s16 fadeLevel;
    s8 fadeDir;
};

#pragma cplusplus reset

typedef struct {
    u8 pad0[0xFE];
    u8 unkFE;
    u8 padFF[0x139 - 0xFF];
    u8 unk139_0 : 4;
    u8 unk139_4 : 1;
    u8 unk139_5 : 3;
    u8 pad13A[0x13D - 0x13A];
    u8 unk13D;
    u8 unk13E;
    u8 pad13F[0x141 - 0x13F];
    u8 unk141;
    u8 unk142;
    u8 pad143[0x2C48 - 0x143];
    u8 unk2C48;
    u8 unk2C49;
    u8 unk2C4A;
    u8 pad2C4B[0x2D58 - 0x2C4B];
} StateBA58;

typedef struct { s32 id; f32 x; f32 y; } TextPos1D5CF4;

#pragma cplusplus on

typedef struct {
    u8 pad0[0xEC];
    void *unkEC;
    u8 padF0[0x6C];
    u16 unk15C_0 : 2;
    u16 unk15C_2 : 1;
    u16 unk15C_3 : 1;
    u16 unk15C_4 : 1;
    u16 unk15C_5 : 11;
    u8 pad15E[0x3A];
    u16 unk198[4][59];
    u8 pad370[0x49C];
    s16 unk80C;
    s16 unk80E;
    s16 unk810;
    u16 unk812;
    u8 pad814[0x18];
    s16 unk82C;
    s16 unk82E;
    u16 unk830[59];
    u8 unk8A6;
    u8 unk8A7;
    u8 unk8A8;
    u8 pad8A9[0xF];
    u16 unk8B8;
    u16 unk8BA;
} TextWindow1D9270;

struct Unk1FEB54 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

struct Unk21E318 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(int);
};

struct V1BF694 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); };

struct V1D3C0C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int); };

class V1DF354 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};

class V1FA7A0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(int);
};

struct V1FAE0C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual int vf1C();
    virtual void vf20(); virtual void vf24();
    u8 pad4[0x238 - 4];
    s8 f238;
    u8 pad239;
    u8 f23A;
    u8 f23B;
    u8 pad23C[8];
    s32 f244;
};

class V20C968 {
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
};

struct V21DA9C {
    virtual void vf8(); virtual void vfC();
    virtual void vf10(int); virtual void vf14();
};

class V228A_A { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };

class V228A_B { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };

struct VDel213ECC { virtual void v08(int); };

struct VObj1C068C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28();
};

class VObj1E9440 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(s32, s32, s32, s32); virtual s32 vf34();
};

struct VObj213ECCa { virtual void v08(); virtual void v0C(); virtual void v10(int); };

struct VObj214AF8a { virtual void v08(int); virtual void v0C(); virtual void v10(int); };

struct VObj_1FE2B0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

struct VObj_214050 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
    virtual void vf30(s32, s32, s32, s32);
    virtual s32 vf34();
};

struct fn_1_1BE5A8_obj {
    virtual void vf08(s32 arg);
};

#pragma cplusplus reset

#endif
