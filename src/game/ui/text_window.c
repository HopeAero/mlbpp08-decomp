/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    void *vtbl;
    u8 p4[0x32];
    u16 a36[0x37];
    u8 xa4;
    u8 xa5;
    u8 pa6[2];
    u8 xa8[12];
    void *xb4;
    s32 xb8;
    s32 xbc[3];
    s32 xc8;
    s32 xcc;
    s32 xd0;
    s32 xd4;
    u8 xd8, xd9, xda, xdb, xdc, xdd, xde, xdf, xe0;
    u8 pe1[3];
    s32 xe4;
    s32 xe8;
    s32 xec;
    u8 xf0, xf1;
    u8 pf2[2];
    s32 xf4[60];
    s32 x1e4, x1e8, x1ec, x1f0;
    u16 x1f4[11];
    u16 x20a[0xD300];
    u16 h0, h1, h2;
    s32 x1a810, x1a814;
    u16 h3, h4, h5;
    s32 x1a820, x1a824, x1a828;
    f32 f0, f1, f2, f3;
    u8 c0, c1, c2, c3, c4, c5, c6;
} S280EB4;
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern void *memcpy(void *, const void *, unsigned long);
struct T2C4598 { u32 w[13]; };
typedef struct { s32 a; s32 b; } Fn2C39ACE;
typedef struct {
    u8 pad0[0x200];
    s32 count;
    s32 units;
    u8 pad1[4];
    u8 list[0x714];
    Fn2C39ACE tbl[200];
} Fn2C39ACS;
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
extern s32 Player_IsUsed(void *);
extern void ListCursor_SetCount(void *, s32);
extern s32 ListCursor_GetCount(void *);
#pragma cplusplus on
struct VObj2B485C { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct VObj296FE0 { virtual void vf08(s32 flag); };
#pragma cplusplus reset
extern u8 lbl_1_data_6E610[];
extern u8 lbl_1_data_6E970[224];
extern void *Player_Destroy(void *, s32);
extern void Slide_Destroy(void *, s32);
extern struct T2C4598 lbl_1_rodata_24310;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
extern FQuat2AB260 SceneMan_GetPosition(void *);
#pragma cplusplus on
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
extern "C" int Screen_SetState(void *, s32);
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
extern "C" void MenuScreen_Init(void *);
extern "C" void fn_1_10C98(void *, s32);
#pragma cplusplus reset
typedef struct {
    u32 pad0 : 16;
    u32 mode : 2;
    u32 pad1 : 14;
    u32 pad2 : 12;
    u32 flag12 : 1;
    u32 flag13 : 1;
    u32 flag14 : 1;
    u32 flag15 : 1;
    u32 val16 : 6;
    u32 pad3 : 10;
} Bits2B60C8;
extern s32 ListCursor_GetColumn(void *);
extern void ListCursor_SetIndex(void *, s32);
extern void SavedPlayerBrowser_CollectUsed(void *, s32, s32);
extern void SavedPlayerBrowser_SortPlayers(void *);
extern void SavedPlayerBrowser_RefreshPlates(void *);
extern void PlayerSheet_SetFilled(void *, s32);
extern void PlayerSheet_ShowPlayer(void *, void *);
void SavedPlayerBrowser_ShowSelected(u8 *, s32);
void SavedPlayerBrowser_Reload(u8 *, s32, s32);
extern const f32 lbl_1_rodata_23EC8[];
extern void TextWindow_ShowWaitMark(void *, s32);
extern void PawaCode_GetText(const void *, s32);
typedef struct NameObj2817A0 { u8 pad0[0x1F4]; u16 name[11]; } NameObj2817A0;
extern u8 lbl_1_data_6EB50[];
void SideChangeScene_CheckEnd(u8 *);
void SideChangeScene_UpdateCamera(u8 *);
void MatchOptionsMenu_Init(void *);
void *Match_GetPracticeOptions(int);
void MatchOptionsMenu_Create(void *);
void MatchOptions_CopyBlock(void *, void *);
void Match_SetOptions(int, void *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
typedef struct V2A0248 { void **vt; } V2A0248;
typedef struct Fn2B8574Dst { u32 pad0 : 16; u32 a : 2; u32 pad1 : 14; u32 pad2 : 12; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 1; u32 f : 6; u32 pad3 : 10; } Fn2B8574Dst;
extern s32 Text_GetEndLength(u16 *);
extern s32 Text_GetEnglishWord(s32, s32);
extern const u16 lbl_1_rodata_14CF2;
typedef struct Pair8 { s32 a, b; } Pair8;
typedef struct E294 { u8 a; u8 b; u8 pad[2]; s32 c; s32 d; s32 e; } E294;
extern f32 Pane_GetY(void *);
extern s32 ListCursor_GetFirstRow(void *);
extern s32 PlayerPlate_GetHeight(void);
typedef struct S2A7F10 { u8 pad0[0x3A6C]; u8 flag[4]; f32 x[2]; f32 y[2]; } S2A7F10;
typedef struct S2A4444 { u8 pad0[0x3B58]; u8 flag[4]; f32 x[2]; f32 y[2]; } S2A4444;
typedef struct S291 { u8 a; u8 pad1; u8 b; u8 c; void *d; void *e; } S291;
void MiniMatch_CopyNotice(E294 *dst, E294 *src);
extern u8 *gMiniMatch;
extern f32 lbl_1_rodata_23488;
extern f32 lbl_1_rodata_2348C;
extern f32 lbl_1_rodata_23244[];
extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void MiniMatch_SetManRunSpeed(u8 *);
extern void *FileData_GetAddress();
extern void Memory_Free(void *);
extern void *Heap_Alloc(void *, s32, s32);
extern u8 gMem1Heap[];
void *memset(void *, int, unsigned long);
/* Work area of this module: freed, reallocated and cleared section by section. */
#pragma push
#pragma dont_inline off
static inline void FreeWork_29509C(void) {
    if (gMiniMatch != NULL) {
        Memory_Free(gMiniMatch);
        gMiniMatch = NULL;
    }
}
static inline void AllocWork_29509C(void) {
    if (gMiniMatch == NULL) {
        gMiniMatch = Heap_Alloc(gMem1Heap, 0xCA4, 0x20);
    }
}
static inline void ClearWork_29509C(void) {
    memset(gMiniMatch, 0, 0x1C4);
    memset(gMiniMatch + 0x1C4, 0, 4);
    memset(gMiniMatch + 0x1C8, 0, 0x16);
    memset(gMiniMatch + 0x1DE, 0, 1);
    memset(gMiniMatch + 0x1DF, 0, 0x1A);
    memset(gMiniMatch + 0x1FC, 0, 0x2C4);
    memset(gMiniMatch + 0x4C0, 0, 0x3F0);
    memset(gMiniMatch + 0x8B0, 0, 0x1C0);
    memset(gMiniMatch + 0xA70, 0, 0x230);
    memset(gMiniMatch + 0xCA0, 0, 2);
}
#pragma pop
extern void *Picture_ResolveData(s32, s32);
typedef struct S288274Sub { u8 pad[1]; u8 b1; } S288274Sub;
typedef struct S288274 { u8 pad0[2]; u8 b2; u8 pad1[9]; u8 timer; u8 pad2[0x19F]; S288274Sub *p1ac; s32 v1b0; } S288274;
typedef struct S2B71 { u8 pad[0x4c]; u32 hi : 25; u32 lo : 7; u32 a : 4; u32 b : 1; u32 c : 8; u32 d : 12; u32 rest : 7; } S2B71;
extern u8 lbl_1_rodata_235B0[];
typedef struct B5F44 { u8 pad[0xAA]; u8 a; u8 pad1[2]; u8 b; u8 c; } B5F44;
typedef struct B5F80 { u8 pad[0x64]; s32 pad0 : 27; s32 a : 2; s32 rest : 3; } B5F80;
typedef struct Bits50 { u8 pad[0x50]; u32 pad0 : 4; u32 a : 1; u32 pad1 : 8; u32 b : 12; u32 rest : 7; u32 w54_pad : 12; u32 c : 4; u32 d : 4; u32 rest54 : 12; } Bits50;
typedef struct W54Lo { u8 pad[0x54]; u32 pad0 : 31; u32 a : 1; } W54Lo;
typedef struct W5CA { u8 pad[0x5C]; u32 pad0 : 4; u32 a : 9; u32 rest : 19; } W5CA;
typedef struct W5CB { u8 pad[0x5C]; u32 pad0 : 13; u32 b : 9; u32 rest : 10; } W5CB;
typedef struct B5F90 { u8 pad[0x64]; s32 pad0 : 29; s32 a : 2; s32 rest : 1; s32 b : 2; s32 c : 2; s32 d : 2; s32 rest68 : 26; } B5F90;
typedef struct W68 { u8 pad[0x68]; s32 pad0 : 18; s32 c : 2; s32 rest : 12; } W68;
typedef struct Flag8C { u8 pad[0x8C]; u32 a : 19; u32 b : 1; u32 c : 12; } Flag8C;
typedef struct Bits70a { u8 pad[0x70]; u32 pad0 : 21; u32 a : 2; u32 rest : 9; } Bits70a;
typedef struct Bits70e { u8 pad[0x70]; u32 pad0 : 29; u32 a : 2; u32 rest : 1; } Bits70e;
typedef struct Bits70f { u8 pad[0x70]; u32 pad0 : 27; s32 a : 2; u32 rest : 3; } Bits70f;
typedef struct Bits6c { u8 pad[0x6c]; u32 pad0 : 26; s32 a : 3; s32 b : 3; } Bits6c;
typedef struct Bits70h { u8 pad[0x70]; u32 a : 1; u32 rest : 31; } Bits70h;
typedef struct Bits70i { u8 pad[0x70]; u32 pad0 : 1; s32 a : 2; u32 rest : 29; } Bits70i;
typedef struct Bits70r { u8 pad[0x70]; u32 pad0 : 4; u32 a : 1; u32 rest : 27; } Bits70r;
typedef struct Bits70s { u8 pad[0x70]; u32 pad0 : 9; u32 a : 1; u32 rest : 22; } Bits70s;
typedef struct Bits70t { u8 pad[0x70]; u32 pad0 : 10; u32 a : 2; u32 rest : 20; } Bits70t;
typedef struct Bits70u { u8 pad[0x70]; u32 pad0 : 12; u32 a : 1; u32 rest : 19; } Bits70u;
typedef struct Bits70g { u8 pad[0x70]; u32 pad0 : 31; u32 a : 1; } Bits70g;
typedef struct Bits70j { u8 pad[0x70]; u32 pad0 : 5; u32 a : 1; u32 rest : 26; } Bits70j;
typedef struct Bits70n { u8 pad[0x70]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } Bits70n;
typedef struct Bits70o { u8 pad[0x70]; u32 pad0 : 6; u32 a : 1; u32 rest : 25; } Bits70o;
typedef struct Bits70p { u8 pad[0x70]; u32 pad0 : 7; u32 a : 1; u32 rest : 24; } Bits70p;
typedef struct Bits70q { u8 pad[0x70]; u32 pad0 : 8; u32 a : 1; u32 rest : 23; } Bits70q;
typedef struct Bits70k { u8 pad[0x70]; u32 pad0 : 13; u32 a : 1; u32 rest : 19; } Bits70k;
typedef struct Bits70l { u8 pad[0x70]; u32 pad0 : 14; u32 a : 1; u32 rest : 18; } Bits70l;
typedef struct Bits70m { u8 pad[0x70]; u32 pad0 : 15; u32 a : 1; u32 rest : 17; } Bits70m;
typedef struct Bits74b { u8 pad[0x74]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } Bits74b;
typedef struct Bits74c { u8 pad[0x74]; u32 pad0 : 5; u32 a : 1; u32 rest : 26; } Bits74c;
typedef struct Bits74d { u8 pad[0x74]; u32 pad0 : 6; u32 a : 1; u32 rest : 25; } Bits74d;
typedef struct Bits74a { u8 pad[0x74]; u32 a : 1; u32 rest : 31; } Bits74a;
typedef struct Bits74g { u8 pad[0x74]; u32 pad0 : 7; u32 a : 3; u32 rest : 22; } Bits74g;
typedef struct Bits74h { u8 pad[0x74]; u32 pad0 : 10; u32 a : 1; u32 rest : 21; } Bits74h;
typedef struct Bits74i { u8 pad[0x74]; u32 pad0 : 11; u32 a : 1; u32 rest : 20; } Bits74i;
typedef struct Bits74j { u8 pad[0x74]; u32 pad0 : 12; u32 a : 2; u32 rest : 18; } Bits74j;
typedef struct Bits74e { u8 pad[0x74]; u32 pad0 : 26; u32 a : 2; u32 rest : 4; } Bits74e;
typedef struct Bits74f { u8 pad[0x74]; u32 pad0 : 14; u32 a : 1; u32 rest : 17; } Bits74f;
typedef struct Bits78a { u8 pad[0x78]; u32 pad0 : 30; s32 a : 2; } Bits78a;
typedef struct Bits7Ca { u8 pad[0x7C]; s32 a : 2; u32 rest : 30; } Bits7Ca;
typedef struct Bits7Cb { u8 pad[0x7C]; u32 pad0 : 8; s32 a : 2; u32 b : 1; u32 c : 1; s32 d : 2; u32 rest : 18; } Bits7Cb;
typedef struct Bits7Cc { u8 pad[0x7C]; u32 pad0 : 20; s32 a : 2; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 7; } Bits7Cc;
typedef struct Bits7Cd { u8 pad[0x7C]; u32 pad0 : 25; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 3; } Bits7Cd;
typedef struct Bits7Ce { u8 pad[0x7C]; u32 pad0 : 14; s32 s0 : 2; s32 s1 : 2; s32 s2 : 2; u32 pad1 : 11; u32 e : 1; } Bits7Ce;
typedef struct Bits70b { u8 pad[0x70]; u32 pad0 : 24; u32 a : 1; u32 rest : 7; } Bits70b;
typedef struct Bits70c { u8 pad[0x70]; u32 pad0 : 25; s32 a : 2; u32 rest : 5; } Bits70c;
typedef struct Bits70d { u8 pad[0x70]; u32 pad0 : 15; u32 a : 1; u32 rest : 16; } Bits70d;
typedef struct Bits70 { u8 pad[0x70]; u32 pad0 : 16; u32 a : 1; u32 b : 2; u32 c : 2; u32 pad1 : 2; u32 d : 1; u32 rest : 8; } Bits70;
typedef struct W58a { u8 pad[0x58]; u32 a : 5; u32 rest : 27; } W58a;
typedef struct W58b { u8 pad[0x58]; u32 pad0 : 5; u32 a : 4; u32 rest : 23; } W58b;
typedef struct W58c { u8 pad[0x58]; u32 pad0 : 9; u32 a : 5; u32 rest : 18; } W58c;
typedef struct W58d { u8 pad[0x58]; u32 pad0 : 14; u32 a : 4; u32 rest : 14; } W58d;
typedef struct W58e { u8 pad[0x58]; u32 pad0 : 18; u32 a : 4; u32 rest : 10; } W58e;
typedef struct W58f { u8 pad[0x58]; u32 pad0 : 22; u32 a : 4; u32 rest : 6; } W58f;
typedef struct W58g { u8 pad[0x58]; u32 pad0 : 26; u32 a : 4; u32 rest : 2; } W58g;
typedef struct W5c { u8 pad[0x5c]; u32 a : 4; u32 rest : 28; } W5c;
typedef struct W80b6 { u8 pad[0x80]; u32 pad0 : 6; u32 a : 1; u32 rest : 25; } W80b6;
typedef struct W74d { u8 pad[0x74]; u32 pad0 : 30; u32 a : 1; u32 rest : 1; } W74d;
typedef struct W64a { u8 pad[0x64]; s32 pad0 : 29; s32 a : 2; s32 rest : 1; } W64a;
typedef struct W68a { u8 pad[0x68]; s32 pad0 : 8; s32 a : 2; s32 rest : 22; } W68a;
typedef struct W74 { u8 pad[0x74]; u32 pad0 : 29; u32 a : 1; u32 rest : 2; } W74;
typedef struct W7Cb30 { u8 pad[0x7C]; u32 pad0 : 30; u32 a : 1; u32 rest : 1; } W7Cb30;
typedef struct W80b3 { u8 pad[0x80]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } W80b3;
typedef struct W80b4 { u8 pad[0x80]; u32 pad0 : 4; u32 a : 1; u32 rest : 27; } W80b4;
typedef struct Bits74k { u8 pad[0x74]; u32 pad0 : 16; s32 a : 2; u32 rest : 14; } Bits74k;
typedef struct Bits74l { u8 pad[0x74]; u32 pad0 : 18; s32 a : 2; u32 rest : 12; } Bits74l;
typedef struct Bits7Cf { u8 pad[0x7C]; u32 pad0 : 2; s32 a : 2; u32 rest : 28; } Bits7Cf;
typedef struct Bits7Cg { u8 pad[0x7C]; u32 pad0 : 4; s32 a : 2; u32 rest : 26; } Bits7Cg;
extern void *CreditsScreen_Create(void *);
extern u8 fn_1_2B8F7C(void *);
extern u8 Lineup_GetFirstReliever(u8);
typedef struct W7Cs6 { u8 pad[0x7c]; u32 pad0 : 6; s32 a : 2; u32 rest : 24; } W7Cs6;
typedef struct W80s7 { u8 pad[0x80]; u32 pad0 : 7; s32 a : 2; u32 rest : 23; } W80s7;
extern void *AtBatScene_Get(void);
extern void AtBatScene_ShowCall(void *, s32);
extern void MatchSub_SaveBackup(void);
extern void CommentaryTask_NoteMenBeforeChange(void *);
typedef struct W78 { u8 pad[0x78]; s32 pad0 : 2; s32 a : 2; s32 rest : 28; } W78;
typedef struct W74c { u8 pad[0x74]; u32 pad0 : 28; u32 a : 1; u32 rest : 3; } W74c;
typedef struct W68b { u8 pad[0x68]; s32 pad0 : 12; s32 a : 2; s32 rest : 18; } W68b;
typedef struct W68c { u8 pad[0x68]; s32 pad0 : 6; s32 a : 2; s32 rest : 24; } W68c;
extern const u8 lbl_1_rodata_230F8[4];
extern const f32 lbl_1_rodata_23110[1];
extern const f32 lbl_1_rodata_230B0[4];
#pragma cplusplus on
class V280C88 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(const void *); };
extern "C" void TextWindowLine_Clear(u8 *);
extern "C" void TextWindow_ResetPlace(u8 *);
#pragma cplusplus reset
typedef struct W74b { u8 pad[0x74]; u32 pad0 : 31; u32 a : 1; } W74b;
typedef struct W78a { u8 pad[0x78]; s32 a : 2; s32 rest : 30; } W78a;
typedef struct W78b { u8 pad[0x78]; s32 pad0 : 4; s32 a : 2; s32 rest : 26; } W78b;
typedef struct W68u { u8 pad[0x68]; u32 pad0 : 14; u32 a : 2; u32 b : 2; u32 rest : 14; } W68u;
typedef struct W68s { u8 pad[0x68]; s32 pad0 : 18; s32 c : 2; s32 rest : 12; } W68s;
typedef struct W6C { u8 pad[0x6C]; s32 pad0 : 24; s32 a : 2; s32 rest : 6; } W6C;
extern f32 lbl_1_rodata_230FC[1];
extern void MessageWindow_Create(void *);
extern void Pane_Create(void *);
extern s32 lbl_1_data_6DCE0[];
#pragma cplusplus on
class Del28276C {
public:
    virtual ~Del28276C();
};
class Del27FBFC {
public:
    virtual ~Del27FBFC();
};
extern "C" void UpdateTask_End_4B1C(void *);
class Unk28276C {
public:
    void *vtbl;
    char pad[0x54C];
    Del28276C *m_550;
    Del28276C *m_554;
    Del28276C *m_558;
    Del28276C *m_55C;
    Del28276C *m_560;
};
extern "C" void Pane_Destroy(void *, s32);
extern "C" void MessageWindow_Destroy(void *, s32);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_23118;
extern const f32 lbl_1_rodata_2311C;
extern void Pane_SetY(void *, f32);
extern s32 lbl_1_data_724E0[2];
extern s32 lbl_1_data_724E8[][4];
extern s32 Picture_Load(void *, s32, s32);
extern s32 CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void MiniMatch_CalcBounceSpeed(void);
extern void MiniMatch_ResetFielder(void);
extern void MiniMatch_ThrowBall(void);
void MiniMatch_SetManPushedSpeed(u8 *p);
extern void MiniMatch_MoveMan(u8 *);
extern u8 Bases_IsPointOnBase(u8, f32, f32);
extern void MiniMatch_ReachNextBase(void);
int Bases_HasRunner(void);
extern void MiniMatch_AnimateFielder(s32);
extern void MiniMatch_ThrowPitch(void);
extern void MiniMatch_InitPitchFlight(void);
extern void MiniMatch_NextManState(u8 *);
void MiniMatch_SetBatterBuntPose(void);
void MiniMatch_SetBatterSwingPose(void);
extern void MiniMatch_DecideSwing(void);
extern void AcceptPrompt_SetVisible(void *, s32);
extern void TextWindow_ClearLines(void *);
extern s32 PlayerTable_GetSubPositionGrade(void *arg0);
extern void *PlayerTable_GetSavedName(void *);
extern const u8 lbl_1_rodata_230DC[];
extern s32 colorBits281768[];
extern u8 MiniMatch_IsRunnerSent(void);
extern void MiniMatch_AdvanceRunner(void);
extern void MiniMatch_AddRunnerProgress(u8 *);
extern void MiniMatch_TakeRunnerProgress(u8 *);
extern void fn_1_2909D4(void);
extern void MiniMatch_AimAtNextBase(void);
extern u8 MiniMatch_IsRunnerCalledBack(void);
extern void MiniMatch_SendRunnerBack(void);
extern const f32 lbl_1_rodata_23EE8;
extern void Math_ScaleVec4(void *, f32, void *);
extern void Math_AddVec4(void *, void *, void *);
extern s32 lbl_1_data_729A0[];
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern u8 fn_1_AB514(u8 *);
extern const f32 lbl_1_rodata_23C50[];
extern const f32 lbl_1_rodata_240E0[];
extern const f32 lbl_1_rodata_240E4;
extern void *Vec_AddSelf(void *, void *);
extern void *Vec_SubtractSelf(void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Node3D_SetPosition(void *, f32 *);
extern void Node3D_SetRotation(void *, void *);
extern u8 Match_GetBattingPlayer(void);
extern u8 fn_1_18A72C(void);
extern u8 **lbl_1_bss_12068;
extern f32 lbl_1_rodata_23D5C;
extern u8 *gAtBat;
#pragma cplusplus on
class Obj2B9E48 {
public:
    virtual ~Obj2B9E48();
    virtual void vf0(int);
};
class Obj2B9E48Owner {
public:
    virtual ~Obj2B9E48Owner();
    virtual void vf0(int);
    virtual void vf1(int);
    char pad[0xF0 - 4];
    Obj2B9E48 *m_F0;
    char pad2[0xD70 - 0xF4];
    Obj2B9E48 *m_D70;
    char pad3[0xF60 - 0xD74];
    u8 m_F60;
};
#pragma cplusplus reset
extern void CreditsScreen_RemoveItem(void *, void *);
extern const f32 lbl_1_rodata_233A0[];
extern const f32 lbl_1_rodata_23490[];
extern const f32 lbl_1_rodata_2334C[];
extern f32 lbl_1_data_6E438[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern void MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);
extern const f32 lbl_1_rodata_24238[];
extern void Arrange_UnpackTeams(void);
extern void SavedPlayers_UnpackAllToMatch(void);
extern void MenuScreen_Build(void *);
extern void fn_1_16070(void *, int);
extern void fn_1_CC7C8(void *, int);
extern void *fn_1_CC724(void *);
extern void ControlMenu_BuildPanels(void *);
extern void ControlMenu_UpdateConnected(void *, int);
extern void ControlMenu_ShowOptions(void *, int);
extern s32 SuccessMatch_GetOccasion(void);
extern s32 MatchLoad_Get();
extern void *PracticePitchingMenu_Create(void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PracticePitchingMenu_Build(void *);
extern void LoadingSign_Show(s32);
typedef struct VObjE { struct { u8 pad[0x40]; s32 (*f40)(void *, s32); s32 (*f44)(void); s32 (*f48)(void *, s32); } *vt; } VObjE;
extern u8 *gGameState;
extern s16 lbl_1_rodata_23500[];
extern u8 lbl_1_data_6E3E8[];
extern s32 Engine_GetPad(void);
#pragma cplusplus on
struct VObjF {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
    virtual s32 vf40(s32 arg);
    virtual void vf44();
    virtual s32 vf48(s32 arg);
};
struct VObjG : VObjF { s32 pad[13]; s32 f38; };
extern "C" {
VObjF *PadManager_GetMergedPad(s32, s32);
}
#pragma cplusplus reset
extern u8 fn_1_291B40();
s32 Player_GetNightGameTrait();
extern void PlayerTable_HasCarelessTrait(void);
extern void PlayerTable_HasNaturalCutTrait(void);
extern void PlayerTable_HasGyroballTrait(void);
typedef struct Unk6F388 { s32 a, b, c; } Unk6F388;
typedef struct Unk2AD54C {
    u8 f0; u8 pad1[3];
    s32 w0[2][5];
    u8 b0[2][5];
    u8 b1[2][5];
    s32 w1[2][5];
    u8 b2[2][5];
    u8 b3[2][5];
    s32 w2[2][5];
} Unk2AD54C;
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj2809DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
struct Hold2809DC { u8 pad[0xb4]; VObj2809DC *obj; };
#pragma cplusplus reset
typedef struct VObj2A8 { struct { u8 pad[8]; void (*f08)(struct VObj2A8 *, s32); void (*f0C)(void); void (*f10)(struct VObj2A8 *, s32); } *vt; } VObj2A8;
typedef struct S2C23C8 { s32 a, b, c; f32 d, e; } S2C23C8;
extern void *Engine_GetSound(void);
extern s32 Random_GetRange(s32, s32);
extern f64 sqrt(f64);
extern void Sound_PlayMusic(void *, s32, s32);
extern void fn_1_E4D1C(void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *Task_Start(void *, void *, s32);
typedef struct Bits297E7C {
    u32 a : 3;
    u32 pad1 : 6;
    u32 b : 2;
    u32 c : 2;
    u32 pad2 : 12;
    u32 d : 1;
    u32 pad3 : 1;
    u32 e : 2;
    u32 pad4 : 3;
} Bits297E7C;
extern void *PracticeCourseMenu_Create(void *);
typedef struct VObj2AB81C { struct { u8 pad[0x10]; void (*f10)(struct VObj2AB81C *); void (*f10v)(void); } *vt; } VObj2AB81C;
extern void *CommentaryTask_Get(void);
extern void CommentaryTask_UpdateBigMoment(void *);
extern void CommentaryTask_ResetBatter(void *);
extern void CommentaryTask_CallNewBatter(void *);
extern void Announcer_CallNewBatter(void *);
extern s32 CommentaryTask_GetFramesLeft(void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void SideChangeScene_StopSounds(void *);
extern void *Scene_GetCamera(void *, s32);
extern void SideChangeCamera_Apply(void *, void *);
extern void *Stadium_Get(void);
extern void CameraDirector_UseCamera(void *, void *);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
extern void FileList_SetLoading(void *, s32);
extern void ModelSet_Destroy(void *, s32);
extern void UpdateTask_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void MenuScreen_Destroy(void *, int);
extern s32 ListCursor_GetIndex(void *);
extern void PracticePitcherMenu_RefreshPitchIcons(void *, s32);
extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);
extern void ScrollBar_SetPosition(void *, s32, s32);
extern void PlayerCard_SetPlayer(void *, s32);
extern void Screen_ClearHelpBar(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, s32);
extern void Screen_AddHelpButton(void *, s32, s32);
extern void Screen_FinishHelpBar(void *);
extern void (*lbl_1_data_6E324[3])(void);

extern void (*lbl_1_data_6E298[])(void);

extern void (*lbl_1_data_6E28C[])(void);

typedef struct Bits4C { u32 pad0 : 16; u32 lo3 : 3; u32 mid6 : 6; u32 rest : 7; } Bits4C;
typedef struct Bits54 { u32 hi12 : 12; u32 rest : 20; } Bits54;
typedef struct Bits80 { u32 pad0 : 5; u32 b5 : 1; u32 pad6 : 3; u32 f9 : 4; u32 b13 : 1; u32 pad14 : 6; u32 year : 11; u32 b31 : 1; } Bits80;
typedef struct Bits50x { u8 pad[0x50]; u32 pad0 : 5; u32 f8 : 8; u32 rest : 19; } Bits50x;
typedef struct Bits54x { u8 pad[0x54]; u32 pad0 : 20; u32 f3 : 3; u32 rest : 9; } Bits54x;
typedef struct Bits54y { u8 pad[0x54]; u32 pad0 : 23; u32 f4 : 4; u32 rest : 5; } Bits54y;
typedef struct Bits54z { u8 pad[0x54]; u32 pad0 : 27; u32 f4 : 4; u32 rest : 1; } Bits54z;
#pragma cplusplus on
class Unk2C2D7C {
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
    char pad4[0x2F0 - 4];
    s32 unk2F0;
    char pad2F4[0xF60 - 0x2F4];
    u8 unkF60;
};
struct VObj2A903C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(u8);
};
#pragma cplusplus reset
extern u8 lbl_1_data_6F168[224];
extern void MenuScreen_Create(void *);
extern void *PracticeTeamMenu_Create(void *);
extern s32 (*gAbilityGradeTestsById[17])(void *, s32);
extern int (*gAbilityTestsById[114])(void *);

extern s32 (*gAbilityGradesById[17])(void *);

extern void (*lbl_1_data_6E3D0[4])(void);

extern void (*lbl_1_data_6E318[3])(void);

extern void (*lbl_1_data_6E3C0[4])(void);

extern void (*lbl_1_data_6E3B0[4])(void);

extern void (*lbl_1_data_6E3A0[4])(void);


typedef struct Unk2C3F2C {
    s32 unk0;
    s32 unk4;
} Unk2C3F2C;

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

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)
typedef struct S28C4E4 { u8 pad[0x208]; f32 f[9]; u8 pad2[0x97]; s8 c; s8 d; } S28C4E4;

s32 Injury_AreChecksOff(void);
u8 Injury_FindFielderByMark(int);
u8 Injury_FindRunnerByMark(int);
u8 Injury_BatterHasMark(int);
int Match_IsSeasonMode(void);
int Match_IsLeagueMode(void);
int QuickPlay_IsShown(void);
void MiniMatch_ShowCall(int, int);
void Math_SinFloat(void);
extern f32 Math_CosFloat(f32);
void *fn_1_B9BD0(void *);
void Anim_SetMotion(void *, int, void *, int, int);
void Anim_SetMirrored(void *, int);
void Anim_UpdateBlend(void *, int);
void MenuBatterModel_PlaceBat(void *);
int CreditsDaylight_GetHour(void *);
void MiniMatch_AddFielderMark(int, int);
void MiniMatch_SetBatterHurtPose(void);
void MiniMatch_AnimateRunner(int);
int Bases_CountOccupied(void);
void Match_LogResult(int, int);
void PitchLog_SetResult(int);
void Bases_AdvanceForced(void);
void Match_FinishPlay(void);
extern f32 Math_GetAbsolute(f32);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern f32 MiniMatch_GetPitchSideBreak(void);
extern u8 Player_GetThrowingHand(void *);
extern s8 Player_GetOwnPitchSideBreak(void *);
extern f32 Math_ClampFloat(f32, f32, f32);
extern const f32 lbl_1_rodata_231A8_t[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
typedef struct { u8 b0; u8 pad[0x17]; } Slot18_290D50;
typedef struct { u8 x; u8 y; u8 pad1[0x6E]; } Slot70_290D50;
extern u8 *gMiniMatch;
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
extern void *Season_GetCalendar(void);
extern int Season_IsRegularSeason(void *);
extern int fn_1_C4044(void);
extern int fn_1_3F1650(int, int);
extern void (*lbl_1_data_6E280[])(void);

extern void (*lbl_1_data_6E368[10])(void);
extern void (*lbl_1_data_6E390[4])(void);
void MiniMatch_OrderRunner(Unk28FA58Elem *);
void MiniMatch_UpdateBatter(void);
void MiniMatch_UpdateRunner(void);
void MiniMatch_SetManMovement(Unk28FA58Elem *, u32);

typedef struct Unk29DADCVTable {
    u8 pad0[0x10];
    void (*unk10)(void *, s32);
} Unk29DADCVTable;

typedef struct Unk29DADCObj {
    Unk29DADCVTable *vtable;
} Unk29DADCObj;

typedef struct Unk29DF5C {
    u8 pad0[0x2CC0];
    u8 unk2CC0[0xE0];
    u8 unk2DA0[0x2E8];
    u8 unk3088[0x24];
    Unk29DADCObj *unk30AC;
    u8 pad30B0[0x56AC - 0x30B0];
    s32 unk56AC;
} Unk29DF5C;

typedef struct Vec12 { s32 x, y, z; } Vec12;
void TextWindow_RunStep(void *);
float Engine_GetFrameTime(void);

void* Engine_GetGraphics(void);
void Player_HasPullHitterTrait(void *arg0, void *arg1);
void Player_HasBarehandTrait(void *arg0, void *arg1);
void Player_HasPivotManTrait(void *arg0, void *arg1);
u32 PlayerTable_HasPoorSetPositionTrait(void *arg0);
extern f32 Graphics_GetFrameTime(void*);
void *memset(void *, int, unsigned long);
extern s32 __ptmf_test(void *);
extern void __ptmf_scall();
#pragma cplusplus on
struct Ptmf27FB88 {
    u8 pad[0xA8];
    void (Ptmf27FB88::*pmf)();
};
#pragma cplusplus reset
extern void *TextWindow_Create(void *, void *, void *, void *, void *);
#pragma use_lmw_stmw on
void *TextWindow_New(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    void *p = Memory_NewInHeap(0x20000 - 0x57BC, 1);
    if (p != 0) {
        p = TextWindow_Create(p, arg1, arg2, arg3, arg4);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma use_lmw_stmw reset
typedef struct { s32 a; s32 b; void (*f)(); } M27F408;
void (TextWindow_StepStart)();
extern void *lbl_1_data_6DCA0[];
/* places of file 0xA69: the cursor's picture, the first line and the second; how far the cursor stands from the text */
s32 cursorPicture27F380 = 0x400002A0;
s32 firstLine27F380 = 0x40000070;
s32 secondLine27F380 = 0x40000074;
s32 cursorGap27F380 = 5;
void TextWindow_Build(void *self);
M27F408 lbl_1_data_6DC28 = { 0, -1, TextWindow_StepStart };
typedef struct {
    void *vtbl;
    u8 p4[0x32];
    u16 a36[0x37];
    u8 xa4;
    u8 xa5;
    u8 pa6[2];
    M27F408 xa8;
    void *xb4;
    s32 xb8;
    s32 xbc[3];
    s32 xc8;
    s32 xcc;
    s32 xd0;
    s32 xd4;
    u8 xd8, xd9, xda, xdb, xdc, xdd, xde, xdf, xe0;
    u8 pe1[3];
    s32 xe4;
    s32 xe8;
    s32 xec;
    u8 xf0, xf1;
    u8 pf2[2];
    s32 xf4[60];
    s32 x1e4, x1e8, x1ec, x1f0;
    u16 x1f4[11];
    u16 x20a[0xD300];
    u16 h0, h1, h2;
    s32 x1a810, x1a814;
    u16 h3, h4, h5;
    s32 x1a820, x1a824, x1a828;
    f32 f0, f1, f2, f3;
    u8 c0, c1, c2, c3, c4, c5, c6;
} S27F408;
extern void Pane_SetRoot(void *, s32);
void Screen_AttachNode(void *, void *);
extern void TextWindow_Destroy(void);
extern void TextWindow_Update(u8 *arg0);
extern void TextWindow_End(u8 *arg0);
extern void TextWindow_StepType(void *);
extern void TextWindow_StartText(u8 *arg0);
extern void TextWindow_TypeLetters(S280EB4 *self);
extern s32 TextWindow_DrawCode(void);
extern s32 TextWindow_ReadCode(void);
extern s32 TextWindow_WriteWordForNumber(void);
extern void TextWindow_StartPage(void *arg0);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_230B0[4] = { 100.0f, 400.0f, 10.0f, 200.0f };
/* the digits 0 to 9 and the minus sign of the game's font */
typedef struct { u16 code[11]; } Digits281F68;
typedef struct { u16 code[2]; } Sign281F68;
__declspec(section ".rodata") static Digits281F68 digitCodes_230C0 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static Sign281F68 minusCodes_230D8 = { { 27, 0xFFFF } };
const u8 lbl_1_rodata_230DC[28] = {
    0, 228, 1, 15, 0, 0, 1, 4, 1, 14, 0, 0, 1, 9, 1, 10, 1, 15, 0, 0, 1, 14, 1, 0, 1, 15, 255, 255
};
const u8 lbl_1_rodata_230F8[4] = { 255, 255, 0, 0 };

void * TextWindow_Create(void * self_, void * parent, void * c_, void * d_, void * e_) {
    void Screen_AttachNode(void *, void *);
    void TextWindow_StepStart(void *arg0);
    S27F408 * self = (S27F408 *)self_;
    s32 c = (s32)c_;
    s32 d = (s32)d_;
    s32 e = (s32)e_;
    void *p;
    s32 i;

    UpdateTask_Create(self);
    self->vtbl = ((u8 *)lbl_1_data_6DCA0);
    self->xa4 = 0;
    self->xa5 = 0;
    self->xa8 = lbl_1_data_6DC28;
    self->xb4 = 0;
    self->xb8 = 0;
    self->xc8 = 0;
    self->xcc = 0;
    self->xd0 = 0;
    self->xd4 = 0;
    self->xd8 = 0;
    self->xd9 = 1;
    self->xda = 0;
    self->xdb = 1;
    self->xdc = 0;
    self->xdd = 0;
    self->xde = 0;
    self->xdf = 0;
    self->xe0 = 1;
    self->xe4 = d;
    self->xe8 = e;
    self->xec = 0;
    self->xf0 = 0;
    self->xf1 = 0;
    self->x1e4 = 0;
    self->x1e8 = 0;
    self->x1ec = 0;
    self->x1f0 = 0;
    self->h0 = 0;
    self->h1 = 0;
    self->h2 = 0;
    self->x1a810 = 0x21;
    self->x1a814 = 1;
    self->h3 = 0;
    self->h4 = 0;
    self->h5 = 0;
    self->x1a820 = 3;
    self->x1a824 = 0;
    self->x1a828 = 0;
    self->f0 = 0.0f;
    self->f1 = 0.0f;
    self->f2 = 0.0f;
    self->f3 = 0.0f;
    self->c0 = c;
    self->c1 = 0x31;
    self->c2 = 0;
    self->c3 = 1;
    self->c4 = 1;
    self->c5 = 1;
    self->c6 = 0;
    p = Memory_NewInHeap(0xE0, 1);
    if (p != 0) {
        p = ((void *(*)(void *))Pane_Create)(p);
    }
    self->xb4 = p;
    ((s32 (*)())Screen_AttachNode)(p, parent);
    Pane_SetRoot(self->xb4, 0);
    for (i = 0; i < 11; i++) {
        self->x1f4[i] = 0xFFFF;
    }
    memset(self->x20a, 0xFFFF, 0x1A600);
    memset(self->a36, 0xFFFF, 0x6E);
    if (self->xe8 == 0) {
        self->x1a820 = 1;
    }
    for (i = 0; i < 60; i++) {
        self->xf4[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        self->xbc[i] = 0;
    }
    TextWindow_Build(self);
    return self;
}
#pragma cplusplus on
class V27F6FC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(const void *);
};
extern "C" {
extern s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
extern void *SeasonMessageWindow_New(void *);
extern void *Node_AddChild(void *);
extern void *AcceptPrompt_New(void *, void *);
extern void AcceptPrompt_SetVisible(void *, s32);
extern void *Slide_Create(void *);
extern void *Label_Add(void *, s32, s32);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *memset(void *, int, unsigned long);
}
typedef struct { s32 x, y, z; } Vec12_27F6FC;
typedef struct { void *p[20]; } Row27F6FC;
typedef struct { u8 pad0[0xBC]; void *bc[14]; u8 pad[0xF4 - 0xBC - 14 * 4]; Row27F6FC rows[1]; } Self27F6FC;
typedef struct { void *obj; u8 b4; u8 pad; u8 text[0x6E]; } Item27F6FC;
Vec12_27F6FC lbl_1_data_6DC34 = {0, -1, (s32)TextWindow_StepStart};
#define U32(o) (*(u32 *)(self + (o)))
#define PTR(o) (*(void **)(self + (o)))
#define ITEM (((Self27F6FC *)self)->rows[i].p[j])
extern "C" u8 *TextWindowLine_Create(u8 *arg0);
extern "C" void TextWindow_SetClipping(u8 *arg0, s32 arg1);
extern "C" void TextWindow_SetPos(void *arg0, f32 *arg1);
extern "C" void TextWindow_SetSpeed(u8 *arg0, s32 a1);
extern "C" void TextWindow_SetState(u8 *arg0, s32 arg1);
extern "C" void TextWindow_SetStep(u8 *__restrict arg0, Vec12 *__restrict arg1);
extern "C" void TextWindow_Build(void *self_) {
    u8 *self = (u8 *)self_;
    u32 i;
    u32 j;
    struct { f32 a[4] __attribute__((aligned(16))); } v;
    void *p;
    U32(0x1A828) = U32(0x1A824) = SeasonLayout_GetMarkerHeight((void *)0xA69, firstLine27F380, secondLine27F380);
    if (self[0x1A83C] >= 0x14) {
        self[0x1A83C] = 0x14;
    }
    for (i = 0; i < U32(0x1A820); i++) {
        for (j = 0; j < 20; j++) {
            if (j < self[0x1A83C]) {
                p = Memory_NewInHeap(0x78, 1);
                if (p != 0) {
                    p = TextWindowLine_Create((u8 *)p);
                }
                ITEM = p;
                if (p != 0) {
                    *(s32 *)p = 0;
                }
            } else {
                ITEM = 0;
            }
        }
    }
    PTR(0x1E4) = &((Self27F6FC *)self)->rows[*(s32 *)(self + 0x1EC)];
    PTR(0xCC) = SeasonMessageWindow_New(PTR(0xB4));
    Pane_SetRoot(PTR(0xCC), 0);
    ((V27F6FC *)PTR(0xCC))->v10(0);
    PTR(0xB8) = Node_AddChild(PTR(0xB4));
    TextWindow_SetClipping(self, 1);
    for (i = 0; i < U32(0x1A820); i++) {
        ((Self27F6FC *)self)->bc[i] = 0;
        p = Memory_NewInHeap(0xE0, 1);
        if (p != 0) {
            p = ((void *(*)(void *))Pane_Create)(p);
        }
        ((Self27F6FC *)self)->bc[i] = p;
        Screen_AttachNode(((Self27F6FC *)self)->bc[i], PTR(0xB8));
        Pane_SetRoot(((Self27F6FC *)self)->bc[i], 0);
    }
    PTR(0xD0) = AcceptPrompt_New(PTR(0xB4), self);
    AcceptPrompt_SetVisible(PTR(0xD0), 0);
    p = Memory_NewInHeap(0x80, 1);
    if (p != 0) {
        p = Slide_Create(p);
    }
    PTR(0xD4) = p;
    for (i = 0; i < U32(0x1A820); i++) {
        for (j = 0; j < self[0x1A83C]; j++) {
            if ((Item27F6FC *)ITEM != 0 && ((Item27F6FC *)ITEM)->obj == 0) {
                ((Item27F6FC *)ITEM)->obj = Label_Add(((Self27F6FC *)self)->bc[i], 0x33, 0x31);
                Pane_SetRoot(((Item27F6FC *)ITEM)->obj, 0);
                Pane_SetPosXY(((Item27F6FC *)ITEM)->obj, 0.0f, (u32)(U32(0x1A824) * j));
                ((V27F6FC *)((Item27F6FC *)ITEM)->obj)->v10(0);
                ((V27F6FC *)((Item27F6FC *)ITEM)->obj)->v40(lbl_1_rodata_230F8);
                ((Item27F6FC *)ITEM)->b4 = 0;
                memset(((Item27F6FC *)ITEM)->text, 0, 0x6E);
            }
        }
    }
    PTR(0xC8) = Picture_AddFromFile(PTR(0xB8), 0xA69, cursorPicture27F380, 0);
    ((V27F6FC *)PTR(0xC8))->v10(0);
    SeasonLayout_GetPicturePosition(&v, 0xA69, firstLine27F380);
    TextWindow_SetPos(self, (f32 *)&v);
    *(s16 *)(self + 0x1A818) = 0;
    *(s16 *)(self + 0x1A81A) = 0;
    *(f32 *)(self + 0x1A82C) = 0.0f;
    TextWindow_SetSpeed(self, 0);
    TextWindow_SetState(self, 0);
    {
        Vec12_27F6FC s = lbl_1_data_6DC34;
        ((void (*)(void *, void *))TextWindow_SetStep)(self, &s);
    }
    ((void (*)(void *))TextWindow_ShowWaitMark)(self);
}
#undef ITEM
#undef PTR
#undef U32
#pragma cplusplus reset



u8 *TextWindowLine_Create(u8 *arg0) {
    *(s32 *)arg0 = 0;
    arg0[4] = 0;
    arg0[0x74] = 0;
    memset(arg0 + 6, 0xFFFF, 0x6E);
    return arg0;
}

void TextWindow_SetState(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0xEC) = arg1;
}

void TextWindow_SetStep(u8 *__restrict arg0, Vec12 *__restrict arg1) {
    Vec12 *__restrict dst = (Vec12 *)(arg0 + 0xA8);
    dst->x = arg1->x;
    dst->y = arg1->y;
    dst->z = arg1->z;
}

void TextWindow_Update(u8 *arg0) {
    arg0[0x1A842] = 0;
    if (arg0[0x1A841] != 0) {
        TextWindow_RunStep(arg0);
        *(f32 *)(arg0 + 0x1A82C) += Engine_GetFrameTime();
    }
}

#pragma cplusplus on
extern "C" void TextWindow_RunStep(void *arg0) {
    Ptmf27FB88 *self = (Ptmf27FB88 *)arg0;
    if (self->pmf) {
        (self->*(self->pmf))();
    }
}
#pragma cplusplus reset
float Engine_GetFrameTime(void) { Graphics_GetFrameTime(Engine_GetGraphics()); }

f32 Graphics_GetFrameTime(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x2054);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void TextWindow_End(u8 *arg0) {
    if (*(Del27FBFC **)(arg0 + 0xC8) != 0) {
        delete *(Del27FBFC **)(arg0 + 0xC8);
        *(Del27FBFC **)(arg0 + 0xC8) = 0;
    }
    if (*(Del27FBFC **)(arg0 + 0xD4) != 0) {
        delete *(Del27FBFC **)(arg0 + 0xD4);
        *(Del27FBFC **)(arg0 + 0xD4) = 0;
    }
    for (u32 i = 0; i < 3; i++) {
        for (u32 j = 0; j < 20; j++) {
            if (*(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + 0xF4) != 0) {
                if (**(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + 0xF4) != 0) {
                    delete **(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + 0xF4);
                    **(Del27FBFC ***)(arg0 + i * 0x50 + j * 4 + 0xF4) = 0;
                }
                if (*(s32 **)(arg0 + i * 0x50 + j * 4 + 0xF4) != 0) {
                    Memory_Delete(*(s32 **)(arg0 + i * 0x50 + j * 4 + 0xF4));
                    *(s32 *)(arg0 + i * 0x50 + j * 4 + 0xF4) = 0;
                }
            }
        }
    }
    if (*(Del27FBFC **)(arg0 + 0xB8) != 0) {
        delete *(Del27FBFC **)(arg0 + 0xB8);
        *(Del27FBFC **)(arg0 + 0xB8) = 0;
    }
    if (*(Del27FBFC **)(arg0 + 0xCC) != 0) {
        delete *(Del27FBFC **)(arg0 + 0xCC);
        *(Del27FBFC **)(arg0 + 0xCC) = 0;
    }
    for (u32 k = 0; k < 3; k++) {
        if (*(Del27FBFC **)(arg0 + k * 4 + 0xBC) != 0) {
            delete *(Del27FBFC **)(arg0 + k * 4 + 0xBC);
            *(Del27FBFC **)(arg0 + k * 4 + 0xBC) = 0;
        }
    }
    if (*(Del27FBFC **)(arg0 + 0xB4) != 0) {
        delete *(Del27FBFC **)(arg0 + 0xB4);
        *(Del27FBFC **)(arg0 + 0xB4) = 0;
    }
    UpdateTask_End_4B1C(arg0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void TextWindow_SetCursorEnabled(u8* arg0, u8 arg1) {
    arg0[0xE0] = arg1;
}

extern void TextWindow_StepType(void *);
Vec12 nextStep27FDD8 = { 0, -1, (s32)TextWindow_StepType };

#pragma dont_inline on
#pragma cplusplus on
extern "C" void TextWindow_StepStart(void *arg0) {
    Vec12 s;
    ((V280C88 *)arg0)->vf30();
    TextWindow_SetState((u8 *)arg0, 1);
    s = nextStep27FDD8;
    TextWindow_SetStep((u8 *)arg0, &s);
}
#pragma cplusplus reset
#pragma cplusplus on
class V27FE44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual u8 v40(void *);
};
class S27FE44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
};
typedef struct { s32 x, y, z; } Vec12_27FE44;
typedef struct { V27FE44 *obj; u8 b4; u8 pad; u8 text[0x6E]; u8 x74; } Item27FE44;
extern "C" void TextWindow_StepWait(u8 *arg0);
Vec12_27FE44 lbl_1_data_6DC4C = {0, -1, (s32)TextWindow_StepWait};
Vec12_27FE44 lbl_1_data_6DC58 = {0, -1, (s32)TextWindow_StepWait};
#define ITEM (((Item27FE44 ***)(self + 0x1E4))[0][i])
extern "C" f32 TextWindow_GetSpeed(u8 *arg0, s32 arg1);
extern "C" s32 Label_GetWidth(void *);
extern "C" s32 Text_GetLetterSpacing(void *);
extern "C" void Pane_SetX(void *, f32);
extern "C" void Pane_AddX(void *, f32);
extern "C" void *Picture_GetData(void *);
extern "C" s32 SeasonLayout_MeasurePictureStripWidth(void *arg0);
extern "C" void TextWindow_StepType(void *self_) {
    u8 *self = (u8 *)self_;
    s32 i;
    self[0xA4] = 0;
    self[0xA5] = 0;
    if (self[0xDB]) {
        self[0x1A842] = 1;
        TextWindow_SetState(self, 3);
        ((void (*)(void *))TextWindow_ShowWaitMark)(self);
        {
            Vec12_27FE44 s = lbl_1_data_6DC4C;
            ((void (*)(void *, void *))TextWindow_SetStep)(self, &s);
        }
    } else if ((*(u16 *)(self + 0x1A818) == self[0x1A83C] && *(u16 *)(self + 0x1A81A) == self[0x1A83D] - 1) ||
               (*(u16 *)(self + 0x1A818) == self[0x1A83C] && self[0xDC]) || self[0xDD]) {
        ((void (*)(void *))TextWindow_ShowWaitMark)(self);
        TextWindow_SetState(self, 2);
        self[0xDF] = 1;
        {
            Vec12_27FE44 s = lbl_1_data_6DC58;
            ((void (*)(void *, void *))TextWindow_SetStep)(self, &s);
        }
    } else {
        ((S27FE44 *)self)->v24();
    }
    for (i = 0; i < self[0x1A83C]; i++) {
        Item27FE44 *it = ITEM;
        if (it != 0 && it->b4) {
            it->obj->v10(1);
            u8 r = ITEM->obj->v40(ITEM->text);
            ITEM->x74 = r;
            ITEM->b4 = 0;
        }
    }
    if (!self[0xDB] && *(f32 *)(self + 0x1A834) > TextWindow_GetSpeed(self, 2) &&
        *(f32 *)(self + 0x1A838) > TextWindow_GetSpeed(self, 2) && *(u16 *)(self + 0x1A818) < self[0x1A83C] &&
        self[0xE0]) {
        u16 idx;
        s32 right;
        void *text;
        s32 width;
        (*(V27FE44 **)(self + 0xC8))->v10(1);
        idx = *(u16 *)(self + 0x1A818);
        if (idx >= self[0x1A83C]) {
            idx = self[0x1A83C] - 1;
        }
        text = ((Item27FE44 ***)(self + 0x1E4))[0][idx]->obj;
        Screen_AttachNode(*(void **)(self + 0xC8), text);
        right = ((s32 (*)(void *))Label_GetWidth)(text) + Text_GetLetterSpacing(text);
        width = right - Text_GetLetterSpacing(text);
        ((void (*)(void *, f32))Pane_SetX)(*(void **)(self + 0xC8), cursorGap27F380 + width);
        ((void (*)(void *, f32))Pane_AddX)(*(void **)(self + 0xC8),
                                             -SeasonLayout_MeasurePictureStripWidth(Picture_GetData(*(void **)(self + 0xC8))));
    } else {
        (*(V27FE44 **)(self + 0xC8))->v10(0);
    }
    if (self[0xA5]) {
        *(f32 *)(self + 0x1A838) = *(f32 *)(self + 0x1A834);
    }
}
#undef ITEM
#pragma cplusplus reset


f32 TextWindow_GetSpeed(u8 *arg0, s32 arg1) {
    if (arg1 == 4) {
        return 60.0f * (f32)(*(u8 *)(arg0 + 0x20000 - 0x57C4) * 0x31 - 1);
    }
    return lbl_1_rodata_230B0[arg1];
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsFastTextHeld(void);
extern "C" s32 fn_1_7A70C(void);
extern "C" s32 Input_IsTextAdvancePressed(void);
extern "C" s32 Input_IsLogPressed(void);
extern "C" s32 Input_IsLogHeld(void);
extern "C" void TextWindow_ScrollPage(void *);
extern "C" s32 TextWindow_GetState(void *);
extern void *lbl_1_data_6DC64[];
extern "C" void TextWindow_StepWait(u8 *arg0) {
    s32 start;
    Vec12 s;
    if (arg0[0xDB] != 0) {
        arg0[0xDB] = 0;
    } else if (TextWindow_GetState(arg0) == 2) {
        start = 0;
        if (Input_IsFastTextHeld() != 0 || fn_1_7A70C() != 0) {
            start = 1;
        }
        if (Input_IsTextAdvancePressed() != 0) {
            start = 1;
        }
        if (Input_IsLogPressed() != 0 || Input_IsLogHeld() != 0) {
            start = 0;
        }
        if (start != 0) {
            arg0[0xD8] = 0;
            AcceptPrompt_SetVisible(*(void **)(arg0 + 0xD0), 0);
            if (arg0[0xDF] != 0) {
                TextWindow_ScrollPage(arg0);
            } else {
                ((V280C88 *)arg0)->vf30();
            }
            ((V280C88 *)arg0)->vf24();
            s = (*(Vec12 *)lbl_1_data_6DC64);
            TextWindow_SetStep(arg0, &s);
            TextWindow_SetState(arg0, 1);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern f32 TextWindow_GetSpeed();

s32 TextWindow_GetState(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xEC);
}
#pragma cplusplus on
extern "C" void TextWindow_ColorLetter(u8 *arg0, u16 *arg1);
class V280318 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 f28(s32 *); virtual s32 f2C(s32 *, u16); virtual void f30();
};
#pragma dont_inline off
static inline s32 F28_280318(void *o, s32 *a) { return ((V280318 *)o)->f28(a); }
static inline s32 F2C_280318(void *o, s32 *a, u16 b) { return ((V280318 *)o)->f2C(a, b); }
static inline void F30_280318(void *o) { ((V280318 *)o)->f30(); }
#pragma cplusplus reset
typedef struct T280318 { s32 a[3]; } T280318;
extern void TextWindow_StepType(void *);
extern void *lbl_1_data_6DC70[];
typedef struct S280318 {
    u8 pad0[0xD0];
    void *d0;
    u8 pad1[4];
    u8 d8;
    u8 pad2;
    u8 da, db, dc, dd;
    u8 pad3[0x12];
    u8 f0, f1;
    u8 pad4[0x118];
    u16 buf[0xD300];
    u16 n;
    u16 c;
    u16 d;
    s32 cur;
    u8 pad5[4];
    u16 count;
    u16 count2;
    u8 pad6[0x10];
    f32 x, y, s0, s1;
    u8 h, w, mode;
} S280318;

void TextWindow_SetText(S280318 *self, u16 *src, s32 cur, u8 mode, s32 force) {
    s32 old;
    s32 line;
    s32 idx;
    s32 col;
    s32 flag;
    T280318 v;

    self->d8 = 0;
    self->s1 = self->s0;
    AcceptPrompt_SetVisible(self->d0, 0);
    old = self->cur;
    self->f0 = self->f1;
    self->cur = cur;
    self->mode = mode;
    self->n = 0;
    memset(self->buf, 0, 0x1A600);
    line = 0;
    col = 0;
    flag = 0;
    for (idx = 0; (u32)idx < 0xD300; idx++) {
        if (flag && idx) {
            idx--;
        }
        self->buf[idx] = *src;
        flag = 0;
        src++;
        if (self->buf[idx] == 0xFFFF) {
            break;
        }
        if (self->mode && (self->buf[idx] & 0xD000)) {
            s32 r = F28_280318(self, &idx);
            if (r == 2) {
                r = F2C_280318(self, &idx, *src++);
            }
            if (r == 1) {
                flag = 1;
            }
            if (flag && idx) {
                idx--;
                flag = 0;
            }
            if (self->buf[idx] == 0xD000) {
                col = 0;
                line++;
            }
        } else {
            ((s32 (*)(s32, s32))TextWindow_ColorLetter)((s32)(self), (s32)(&self->buf[idx]));
            col++;
            self->n++;
            if (col > self->w) {
                col = 0;
                line++;
            }
        }
    }
    if ((u32)idx < 0xD300 && self->buf[idx] != 0xFFFF) {
        self->buf[idx] = 0xFFFF;
    }
    {
        u16 lines = line + 1;
        self->count2 = 0;
        self->count++;
        if (self->cur != old || force) {
            F30_280318(self);
        } else if (lines > self->h - self->count || line >= self->h - 1) {
            TextWindow_ScrollPage(self);
        }
    }
    self->c = 0;
    self->d = 0;
    self->y = self->x = 0.0f;
    self->da = 0;
    self->db = 0;
    self->dc = 0;
    self->dd = 0;
    v = (*(T280318 *)lbl_1_data_6DC70);
    ((void (*)(void *, void *))TextWindow_SetStep)(self, &v);
    ((void (*)(void *, s32))TextWindow_SetState)(self, 1);
}
#pragma dont_inline reset


s32 TextWindow_IsInState(void *arg0, s32 arg1) { return *(s32 *)((u8 *)arg0 + 0xEC) == arg1; }

void TextWindow_SetSpeed(u8 *arg0, s32 a1) {
    *(f32 *)(arg0 + 0x1A838) = *(f32 *)(arg0 + 0x1A834);
    *(f32 *)(arg0 + 0x1A834) = TextWindow_GetSpeed(arg0, a1);
}

extern f32 TextWindow_GetSpeed();

#pragma cplusplus on
extern "C" void TextWindow_StartText(u8 *arg0) {
    AcceptPrompt_SetVisible(*(void **)(arg0 + 0xD0), 0);
    *(s32 *)(arg0 + 0x1A810) = 0x21;
    *(u16 *)(arg0 + 0x1A81C) = 0;
    ((V280C88 *)arg0)->vf30();
}
#pragma cplusplus reset
extern void Pane_SetPosXY(void *, f32, f32);
extern void TextWindow_UpdateClipping(void *);
extern void TextWindow_SetPosXY(void *, f32, f32);
extern s32 Pane_IsClipping(void *);
extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_SetClipping(void *, s32);
extern void Pane_SetRect(void *, void *);
extern s32 Text_GetLetterSpacing(void *);
extern void *Math_SetRect(void *, f32, f32, f32, f32);
extern void fn_1_22B948(void *, void *);
s32 Label_GetLetterWidth(u8 *arg0);
s32 Label_GetLetterHeight(u8 *arg0) {
    return *(u16 *)(arg0 + 0x17A);
}

void TextWindow_SetPos(void *arg0, f32 *arg1) {
    TextWindow_SetPosXY(arg0, arg1[0], arg1[1]);
}

void TextWindow_SetPosXY(void *arg0, f32 a, f32 b) {
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0xB4), a, b);
    TextWindow_UpdateClipping(arg0);
}

#pragma dont_inline on
void TextWindow_UpdateClipping(void *arg0) {
    u8 *obj = (u8 *)arg0;
    f32 rect[4];
    if (Pane_IsClipping(*(void **)(obj + 0xB8)) != 0) {
        s32 width;
        u8 *item = **(u8 ***)(obj + 0xF4);
        s32 height = Label_GetLetterWidth(item) + Text_GetLetterSpacing(item);
        s32 margin;
        width = *(s32 *)(obj + 0x1A824);
        margin = width - Label_GetLetterHeight(item);
        Math_SetRect(rect, lbl_1_rodata_230FC[0], -margin, height * *(u8 *)(obj + 0x1A83D),
                   width * *(u8 *)(obj + 0x1A83C) - margin);
        Pane_SetRectTransformed(*(void **)(obj + 0xB8), 1);
        Pane_SetRect(*(void **)(obj + 0xB8), rect);
        Pane_SetClipping(*(void **)(obj + 0xB8), 1);
        fn_1_22B948(*(void **)(obj + 0xCC), rect);
    }
}
#pragma dont_inline reset

extern void Pane_ResetRect(void *);
extern void Text_SetLetterSpacing(void *, s32);
extern f32 TextWindow_GetSpeed();
s32 Label_GetLetterWidth(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x178);
}

void TextWindow_SetClipping(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        Pane_SetRectTransformed(M2C_FIELD(arg0, void **, 0xB8), 0);
        Pane_ResetRect(M2C_FIELD(arg0, void **, 0xB8));
    }
    Pane_SetClipping(M2C_FIELD(arg0, void **, 0xB8), arg1);
}

#pragma use_lmw_stmw on
void TextWindow_SetLetterSpacing(u8 *arg0, s32 arg1) {
    u8 *base = arg0 + 0x20000;
    u8 *p = arg0;
    u8 *q;
    u32 i = 0;
    u32 j;
    for (; i < *(u32 *)(base - 0x57E0); i++) {
        q = p;
        j = 0;
        for (; j < *(u8 *)(base - 0x57C4); j++) {
            s32 *e = *(s32 **)(q + 0xF4);
            if (*e != 0) {
                Text_SetLetterSpacing((void *)*e, arg1);
            }
            q += 4;
        }
        p += 0x50;
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
extern s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);
void TextWindow_SetLineHeight(u8 *arg0, void *arg1, s32 *arg2) {
    u8 *p;
    u8 *q;
    u32 i;
    u32 j;
    *(s32 *)(arg0 + 0x1A824) = SeasonLayout_GetMarkerHeight(arg1, arg2[0], arg2[1]);
    p = arg0;
    for (i = 0; i < *(u32 *)(arg0 + 0x1A820); i++) {
        q = p;
        for (j = 0; j < *(u8 *)(arg0 + 0x1A83C); j++) {
            void **e = *(void ***)(q + 0xF4);
            if (e != 0) {
                Pane_SetY(*e, *(u32 *)(arg0 + 0x1A824) * j);
            }
            q += 4;
        }
        p += 0x50;
    }
    TextWindow_UpdateClipping(arg0);
}

void fn_1_2809D8(void) {
}
#pragma cplusplus on
extern "C" void TextWindow_SetVisible(Hold2809DC *arg0) {
    arg0->obj->vf10();
}
#pragma cplusplus reset
#pragma cplusplus on
struct Hold280B3C { u8 pad[0xcc]; VObj2809DC *obj; };
#pragma cplusplus on
extern "C" void TextWindow_ShowChoiceBar(Hold280B3C *arg0, s32 arg1) {
    arg0->obj->vf10();
}

extern "C" void TextWindow_ResetPlace(u8 *arg0) {
    arg0[0xDE] = 0;
    *(u16 *)(arg0 + 0x20000 - 0x57E8) = 0;
    *(u16 *)(arg0 + 0x20000 - 0x57E6) = 0;
    void *obj = *(void **)(arg0 + *(s32 *)(arg0 + 0x1EC) * 4 + 0xBC);
    Pane_SetY(obj, 0.0f);
}

#pragma dont_inline on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void TextWindow_ClearLines(void *arg0) {
    u8 *p; u8 *q; u32 i; u32 j;
    for (i = 0, p = (u8 *)arg0; i < *(u32 *)((u8 *)arg0 + 0x1A820); p += 0x50, i++) {
        for (j = 0, q = p; j < *((u8 *)arg0 + 0x1A83C); q += 4, j++) {
            TextWindowLine_Clear(*(u8 **)(q + 0xF4));
            if (**(V280C88 ***)(q + 0xF4) != 0) {
                (**(V280C88 ***)(q + 0xF4))->vf10(0);
                (**(V280C88 ***)(q + 0xF4))->vf40(lbl_1_rodata_230F8);
            }
        }
    }
    TextWindow_ResetPlace((u8 *)arg0);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void TextWindowLine_Clear(u8 *arg0) {
    memset(arg0 + 6, 0xFFFF, 0x6E);
    arg0[4] = 0;
    arg0[0x74] = 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TextWindow_ClearBlock(u8 *arg0) {
    u8 *base = arg0 + 0x20000;
    s32 off = 0;
    u32 i;
    for (i = 0; i < *(u8 *)(base - 0x57C4); i++) {
        u8 *e = *(u8 **)(*(u8 **)(arg0 + 0x1E4) + off);
        TextWindowLine_Clear(e);
        V280C88 *o = *(V280C88 **)(*(u8 **)(arg0 + 0x1E4) + off);
        o = *(V280C88 **)o;
        if (o != 0) {
            o->vf10(0);
        }
        off += 4;
    }
    TextWindow_ResetPlace(arg0);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset
typedef struct E280D28 { u8 b[0x50]; } E280D28;
typedef struct S280D28 {
    u8 pad0[0xBC]; void *mBC[8]; u8 padDC[2]; u8 hDE, hDF; u8 padE0[8]; s32 mE8; u8 padEC[8]; E280D28 arr[3];
    s32 m1E4, m1E8, m1EC, m1F0; u8 pad1F4[0x1A818 - 0x1F4]; u16 h1A818, h1A81A, h1A81C; u16 pad1A81E; s32 m1A820; s32 m1A824;
} S280D28;
void TextWindow_ScrollPage(void * arg_) {
    u8 * arg = (u8 *)arg_;
    S280D28 *p = (S280D28 *)arg;
    if (p->mE8 != 0) {
        p->m1F0 = p->m1EC;
        p->m1E8 = (s32)&p->arr[p->m1EC];
        p->m1EC++;
        if (p->m1EC >= p->m1A820) p->m1EC = 0;
        p->m1E4 = (s32)&p->arr[p->m1EC];
        p->h1A81C = p->h1A818;
        TextWindow_ClearBlock((u8 *)p);
        { s32 t = Pane_GetY(p->mBC[p->m1F0]); p->h1A81C = p->h1A81C + t / p->m1A824; }
        Pane_SetY(p->mBC[p->m1EC], (f32)(p->m1A824 * p->h1A81C));
        p->hDE = 1;
        p->hDF = 0;
        p->h1A818 = 0;
        p->h1A81A = 0;
    }
}

extern "C" s32 TextWindow_IsLineEnd(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A83E) != 0) {
        if (M2C_FIELD(arg0 + M2C_FIELD(arg0, u16 *, 0x1A80E) * 2, u16 *, 0x20A) == 0xD000) {
            return 1;
        }
    }
    if ((lbl_1_rodata_14CF2 & M2C_FIELD(arg0 + M2C_FIELD(arg0, u16 *, 0x1A80E) * 2, u16 *, 0x20A)) == lbl_1_rodata_14CF2) {
        return 1;
    }
    return 0;
}

#pragma cplusplus reset
#pragma cplusplus reset

void TextWindow_SetWaitMarkEnabled(u8 *arg0, s32 arg1) {
    arg0[0xd9] = arg1;
    if ((u8)arg1 != 0) {
        return;
    }
    AcceptPrompt_SetVisible(*(void **)(arg0 + 0xd0), 0);
}

extern void fn_1_22B944(void *, void *);
#pragma dont_inline on
void TextWindow_SetChoiceRow(u8 *arg0, s32 arg1) {
    f32 rect[4];

    TextWindow_ShowChoiceBar((struct Hold280B3C *)arg0, 1);
    Math_SetRect(rect, Label_GetLetterWidth(***(u8 ****)(arg0 + 0x1E4)), lbl_1_rodata_230FC[0],
               Label_GetLetterWidth(***(u8 ****)(arg0 + 0x1E4)) * 0x2F, Label_GetLetterHeight(***(u8 ****)(arg0 + 0x1E4)));
    fn_1_22B944(*(void **)(arg0 + 0xCC), rect);
    Pane_SetY(*(void **)(arg0 + 0xCC), arg1 * *(s32 *)(arg0 + 0x1A824));
}
#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma fp_contract off

typedef struct { u8 p0[4]; u8 done; u8 p5; u16 text[64]; } L280EB4;

class O280EB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32, f32, f32); virtual void v14(); virtual void v18(void *); virtual s32 v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual s32 v2C(); };
class B280EB4 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual s32 v20(u16, u32, u32); };
extern "C" u32 __cvt_fp2unsigned(f32);
extern "C" void TextWindow_TypeLetters(S280EB4 *self)
{
    u32 n;
    u32 start;
    u32 col;
    u32 row;
    u32 cols;
    u8 done = 0;
    u8 found;
    u8 flag;
    f32 speed;
    s32 i;

    self->xa4 = 0;
    flag = 0;
    speed = self->f2;
    if (self->c4 && fn_1_7A70C()) {
        speed = TextWindow_GetSpeed((u8 *)self, 4);
        self->xd8 = 0;
        flag = 1;
    }
    if (self->c3 && Input_IsFastTextHeld() && speed != TextWindow_GetSpeed((u8 *)self, 4)) {
        speed = TextWindow_GetSpeed((u8 *)self, 1);
    }
    if (self->xde && self->h5 + self->h3 >= self->c0) {
        s32 step;
        self->h5--;
        step = 10;
        if (flag) {
            step = 1;
        }
        (*(O280EB4 **)&self->xd4)->v28();
        (*(O280EB4 **)&self->xd4)->v10(step, 0.0f, (f32)-self->x1a824);
        for (i = 0; i < self->x1a820; i++) {
            (*(O280EB4 **)&self->xd4)->v18((void *)self->xbc[i]);
        }
        (*(O280EB4 **)&self->xd4)->v1C();
        return;
    }
    if (!(*(O280EB4 **)&self->xd4)->v1C()) {
        if ((*(O280EB4 **)&self->xd4)->v2C()) {
            return;
        }
    }
    self->f1 += speed * Engine_GetFrameTime();
    {
        u32 m = __cvt_fp2unsigned(self->f1);
        n = self->f1 - (f32)m >= 0.5f ? m + 1 : m;
    }
    self->xda = 0;
    self->xdb = 0;
    self->xdc = 0;
    self->xdd = 0;
    found = 0;
    if (self->x20a[self->h2] == 0xFFFF) {
        self->xdb = 1;
    }
    start = self->h3;
    for (row = start; row < self->c0; row++) {
        if (self->xd9 != 0) {
            if (row == self->c0 - 1) {
                cols = self->c1 - 1;
            } else {
                cols = self->c1;
            }
        } else {
            cols = self->c1;
        }
        if (row == self->h3 + 1) {
            found = 1;
        }
        if (found) {
            col = row == self->h3 ? self->h4 : 0;
            self->h1 = n;
            if (self->x20a[self->h2] == 0xFFFF) {
                self->xdb = 1;
                row--;
                break;
            }
            break;
        }
        for (col = row == self->h3 ? self->h4 : 0; col < cols; col++) {
            u16 c = self->x20a[self->h2];
            if (c == 0xFFFF) {
                self->xdb = 1;
                break;
            }
            if (self->c2) {
                if (((B280EB4 *)self)->v20(c, col, row)) {
                    (*(L280EB4 ***)&self->x1e4)[row]->text[col] = 0;
                    continue;
                }
                c = self->x20a[self->h2];
                if (c == 0xD034) {
                    TextWindow_SetSpeed((u8 *)self, 2);
                    col--;
                    self->h2++;
                    continue;
                } else if (c == 0xD035) {
                    TextWindow_SetSpeed((u8 *)self, 0);
                    col--;
                    self->h2++;
                    continue;
                } else if (c == 0xD036) {
                    TextWindow_SetSpeed((u8 *)self, 3);
                    col--;
                    self->h2++;
                    continue;
                } else if (c == 0xD033) {
                    self->h2++;
                    self->xda = 1;
                    break;
                } else if (c == 0xD001) {
                    self->h2++;
                    self->xdd = 1;
                    break;
                }
            }
            if (TextWindow_IsLineEnd((u8 *)self)) {
                self->xdc = 1;
                self->h2++;
                break;
            }
            (*(L280EB4 ***)&self->x1e4)[row]->text[col] = self->x20a[self->h2];
            if (col != 0) {
                self->a36[col] = self->x20a[self->h2];
            }
            if (self->h1 == n) {
                done = 1;
                break;
            }
            if (col == 0) {
                for (i = 0; i < 0x37; i++) {
                    self->a36[i] = 0xFFFF;
                }
                self->xa4 = 1;
                self->a36[col] = self->x20a[self->h2];
            }
            self->h1++;
            self->h2++;
        }
        if (self->x20a[self->h2] == 0xFFFF) {
            self->xdb = 1;
        } else if (col == cols && TextWindow_IsLineEnd((u8 *)self)) {
            self->xdc = 1;
            self->h2++;
        }
        self->a36[col] = 0xFFFF;
        (*(L280EB4 ***)&self->x1e4)[row]->text[col] = 0xFFFF;
        (*(L280EB4 ***)&self->x1e4)[row]->done = 1;
        if (self->xdb || done || self->xdd) {
            break;
        }
    }
    if (start != row || self->xdb) {
        self->xa5 = 1;
    }
    self->h4 = col;
    self->h3 = row;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
static inline f32 U2815F8(u32 x) { return x; }
extern s32 AcceptPrompt_IsVisible(void *);
extern void AcceptPrompt_SetPosXY(void *, f32, f32);
extern s32 Label_GetWidth(void *);
void TextWindow_ShowWaitMark(void *p_, s32 unused1) {
    s32 side;
    u8 n;
    f32 a;
    u8 **q;
    s32 len;
    u8 *p;
    u32 one;
    f32 total;
    u16 idx;

    p = (u8 *)p_;
    if (p[0xD9] != 0 && AcceptPrompt_IsVisible(*(void **)(p + 0xD0)) == 0) {
        AcceptPrompt_SetVisible(*(void **)(p + 0xD0), 1);
        idx = *(u16 *)(p + 0x1A818);
        n = p[0x1A83C];
        if (idx >= n) {
            idx = n - 1;
        }
        q = *(u8 ***)(p + 0x1E4);
        side = q[idx][0x74];
        if (side == p[0x1A83D]) {
            idx++;
        }
        a = Pane_GetY(*(void **)q[idx]);
        total = Label_GetWidth(*(*(void ****)(p + 0x1E4))[idx]) + Text_GetLetterSpacing(*(*(void ****)(p + 0x1E4))[idx]);
        one = 1;
        a = a + Pane_GetY(*(void **)(p + *(s32 *)(p + 0x1EC) * 4 + 0xBC));
        AcceptPrompt_SetPosXY(*(void **)(p + 0xD0), (f32)one * total, a);
    }
}
#pragma opt_propagation reset


s32 TextWindow_DrawCode(void) { return 0; }

s32 TextWindow_ReadCode(void) { return 0; }

s32 TextWindow_WriteWordForNumber(void) { return 0; }

void TextWindow_StartPage(void *arg0) { TextWindow_ClearLines(arg0); }

void TextWindow_SetBaseColor(u8 *arg0, s32 arg1) {
    arg0[0xF1] = arg1 - 0xD02A;
}

/* bits 13 to 15 of a character: its color */

#pragma dont_inline on
void TextWindow_ColorLetter(u8 *arg0, u16 *arg1) {
    if (arg0[0xF0] != 0) {
        u32 v = *arg1 & 0x1FFF;
        *arg1 = v;
        *arg1 = v | colorBits281768[arg0[0xF0]];
    }
}

s32 Match_IsLifeMode();
s32 Season_IsArrangePlace();
void *Season_GetArrangeRecord();
s32 Arrange_IsTeamUnedited();
void *Season_GetArrangeRecord_631078();
s32 Season_GetClubId();
void *TextWindow_GetTeamName(NameObj2817A0 *arg0, s32 arg1) {
    u32 n;
    s32 i;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        return arg0->name;
    }
    if (arg1 == 0x2C) {
        return (void *)lbl_1_rodata_230DC;
    }
    if (Season_IsArrangePlace(arg1) != 0 && Arrange_IsTeamUnedited(Season_GetArrangeRecord(arg1)) == 0) {
        for (i = 0; i < 11; i++) {
            arg0->name[i] = 0xFFFF;
        }
        memcpy(arg0->name, Season_GetArrangeRecord_631078(arg1), 0x14);
        arg0->name[10] = 0xFFFF;
        return arg0->name;
    }
    n = Season_GetClubId(arg1) - 1;
    if (n > 0x1D) {
        for (i = 0; i < 11; i++) {
            arg0->name[i] = 0xFFFF;
        }
        return arg0->name;
    }
    return ((void *(*)(s32, s32))PawaCode_GetText)(2, n);
}

#pragma dont_inline reset

void *TextWindow_GetPlayerName(void *arg0, void *arg1) {
    if (arg1 == 0) {
        return (void *)lbl_1_rodata_230DC;
    }
    return PlayerTable_GetSavedName(arg1);
}


extern u32 *Player_GetConditionData(u32);
extern u8 Condition_GetInjuryType(u32 *);
extern void PawaCode_GetText(const void *, s32);
void *TextWindow_GetInjuryName(void *arg0, u32 arg1) {
    s32 n;
    if (arg1 == 0) {
        return (void *)lbl_1_rodata_230DC;
    }
    n = Condition_GetInjuryType(Player_GetConditionData(arg1)) - 1;
    if (n < 0) {
        n = 0;
    }
    PawaCode_GetText(0, n);
}

#pragma dont_inline on
#pragma use_lmw_stmw on
typedef struct S28195C { u8 pad0[0x20A]; u16 buf[0xD300]; u16 n; } S28195C;
#pragma dont_inline on
#pragma use_lmw_stmw on
void TextWindow_WriteText(u8 *arg0, u16 *src, s32 *pos) {
    s32 i;
    if (src != 0 && *src != 0xFFFF) {
        for (i = 0; i < 0x31; i++) {
            u16 next;
            ((S28195C *)arg0)->buf[*pos] = *src++;
            TextWindow_ColorLetter(arg0, (u16 *)(arg0 + 0x20A) + *pos);
            next = *src;
            ((S28195C *)arg0)->n++;
            if (next == 0xFFFF) {
                break;
            }
            (*pos)++;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
void TextWindow_SetColor(u8 *arg0, s32 arg1) {
    if (arg1 == 0xD032) {
        arg0[0xF0] = arg0[0xF1];
    } else {
        arg0[0xF0] = arg1 - 0x10000 + 0x2FD6;
    }
}
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0xF0]; u8 f0; u8 pad1[0x20A - 0xF1]; u16 text[(0x1A80A - 0x20A) / 2]; u16 count; } S281A30;
extern u16 lbl_1_rodata_14CEC;
extern u16 lbl_1_rodata_14CF0;
u16 *Text_GetShortenedName(u16 *);
void TextWindow_ColorLetter(u8 *arg0, u16 *arg1);
void TextWindow_SetColor(u8 *arg0, s32 arg1);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 len281A30(const u16 *s) { u32 n = 0; for (;;) { if (*s == 0xFFFF) return n; s++; n++; } }
static inline s32 has281A30(u16 c, u16 m) { return (m & c) == m; }
static inline s32 small281A30(u16 c) { return (lbl_1_rodata_14CEC & c) == lbl_1_rodata_14CEC && c != 0 && (lbl_1_rodata_14CF0 & c) != lbl_1_rodata_14CF0; }
static inline s32 smallB281A30(u16 c, u16 m, u16 m2) { return (m & c) == m && c != 0 && (m2 & c) != m2; }
void TextWindow_WritePlayerName(void *arg0, u16 *str, s32 *idx) {
#define self ((S281A30 *)arg0)
    u16 m; u16 m2; u16 *q; u32 len; u8 save; u32 i; u16 c;
    len = 0;

    q = Text_GetShortenedName(str);

    if (q == 0) {
        q = str;
    } else {
        len = len281A30(q);
    }
    if (len == 0) {
        u16 *e = q + 9;
        s32 k;
        for (k = 9; ; e--, k--) {
            if (*e != 0 && *e != 0xFFFF) {
                len = k + 1;
                break;
            }
        }
    }
    save = self->f0;
    TextWindow_SetColor((u8 *)self, 0xD02D);
    m = lbl_1_rodata_14CEC; m2 = lbl_1_rodata_14CF0;
    for (i = 0; i < len; i++) {
        self->text[*idx] = *q++;
        TextWindow_ColorLetter((u8 *)self, (u16 *)((u8 *)self + *idx * 2 + 0x20A));
        c = self->text[*idx];
        if ((m & c) == m && c != 0 && (m2 & c) != m2) {
            self->text[*idx] = c - m;
        }
        self->count++;
        if (i < len - 1) {
            (*idx)++;
        }
    }
    self->f0 = save;
}
#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma function_align reset

#pragma function_align 4
void TextWindow_WriteOrdinal(u8 *p, u32 n, s32 *c) {
    void TextWindow_WriteNumber(u8 *arg0, u32 arg1, s32 *arg2);
    s32 d;
    s32 q;
    s32 last;
    s32 kind;
    TextWindow_SetColor(p, 0xD02D);
    TextWindow_WriteNumber(p, n, c);
    (*c)++;
    q = n;
    kind = 0;
    d = 1;
    while (q >= 10) {
        q /= 10;
        d++;
    }
    last = n;
    if (d > 1) last = (u32)n % 10;
    if (d > 2) n = n % 100;
    if ((u32)(n - 11) > 2) {
        if (last == 1) kind = 1;
        else if (last == 2) kind = 2;
        else if (last == 3) kind = 3;
    }
    TextWindow_WriteText(p, (u16 *)Text_GetEnglishWord(0, kind), c);
}
#pragma function_align reset


void TextWindow_WriteMonth(u8 *arg0, s32 arg1, s32 *arg2) {
    TextWindow_SetColor(arg0, 0xD02D);
    if ((u32)(arg1 - 1) > 0xB) {
        arg1 = 1;
    }
    TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(3, arg1 - 1), arg2);
}

void TextWindow_WriteNumber(u8 *arg0, u32 arg1, s32 *arg2);
void TextWindow_WriteInnings(u8 *arg0, u32 arg1, s32 *arg2) {
    u32 whole;
    s32 rem;
    TextWindow_SetColor(arg0, 0xD02D);
    whole = arg1 / 3;
    rem = arg1 - whole * 3;
    TextWindow_WriteNumber(arg0, whole, arg2);
    (*arg2)++;
    if (rem > 0) {
        TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(4, 1), arg2);
        (*arg2)++;
        TextWindow_WriteNumber(arg0, rem, arg2);
        (*arg2)++;
    }
    if (arg1 > 3) {
        TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(4, 2), arg2);
    } else {
        TextWindow_WriteText(arg0, (u16 *)Text_GetEnglishWord(4, 0), arg2);
    }
}

extern u16 *Text_FormatNumber(u32);
#pragma function_align 4
#pragma use_lmw_stmw on
void TextWindow_WriteNumber(u8 *arg0, u32 arg1, s32 *arg2) {
    s32 changed = 0;
    u16 *text;
    u32 digits;
    u32 n;
    u32 i;
    if (arg0[0xF1] == arg0[0xF0]) {
        TextWindow_SetColor(arg0, 0xD02D);
        changed = 1;
    }
    n = arg1;
    digits = 1;
    while (n >= 10) {
        n /= 10;
        digits++;
    }
    text = Text_FormatNumber(arg1);
    for (i = 0; i < digits; text++, i++) {
        u16 *dst = (u16 *)(arg0 + (*arg2 + i) * 2 + 0x20A);
        *dst = *text;
        TextWindow_ColorLetter(arg0, dst);
        (*(u16 *)(arg0 + 0x1A80A))++;
    }
    if (digits > 1) {
        *arg2 = *arg2 + digits - 1;
    }
    if (changed) {
        TextWindow_SetColor(arg0, arg0[0xF1] + 0xD02A);
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text281F68;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars281F68;
#pragma legacy_struct_alignment on
extern u16 gNumberText[32];
extern int sprintf(char *, const char *, ...);
extern char numberFormatB3CD8[];
extern char lbl_1_data_EC24[];
/* writes a number as 16-bit game text, ending in 0xFFFF */
u16 * Text_FormatNumber(u32 n_) {
    u16 *Text_AppendLetters(u16 *dst, u16 *src, s32 cnt);
    s32 n = (s32)n_;
    Digits281F68 digits = digitCodes_230C0;
    Text281F68 rev;
    s32 i;
    s32 len;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Sign281F68 minus = minusCodes_230D8;
        Text_Copy(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars281F68 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (i = 0; i < len; i++) {
        Text_AppendLetters(rev.code, &digits.code[n % 10], 1);
        n /= 10;
    }
    for (i = len - 1; i >= 0; i--) {
        Text_AppendLetters(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
#pragma legacy_struct_alignment reset
#pragma use_lmw_stmw reset
#pragma function_align reset


u16 *Text_AppendLetters(u16 *dst, u16 *src, s32 cnt) {
    s32 n = Text_GetEndLength(dst);
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
        if (--cnt <= 0) {
            break;
        }
    }
    dst[n] = 0xFFFF;
    return dst;
}
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x20A]; u16 text[(0x1A80A - 0x20A) / 2]; u16 count; } S2821B4;
void TextWindow_ColorLetter(u8 *arg0, u16 *arg1);
void TextWindow_WriteAverage(void *arg0, u32 pos, s32 width, u32 value, s32 *idx) {
#define self ((u8 *)arg0)
#define S ((S2821B4 *)arg0)
    u32 v;
    u32 last;
    u32 digit;
    u32 pad;
    s32 k;
    u32 scale;
    u32 unit;
    s32 n;
    u32 total;
    u32 i;
    n = 1;
    scale = 10;
    for (v = value; v >= 10; v /= 10) {
        n++;
        scale *= 10;
    }
    unit = scale / 10;
    total = width + 1;
    total = (u8)total;
    last = total - 1;
    digit = value % 10 + 0xCB;
    pad = total - (n + 1);
    for (i = 0; i < total; i++) {
        TextWindow_ColorLetter(self, (u16 *)(self + *idx * 2 + 0x20A));
        if (i == pos) {
            k = (*idx)++;
            S->text[k] = S->text[k] | 4;
        } else if (i == last) {
            v = S->text[*idx];
            S->text[*idx] = v | digit;
        } else if (i <= pad) {
            k = (*idx)++;
            S->text[k] = S->text[k] | 0xCB;
        } else {
            k = (*idx)++;
            S->text[k] = S->text[k] | (value % scale / unit + 0xCB);
            scale = unit;
            unit /= 10;
        }
        S->count++;
    }
}
#pragma use_lmw_stmw reset
#undef self
#undef S
#pragma opt_loop_invariants reset


void TextWindow_WriteEarnedRunAverage(u8 *arg0, u32 arg1, s32 *arg2) {
    extern void TextWindow_WriteHundredths(u8 *, s32, u32, s32 *);
    u32 i;

    if (arg1 >= 9999) {
        for (i = 0; i < 4; i++) {
            TextWindow_ColorLetter(arg0, (u16 *)(arg0 + *arg2 * 2 + 0x20A));
            if (i == 2) {
                *(u16 *)(arg0 + *arg2 * 2 + 0x20A) |= 4;
            } else {
                *(u16 *)(arg0 + *arg2 * 2 + 0x20A) |= 0xD4;
            }
            if (i != 3) {
                (*arg2)++;
            }
            (*(u16 *)(arg0 + 0x1A80A))++;
        }
    } else if (arg1 >= 1000) {
        TextWindow_WriteHundredths(arg0, 2, arg1, arg2);
    } else {
        TextWindow_WriteHundredths(arg0, 1, arg1, arg2);
    }
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_dead_assignments off
void TextWindow_WriteHundredths(u8 *p, s32 n, u32 num, s32 *idx) {
    u32 value;
    u32 digits;
    u32 scale;
    u32 sub;
    u32 i;
    u32 j;
    u32 rest;

    digits = 1;
    scale = 10;
    for (rest = num; rest >= 10; rest /= 10) {
        digits++;
        scale *= 10;
    }
    if (digits < 3) {
        value = 4 - digits;
        for (i = 0; i < value; i++) {
            TextWindow_ColorLetter(p, (u16 *)(p + *idx * 2 + 0x20A));
            if (i == n) {
                *(u16 *)(p + (*idx)++ * 2 + 0x20A) |= 4;
            } else {
                *(u16 *)(p + (*idx)++ * 2 + 0x20A) |= 0xCB;
            }
            (*(u16 *)(p + 0x1A80A))++;
        }
        TextWindow_WriteNumber(p, num, idx);
    } else {
        sub = scale / 10;
        value = num % 10 + 0xCB;
        for (j = 0; j < digits + 1; j++) {
            TextWindow_ColorLetter(p, (u16 *)(p + *idx * 2 + 0x20A));
            if (j == n) {
                *(u16 *)(p + (*idx)++ * 2 + 0x20A) |= 4;
            } else if (j == 3) {
                { u16 *t = (u16 *)(p + *idx * 2 + 0x20A); *t = *t | value; }
            } else {
                { u16 *t = (u16 *)(p + (*idx)++ * 2 + 0x20A); rest = num % scale; *t = *t | (rest / sub + 0xCB); }
                scale = sub;
                sub /= 10;
            }
            (*(u16 *)(p + 0x1A80A))++;
        }
    }
}
#pragma opt_dead_assignments reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


void TextWindow_SetWaiting(void *arg0, u8 arg1) {
    TextWindow_ShowWaitMark(arg0, arg1);
    M2C_FIELD(arg0, u8 *, 0xD8) = arg1;
}

void TextWindow_SetFastTextAllowed(u8 *p, u8 v) { p[0x1A83F] = v; }

void TextWindow_SetSkipAllowed(u8 *p, u8 v) { p[0x1A840] = v; }

void TextWindow_SetRunning(u8 *p, u8 v) { p[0x1A841] = v; }

void *lbl_1_data_6DC64[3] = { 0, (void *)0xffffffff, (void *)TextWindow_StepType };
void *lbl_1_data_6DC70[4] = { 0, (void *)0xffffffff, (void *)TextWindow_StepType, 0 };
s32 colorBits281768[8] = { 0, 8192, 16384, 24576, 32768, 40960, 49152, 57344 };
void *lbl_1_data_6DCA0[16] = {
    0, 0, (void *)TextWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)TextWindow_Update,
    (void *)TextWindow_End, (void *)TextWindow_StartText, (void *)TextWindow_DrawCode, (void *)TextWindow_TypeLetters, (void *)TextWindow_ReadCode,
    (void *)TextWindow_WriteWordForNumber, (void *)TextWindow_StartPage, 0, (void *)0x25640000, 0
};
