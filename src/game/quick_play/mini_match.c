/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
const f32 lbl_1_rodata_231A8_t[29] = {
    0.0f, 0.0f, -0.2f, 0.5f, 0.5f, 0.3f, 0.5f, 0.7f, 0.5f, 0.6f, 0.5f, 0.4f, 0.0f, 0.0f, 0.0f, -0.3f, 0.0f, 0.0f, 0.0f, 0.0f, -0.5f, -0.5f, -0.5f, -0.5f, -0.5f, -0.4f, 0.0f, 0.0f, 0.0f
};
static const s8 lbl_1_rodata_2321C_t[29] = { 0, 1, 1, 6, 5, 5, 5, 5, 5, 5, 6, 5, 7, 5, 5, 5, 6, 5, 7, 6, 5, 5, 5, 7, 6, 5, 1, 1, 0 };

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
extern void MiniMatch_AnimateFielder(u8);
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
extern s32 MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);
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

extern void (*lbl_1_data_6E3D0[5])(void);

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

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsFastTextHeld(void);
extern "C" s32 fn_1_7A70C(void);
extern "C" s32 Input_IsTextAdvancePressed(void);
extern "C" s32 Input_IsLogPressed(void);
extern "C" s32 Input_IsLogHeld(void);
extern "C" void TextWindow_ScrollPage(void *);
extern "C" s32 TextWindow_GetState(void *);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

extern f32 TextWindow_GetSpeed();

extern f32 TextWindow_GetSpeed();

#pragma cplusplus on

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

#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_ResetRect(void *);
extern void Text_SetLetterSpacing(void *, s32);
extern f32 TextWindow_GetSpeed();

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
extern s32 SeasonLayout_GetMarkerHeight(void *, s32, s32);

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
struct Hold280B3C { u8 pad[0xcc]; VObj2809DC *obj; };
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

extern void fn_1_22B944(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

s32 Match_IsLifeMode();
s32 Season_IsArrangePlace();
void *Season_GetArrangeRecord();
s32 Arrange_IsTeamUnedited();
void *Season_GetArrangeRecord_631078();
s32 Season_GetClubId();

#pragma dont_inline reset

extern u32 *Player_GetConditionData(u32);
extern u8 Condition_GetInjuryType(u32 *);
extern void PawaCode_GetText(const void *, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

void TextWindow_WriteNumber(u8 *arg0, u32 arg1, s32 *arg2);

extern u16 *Text_FormatNumber(u32);
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
class V2828C0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset
#pragma opt_optimizecontrolflow off
typedef struct V28295C { f32 x, y, z, w; } __attribute__((aligned(16))) V28295C;

#pragma opt_optimizecontrolflow reset


void YesNoWindow_BuildAnswers(void *);
void MessageWindow_Build(void *);

void MessageWindow_SetPicture(void *, s32);

void MessageWindow_SetText(void *, s32, s32);

void MessageWindow_Open(void *);

void MessageWindow_OpenQuietly(void *);

#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))

#pragma ppc_iro_level reset


extern void MessageWindow_CenterContent(void *);
extern void Pane_MeasureTreeBox(s32 *, void *);
extern const f32 lbl_1_rodata_23128[];

#pragma cplusplus on
class Unk282E18 {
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
    char pad4[0x582 - 4];
    bool unk582;
};
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma cplusplus reset

typedef struct S282F4C {
    u8 pad0[0x468];
    s32 f468;
    u8 pad1[0x550 - 0x46C];
    void *f550;
    u8 pad2[0x580 - 0x554];
    u8 f580;
    u8 f581;
    s8 f582;
} S282F4C;

s8 Player_GetInjuryTrait(void *arg0);
s8 Player_GetSubPositionGrade(void *arg0);
s8 Player_GetClutchTrait(void *arg0);

s8 Player_GetVersusLeftyTrait(void *arg0);

s8 Player_GetStealingTrait(void *arg0);

s8 Player_GetBaseRunningTrait(void *arg0);

s8 Player_GetThrowingTrait(void *arg0);

s8 Player_GetConsistencyTrait(void *arg0);

s8 Player_GetPitcherConsistencyTrait(void *arg0);

s8 Player_GetPinchPitchingTrait(void *arg0);

s8 Player_GetVersusLeftyBatterTrait(void *arg0);

s8 Player_GetAfterHitTrait(void *arg0);

s8 Player_GetFastballLifeTrait(void *arg0);

s8 Player_GetBreakingSpinTrait(void *arg0);

s8 Player_GetQuickReleaseTrait(void *arg0);

s8 Player_GetRecoveryTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset
s8 Player_HasHitForAvgTrait(void *arg0);
s8 Player_GetBuntTrait(void *arg0);
int Player_GetBasesLoadedTrait(void *arg0);

s8 Player_HasPowerHitterTrait(void *arg0);

s8 Player_HasSprayHitterTrait(void *arg0);

s8 Player_HasOppositeFieldTrait(void *arg0);

s8 Player_HasHotHitterTrait(void *arg0);

s8 Player_HasToughOutTrait(void *arg0);

s8 Player_GetInfieldHitTrait(void *arg0);

s8 Player_HasBackToBackTrait(void *arg0);

s8 Player_HasFirstPitchTrait(void *arg0);

s8 Player_HasTableSetterTrait(void *arg0);

s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);

int Player_GetWalkOffTrait(void *arg0);

s8 Player_HasRallyHitterTrait(void *arg0);

s8 Player_HasPinchHitterTrait(void *arg0);

s8 Player_HasIntimidatingHitterTrait(void *arg0);

s8 Player_HasRefinedTrait(void *arg0);

s8 Player_HasGoldGloverTrait(void *arg0);

s8 Player_HasSpiderCatchTrait(void *arg0);

s8 Player_HasErrorProneTrait(void *arg0);

s8 Player_HasLaserBeamTrait(void *arg0);

unsigned char Player_HasHeadfirstSlideTrait(void *arg0);

s8 Player_HasTackleTrait(void *arg0);

s8 Player_HasBreakupTrait(void *arg0);

s8 Player_HasTrashTalkTrait(void *arg0);

s8 Player_HasBlockerTrait(void *arg0);

s8 Player_HasLowPitchTrait(void *arg0);

s8 Player_HasPoorCloserTrait(void *arg0);

s8 Player_HasWildTrait(void *arg0);

s8 Player_HasStrongFinisherTrait(void *arg0);

s8 Player_HasSlowStarterTrait(void *arg0);

s8 Player_HasDrKTrait(void *arg0);

s8 Player_HasPickoffTrait(void *arg0);

s8 Player_HasSameDeliveryTrait(void *arg0);

s8 Player_HasReflexesTrait(void *arg0);

s8 Player_HasShortTemperTrait(void *arg0);

s8 Player_HasBattlerTrait(void *arg0);

s8 Player_HasPokerFaceTrait(void *arg0);

s8 Player_HasIntimidatingPitcherTrait(void *arg0);

s8 Player_HasGyroballTrait(void *arg0);

s8 Player_HasNaturalCutTrait(void *arg0);

s8 Player_HasCarelessTrait(void *arg0);

s8 Player_HasQuickTempoTrait(void *arg0);

s8 Player_HasMoodMakerTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void Player_HasGoodEyeTrait(void *arg0, void *arg1);

s8 Player_HasPinchHitterRole(void *arg0);

s8 Player_HasPinchRunnerTrait(void *arg0);

s8 Player_HasDefensiveSubTrait(void *arg0);

s8 Player_HasDefensiveLiabilityTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 (*gAbilityGrades[17])(void *);
s32 Ability_GradeVersusLefty(void *arg0);
s32 Ability_GradeOtherPosition(void *arg0);
s32 Ability_GradeInjuryResistance(void *arg0);
s32 Ability_GradeStealing(void *arg0);
s32 Ability_GradeBaseRunning(void *arg0);
s32 Ability_GradeThrowing(void *arg0);
s32 Ability_GradeConsistency(void *arg0);
s32 Ability_GradePitcherConsistency(void *arg0);
s32 Ability_GradePinchPitching(void *arg0);
s32 Ability_GradeVersusLeftyBatter(void *arg0);
s32 Ability_GradeSetPosition(void *arg0);
s32 Ability_GradeAfterHit(void *arg0);
s32 Ability_GradeFastballLife(void *arg0);
s32 Ability_GradeBreakingSpin(void *arg0);
s32 Ability_GradeQuickRelease(void *arg0);
s32 Ability_GradeRecovery(void *arg0);

extern s32 (*gAbilityGradeTests[17])(void *, s32);
extern int (*gAbilityTests[114])(void *);

s8 PlayerTable_GetClutchTrait(void *arg0);

s8 PlayerTable_GetVersusLeftyTrait(void *arg0);

s8 PlayerTable_GetInjuryTrait(void *arg0);

s8 PlayerTable_GetStealingTrait(void *arg0);

s8 PlayerTable_GetBaseRunningTrait(void *arg0);

s8 PlayerTable_GetThrowingTrait(void *arg0);

s8 PlayerTable_GetConsistencyTrait(void *arg0);

s8 PlayerTable_GetPitcherConsistencyTrait(void *arg0);

s8 PlayerTable_GetPinchPitchingTrait(void *arg0);

s8 PlayerTable_GetVersusLeftyBatterTrait(void *arg0);

s8 PlayerTable_GetAfterHitTrait(void *arg0);

s8 PlayerTable_GetFastballLifeTrait(void *arg0);

s8 PlayerTable_GetBreakingSpinTrait(void *arg0);

s8 PlayerTable_GetQuickReleaseTrait(void *arg0);

s8 PlayerTable_GetRecoveryTrait(void *arg0);

u32 PlayerTable_HasPoorSetPositionTrait(void *arg0);
s32 PlayerTable_GetSubPositionGrade(void *arg0);

void PlayerTable_HasHitForAvgTrait(void *arg0);
void PlayerTable_HasPowerHitterTrait(void *arg0);
void PlayerTable_HasSprayHitterTrait(void *arg0);

void PlayerTable_HasOppositeFieldTrait(void);
void PlayerTable_HasHotHitterTrait(void);
void PlayerTable_HasToughOutTrait(void);
void PlayerTable_HasBackToBackTrait(void);

s8 PlayerTable_GetBuntTrait(void *arg0);

s8 PlayerTable_GetInfieldHitTrait(void *arg0);

void PlayerTable_HasFirstPitchTrait();
void PlayerTable_HasTwoStrikeWeaknessTrait();
void PlayerTable_HasRallyHitterTrait();
void PlayerTable_HasPinchHitterTrait();

extern void PlayerTable_HasTableSetterTrait();
extern void PlayerTable_HasIntimidatingHitterTrait();
extern void PlayerTable_HasPullHitterTrait();
extern void PlayerTable_HasRefinedTrait();

int PlayerTable_GetBasesLoadedTrait(void *arg0);

int PlayerTable_GetWalkOffTrait(void *arg0);

void PlayerTable_HasGoldGloverTrait(void);
void PlayerTable_HasSpiderCatchTrait(void);
void PlayerTable_HasErrorProneTrait(void);
void PlayerTable_HasLaserBeamTrait(void);

void PlayerTable_HasBarehandTrait(void);
void PlayerTable_HasPivotManTrait(void);
void PlayerTable_HasTackleTrait(void);
void PlayerTable_HasBreakupTrait(void);

unsigned char PlayerTable_HasHeadfirstSlideTrait(void *arg0);

void PlayerTable_HasTrashTalkTrait(void);
void PlayerTable_HasBlockerTrait(void);
void PlayerTable_HasStrongFinisherTrait(void);
void PlayerTable_HasSlowStarterTrait(void);

s8 PlayerTable_GetHeavyBallTrait(void *arg0);

s8 PlayerTable_GetSafePitchTrait(void *arg0);

void PlayerTable_HasDrKTrait(void);
void PlayerTable_HasSameDeliveryTrait(void);
void PlayerTable_HasReflexesTrait(void);
void PlayerTable_HasShortTemperTrait(void);

extern void PlayerTable_HasPickoffTrait(void);
extern void PlayerTable_HasBattlerTrait(void);
extern void PlayerTable_HasPokerFaceTrait(void);
extern void PlayerTable_HasIntimidatingPitcherTrait(void);

s8 PlayerTable_GetLuckTrait(void *arg0);

extern int PlayerTable_HasPopularBatterTrait(void *);
extern int PlayerTable_HasPopularPitcherTrait(void *);

s8 PlayerTable_GetSwingTrait(void *arg0);

s8 PlayerTable_GetPatienceTrait(void *arg0);

s8 PlayerTable_GetStealTacticTrait(void *arg0);

s8 PlayerTable_HasAggressiveRunningTrait(void *arg0);

s8 PlayerTable_HasAggressiveFieldingTrait(void *arg0);

s8 PlayerTable_GetPitchMixTrait(void *arg0);

s8 PlayerTable_GetTeamMoraleTrait(void *arg0);

s8 PlayerTable_GetBuntTacticTrait(void *arg0);

void PlayerTable_HasGoodEyeTrait(void);

u8 fn_1_286208(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void MiniMatch_AddNotice(int, int, int, int, void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* the small functions of this file are called, never copied into their callers */
#pragma auto_inline off
/* one man of the scene: where he is, where he goes to and what he is doing */
typedef struct Man287938 {
    /* 00 */ u8 unk0;
    /* 01 */ u8 unk1;
    /* 02 */ u8 unk2;
    /* 03 */ u8 unk3;
    /* 04 */ u16 unk4;
    /* 08 */ f32 unk8;
    /* 0C */ f32 unkC;
    /* 10 */ u16 unk10;
    /* 12 */ u16 unk12;
    /* 14 */ f32 x;
    /* 18 */ f32 y;
    /* 1C */ f32 z;
    /* 20 */ f32 unk20;
    /* 24 */ f32 unk24;
    /* 28 */ f32 unk28;
    /* 2C */ f32 toX;
    /* 30 */ f32 toY;
    /* 34 */ s16 way;
    /* 36 */ u16 unk36;
    /* 38 */ u16 unk38;
    /* 3A */ u16 unk3A;
    /* 3C */ u16 unk3C;
    /* 3E */ s16 unk3E;
    /* 40 */ u16 unk40;
    /* 42 */ u16 unk42;
    /* 44 */ u8 unk44;
    /* 45 */ s8 unk45;
    u8 pad46[1];
    /* 47 */ u8 unk47;
    /* 48 */ s8 unk48;
    /* 49 */ u8 unk49;
    /* 4A */ u8 unk4A;
    u8 pad4B[0x50 - 0x4B];
    /* 50 */ u32 unk50;
    u8 pad54[0x68 - 0x54];
    /* 68 */ u32 unk68;
    /* 6C */ u8 unk6C;
    /* 6D */ u8 unk6D;
    u8 pad6E[1];
    /* 6F */ u8 unk6F;
} Man287938;
/* the state of the scene: nine fielders and up to four runners */
typedef struct State287938 {
    /* 000 */ u8 unk0;
    /* 001 */ u8 unk1;
    /* 002 */ u8 unk2;
    u8 pad3[3];
    /* 006 */ u16 unk6;
    /* 008 */ s32 unk8;
    /* 00C */ u8 unkC;
    /* 00D */ u8 unkD;
    u8 padE[1];
    /* 00F */ u8 unkF;
    /* 010 */ u8 unk10;
    u8 pad11[0x25 - 0x11];
    /* 025 */ u8 unk25;
    u8 pad26[0x2A - 0x26];
    /* 02A */ u8 unk2A;
    u8 pad2B[0x34 - 0x2B];
    /* 034 */ f32 unk34;
    u8 pad38[0x1AB - 0x38];
    /* 1AB */ u8 unk1AB;
    /* 1AC */ u8 *unk1AC;
    /* 1B0 */ u32 unk1B0;
    /* 1B4 */ u32 unk1B4;
    /* 1B8 */ u8 unk1B8;
    /* 1B9 */ u8 unk1B9;
    /* 1BA */ u8 unk1BA;
    u8 pad1BB[0x1CA - 0x1BB];
    /* 1CA */ u16 unk1CA;
    u8 pad1CC[0x1FD - 0x1CC];
    /* 1FD */ u8 unk1FD;
    /* 1FE */ u8 unk1FE;
    u8 pad1FF[0x204 - 0x1FF];
    /* 204 */ f32 unk204;
    /* 208 */ f32 ballX;
    /* 20C */ f32 ballY;
    /* 210 */ f32 ballZ;
    /* 214 */ f32 speedX;
    /* 218 */ f32 speedY;
    /* 21C */ f32 speedZ;
    /* 220 */ f32 pullX;
    /* 224 */ f32 pullY;
    /* 228 */ f32 pullZ;
    /* 22C */ f32 unk22C;
    u8 pad230[0x2C0 - 0x230];
    /* 2C0 */ u16 unk2C0;
    /* 2C2 */ s8 unk2C2;
    /* 2C3 */ s8 unk2C3;
    /* 2C4 */ s8 unk2C4;
    u8 pad2C5[0x4C0 - 0x2C5];
    /* 4C0 */ Man287938 man[9];
    /* 8B0 */ Man287938 run[4];
} State287938;
/* a point of the field */
typedef struct Spot287938 { f32 x, y; } Spot287938;
extern u8 *gField;
s32 QuickPlay_IsActive(void);
#define ST287938 ((State287938 *)gMiniMatch)
#define SPOT287938 ((Spot287938 *)gBasePositions)

/* a fielder of the match */
typedef struct Fielder287938 {
    /* 00 */ u8 kind;
    /* 01 */ u8 unk1;
    u8 pad2[0xC - 2];
    /* 0C */ f32 x;
    /* 10 */ f32 y;
    /* 14 */ f32 z;
    u8 pad18[0x26 - 0x18];
    /* 26 */ u16 unk26;
    u8 pad28[4];
    /* 2C */ u16 unk2C;
    /* 2E */ u8 unk2E;
    /* 30 */ s16 unk30;
    u8 pad32[0x37 - 0x32];
    /* 37 */ s8 base;
    u8 pad38[0x80 - 0x38];
    /* 80 */ f32 unk80;
    u8 pad84[0x150 - 0x84];
} Fielder287938;
/* a runner of the match */
typedef struct Runner287938 {
    /* 00 */ f32 x;
    /* 04 */ f32 y;
    /* 08 */ f32 z;
    u8 padC[0x1A - 0xC];
    /* 1A */ u16 unk1A;
    u8 pad1C[4];
    /* 20 */ u16 unk20;
    /* 22 */ u8 unk22;
    /* 24 */ s16 unk24;
    u8 pad26[0xAC - 0x26];
} Runner287938;
typedef struct Field287938 {
    u8 pad0[9];
    /* 0009 */ s8 unk9;
    u8 padA[0x2BC - 0xA];
    /* 02BC */ Fielder287938 fielder[9];
    u8 padE8C[0x2234 - 0xE8C];
    /* 2234 */ Runner287938 runner[4];
    u8 pad24E4[0x2FAC - 0x24E4];
    /* 2FAC */ f32 unk2FAC;
    u8 pad2FB0[0x31FC - 0x2FB0];
    /* 31FC */ u8 unk31FC;
    u8 pad31FD[0x3210 - 0x31FD];
    /* 3210 */ f32 ballX;
    /* 3214 */ f32 ballY;
    /* 3218 */ f32 ballZ;
} Field287938;
#define FD287938 ((Field287938 *)gField)
/* Small field: runs the real play for one frame and copies fielders, runners and ball to the small men. */
void MiniMatch_UpdatePlay(void) {
    extern void Play_Update(void);
    extern void MiniMatch_UpdateMarks(void);
    extern u8 Math_GetEighth(u32);
    extern f32 MiniMatch_GetThrowFrame(u8);
    extern void MiniMatch_HoldRunners(void);
    extern s32 Match_CheckEndState(void);
    extern void Match_CheckWalkOff(void);
    void MiniMatch_GoToEnd(void);
    u8 i;
    u8 how;

    ST287938->unk6++;
    Play_Update();
    MiniMatch_UpdateMarks();
    for (i = 0; i < 9; i++) {
        f32 far;
        State287938 *st;
        u32 m;
        Man287938 *man;
        ST287938->man[i].x = FD287938->fielder[i].x;
        ST287938->man[i].y = FD287938->fielder[i].y;
        ST287938->man[i].z = FD287938->fielder[i].z;
        ST287938->man[i].unk36 = FD287938->fielder[i].unk26;
        if ((gField + 0x2BC)[i * 0x150] == 0 || (gField + 0x2BC)[i * 0x150] == 1 || (gField + 0x2BC)[i * 0x150] == 2 || (gField + 0x2BC)[i * 0x150] == 7 || (gField + 0x2BC)[i * 0x150] == 8) {
            ST287938->man[i].unk3A = 0xB4;
            ST287938->man[i].unk3C = Math_GetEighth(ST287938->man[i].unk3A);
            ST287938->man[i].unk3E = 0;
        } else {
            ST287938->man[i].unk3A = FD287938->fielder[i].unk2C;
            ST287938->man[i].unk3C = FD287938->fielder[i].unk2E;
            ST287938->man[i].unk3E = FD287938->fielder[i].unk30;
        }
        MiniMatch_AnimateFielder(i);
        far = MiniMatch_GetThrowFrame(i);
        if (far >= 100.0f) {
            FD287938->fielder[FD287938->unk31FC].unk80 = far;
            st = ST287938;
            m = (u32)FileData_GetAddress(0x2A4, 0x40120C68);
            man = &st->man[i];
            if (man->unk50 == m && man->unk4A < 4) {
                man->unk49 = 0;
                ST287938->man[i].unk4A = 3;
                MiniMatch_AnimateFielder(i);
            } else {
                st = ST287938;
                m = (u32)FileData_GetAddress(0x2A4, 0x40120C98);
                man = &st->man[i];
                if (man->unk50 == m && man->unk4A < 3) {
                    man->unk49 = 0;
                    ST287938->man[i].unk4A = 2;
                    MiniMatch_AnimateFielder(i);
                }
            }
        }
    }
    if (FD287938->unk9 != 0) {
        ST287938->man[1].unk36 = 0xB4;
        MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[1], 0x4011F460);
        ST287938->man[1].unk44 = 0;
    }
    if (ST287938->unk6 > 60 || FD287938->runner[0].x > ST287938->run[0].x) {
        ST287938->unkD = 0;
    }
    MiniMatch_HoldRunners();
    for (i = 0; i < 4; i++) {
        if (100.0f == FD287938->runner[i].z) {
            ST287938->run[i].unk3 = 0;
        }
        if (i != 0 || ST287938->unkD == 0) {
            ST287938->run[i].x = FD287938->runner[i].x;
            ST287938->run[i].y = FD287938->runner[i].y;
            ST287938->run[i].z = FD287938->runner[i].z;
            ST287938->run[i].unk36 = FD287938->runner[i].unk1A;
            ST287938->run[i].unk3A = FD287938->runner[i].unk20;
            ST287938->run[i].unk3C = FD287938->runner[i].unk22;
            ST287938->run[i].unk3E = FD287938->runner[i].unk24;
        } else {
            ST287938->run[i].x = (FD287938->runner[i].x + ST287938->run[i].x) / 2.0f;
            ST287938->run[i].y = (FD287938->runner[i].y + ST287938->run[i].y) / 2.0f;
            ST287938->run[i].z = (FD287938->runner[i].z + ST287938->run[i].z) / 2.0f;
        }
        if (i == 0) {
            MiniMatch_AnimateRunner(i);
        } else if (gMatch[i * 0x18 + 0x19F38] != 0xFF) {
            MiniMatch_AnimateRunner(i);
        }
    }
    ST287938->ballX = FD287938->ballX;
    ST287938->ballY = FD287938->ballY;
    ST287938->ballZ = FD287938->ballZ;
    if (!FD287938->unk2FAC) {
        ST287938->unk8++;
    }
    if (ST287938->unk8 > 1200) {
        gMatch[0x2C] = 1;
    }
    if (gMatch[0x2C] != 0 || gMatch[0x1C] >= 3) {
        how = Match_CheckEndState();
        if (how == 1) {
            ST287938->unk1 = 11;
        } else if (how == 2) {
            MiniMatch_GoToEnd();
        } else {
            ST287938->unk1 = 9;
        }
    }
    Match_CheckWalkOff();
    if (gMatch[0x59] != 0) {
        MiniMatch_GoToEnd();
    }
}


/* Small field: after the play, goes on with the same batter or brings the next one. */
void MiniMatch_EndPlay(void) {
    extern u8 *gMiniMatch;
    extern u8 *gMatch;
    extern u8 *gField;
    gMiniMatch[0x59] = 0;
    if (gField[8] != 0 || (gMatch[0x3b] == 1 && gMatch[0x3a] == 0)
        || gMatch[0x3b] == 2 || gMatch[0x3b] == 3 || gMatch[0x3b] == 6) {
        gMiniMatch[1] = 2;
        gMiniMatch[0x2b] = 1;
    } else {
        gMiniMatch[1] = 1;
        gMiniMatch[0x2c] = 1;
        gMiniMatch[0x1a8] = 0;
    }
    Match_FinishPlay();
}
typedef struct Slot287F7C { u8 a; u8 flags; u8 b; u8 c; u8 d[2]; } Slot287F7C;
typedef struct SlotB287F7C { u8 a; u8 hi : 5; u8 x4 : 1; u8 x2 : 1; u8 x1 : 1; u8 b; u8 c; u8 d[2]; } SlotB287F7C;
/* Small field: finds the next injured player to look after and shows the notice. */
void MiniMatch_PickInjured(void) {
    extern u8 Injury_GetNewRole(void);
    extern u8 Injury_GetPostponedRole(void);
    extern void Injury_FindUntreatedPlayer(s32, u32 *, u32 *, u8 *, s32, s32);
    extern void Injury_FindMarkedPlayer(s32, u32 *, u32 *, u8 *, s32);
    u32 id;
    u32 mask;
    u8 at;
    u8 *used;
    u8 *p;
    ST287938->unk1B0 = 0;
    ST287938->unkC = 10;
    ST287938->unk2++;
    switch (Injury_GetNewRole()) {
    case 2:
    case 3:
    case 4:
        Injury_FindUntreatedPlayer(1, &id, &mask, &at, 2, 4);
        ST287938->unk1AB = (*(u8 **)(gMatch + 0x19EF0))[1];
        ST287938->unk1AC = *(u8 **)(gMatch + 0x19EF0);
        ST287938->unk1B8 = at;
        ST287938->unk1B0 = id;
        MiniMatch_AddNotice(5, ST287938->unk1AC[1], id, 0, ST287938->unk1AC);
        break;
    case 1:
        Injury_FindUntreatedPlayer(0, &id, &mask, &at, 2, 4);
        ST287938->unk1AB = (*(u8 **)(gMatch + 0x19EF4))[1];
        ST287938->unk1AC = *(u8 **)(gMatch + 0x19EF4);
        ST287938->unk1B8 = at;
        ST287938->unk1B0 = id;
        MiniMatch_AddNotice(5, ST287938->unk1AC[1], id, 0, ST287938->unk1AC);
        break;
    default:
        switch (Injury_GetPostponedRole()) {
        case 1:
        Injury_FindMarkedPlayer(0, &id, &mask, &at, 4);
        ST287938->unk1AB = (*(u8 **)(gMatch + 0x19EF4))[1];
        ST287938->unk1AC = *(u8 **)(gMatch + 0x19EF4);
        ST287938->unk1B8 = at;
        ST287938->unk1B0 = id;
            break;
        case 2:
        case 3:
        Injury_FindMarkedPlayer(1, &id, &mask, &at, 4);
        ST287938->unk1AB = (*(u8 **)(gMatch + 0x19EF0))[1];
        ST287938->unk1AC = *(u8 **)(gMatch + 0x19EF0);
        ST287938->unk1B8 = at;
        ST287938->unk1B0 = id;
            break;
        }
        ST287938->unkC = 1;
        ST287938->unk2 = 2;
        break;
    }
    if (ST287938->unk1B0 == ST287938->unk1B4 && ST287938->unk1B0 != 0) {
        p = ST287938->unk1AC;
        at = ST287938->unk1B8;
        used = *(u8 **)(p + (p + at * 6)[8] * 0x2C + 0x10C);
        (p + at * 6)[7] = (p + at * 6)[7] & ~4;
        (p + at * 6)[7] = (p + at * 6)[7] & ~2;
        *used = 0;
        ST287938->unk2 = 4;
    } else {
        ST287938->unk1B4 = ST287938->unk1B0;
    }
}


/* Small field: after a moment puts up the second notice about the injured player. */
void MiniMatch_NoticeTreatment(void) {
    if (((S288274 *)gMiniMatch)->timer-- == 0) {
        MiniMatch_AddNotice(6, ((S288274 *)gMiniMatch)->p1ac->b1, ((S288274 *)gMiniMatch)->v1b0, 0, ((S288274 *)gMiniMatch)->p1ac);
        ((S288274 *)gMiniMatch)->timer = 10;
        ((S288274 *)gMiniMatch)->b2++;
    }
}
#pragma use_lmw_stmw on
#pragma function_align 4
/* Small field: decides whether the injured player goes on or has to be replaced. */
void MiniMatch_ResolveInjury(void) {
    extern s32 Injury_CanBaseRunnerBeHurt(s32);
    extern s32 Injury_CanFielderBeHurt(s32);
    extern void Injury_RollRecovery(void *, u8);
    extern u8 Injury_HasMarkedBatter(int, int);
    extern u8 Injury_HasMarkedRunner(int, int);
    u8 *entry;
    u8 at;
    u32 id;
    u8 *used;
    u8 *p;
    u8 i;
    u8 a;
    u8 b;
    at = ST287938->unk1B8;
    p = ST287938->unk1AC;
    entry = p + at * 6;
    id = *(u32 *)(p + entry[8] * 0x2C + 0x104);
    used = *(u8 **)(p + entry[8] * 0x2C + 0x10C);
    if (p == *(u8 **)(gMatch + 0x19EF0)) {
        if ((u8)(a = Injury_HasMarkedBatter(2, 0), b = Injury_HasMarkedRunner(2, 0), a | b)) {
            for (i = 0; i < 4; i++) {
                if (*(s32 *)(gMatch + i * 0x18 + 0x19F40) != 0) {
                    if (Injury_CanBaseRunnerBeHurt(i) == 0) {
                        (p + at * 6)[7] = (p + at * 6)[7] & ~6;
                        *used = 0;
                        MiniMatch_AddNotice(8, p[1], ST287938->unk1B0, 0, p);
                    } else {
                        Injury_RollRecovery(p, at);
                        if (*used == 0) {
                            (p + at * 6)[7] = (p + at * 6)[7] & ~2;
                            MiniMatch_AddNotice(8, ((u8 **)lbl_1_bss_12068)[0][1], ST287938->unk1B0, 0, ((u8 **)lbl_1_bss_12068)[0]);
                        } else {
                            (p + at * 6)[7] |= 0x10;
                            MiniMatch_AddNotice(7, ((u8 **)lbl_1_bss_12068)[0][1], ST287938->unk1B0, 0, ((u8 **)lbl_1_bss_12068)[0]);
                        }
                    }
                    break;
                }
            }
        } else {
            (p + at * 6)[7] |= 4;
        }
    } else if (Injury_CanFielderBeHurt(entry[9]) == 0) {
        (p + at * 6)[7] = (p + at * 6)[7] & ~6;
        *used = 0;
        MiniMatch_AddNotice(8, ((u8 **)lbl_1_bss_12068)[1][1], id, 0, ((u8 **)lbl_1_bss_12068)[1]);
    } else {
        (p + at * 6)[7] = (p + at * 6)[7] & ~4;
        Injury_RollRecovery(p, at);
        if (*used == 0) {
            (p + at * 6)[7] = (p + at * 6)[7] & ~2;
            MiniMatch_AddNotice(8, p[1], id, 0, p);
        } else {
            (p + at * 6)[7] |= 0x10;
            MiniMatch_AddNotice(7, p[1], id, 0, p);
        }
    }
    ST287938->unk2++;
}
#pragma use_lmw_stmw reset


/* Small field: goes back for another injured player if there is one. */
void MiniMatch_CheckMoreInjured(void) {
    extern u8 *gMiniMatch;
    extern u8 Injury_GetNewRole(void);
    extern u8 Injury_GetPostponedRole(void);
    if (Injury_GetNewRole()) {
        gMiniMatch[2] = 0;
    } else if (Injury_GetPostponedRole()) {
        gMiniMatch[2] = 0;
    } else {
        gMiniMatch[2]++;
        gMiniMatch[0x1BA] = 0;
    }
}
/* Small field: the machine replaces the injured player, or asks the user to do it. */
void MiniMatch_ReplaceInjured(void) {
    int Match_GetBattingTeamNumber(void);
    u8 Match_GetFieldingTeamNumber(void);
    extern u8 Injury_GetInjuredRole(void);
    s32 MiniMatch_IsMachineSide(void);
    u8 Match_IsSideAutomatic(s32 arg0);
    s32 MiniMatch_GetSideOwner();
    extern void MiniMatch_KeepLineup(void);
    extern void QuickPlay_MakeSubstitutions(void);
    extern void MiniMatch_NoticeChanges(void);
    s32 one;
    s32 two;
    ST287938->unk1BA++;
    one = (u8)Match_GetBattingTeamNumber();
    two = (u8)Match_GetFieldingTeamNumber();
    switch (Injury_GetInjuredRole()) {
    case 1:
        if (((s32 (*)(s32))MiniMatch_IsMachineSide)(two) != 0 || ((s8 (*)(s32))Match_IsSideAutomatic)(two) > 0) {
            MiniMatch_KeepLineup();
            gMatch[0x51] = 0;
            QuickPlay_MakeSubstitutions();
            MiniMatch_NoticeChanges();
        } else {
            if (gMatch[0x89] == 4) {
                ST287938->unk2A = 1;
            } else {
                ST287938->unk2A = 2;
            }
            if (Match_GetFieldingTeamNumber()) {
                ST287938->unk2A |= 4;
            }
        }
        break;
    case 2:
        if (MiniMatch_GetSideOwner(one) == 1 || ((s8 (*)(s32))Match_IsSideAutomatic)(one) > 0) {
            MiniMatch_KeepLineup();
            gMatch[0x51] = 0;
            QuickPlay_MakeSubstitutions();
            MiniMatch_NoticeChanges();
        } else {
            ST287938->unk2A = 2;
            if (one) {
                ST287938->unk2A |= 4;
            }
        }
        break;
    case 3:
        if (MiniMatch_GetSideOwner(one) == 1 || ((s8 (*)(s32))Match_IsSideAutomatic)(one) > 0) {
            MiniMatch_KeepLineup();
            gMatch[0x51] = 0;
            QuickPlay_MakeSubstitutions();
            MiniMatch_NoticeChanges();
        } else {
            ST287938->unk2A = 1;
            if (one) {
                ST287938->unk2A |= 4;
            }
        }
        break;
    default:
        ST287938->unk1 = ST287938->unk1B9;
        ST287938->unk2 = 0;
        gMatch[0x89] = 0;
        break;
    }
    if (ST287938->unk1BA > 100) {
        ST287938->unk1 = ST287938->unk1B9;
        ST287938->unk2 = 0;
        gMatch[0x89] = 0;
    }
}


/* Small field: runs the steps of looking after injured players. */
void MiniMatch_UpdateInjuries(void) {
    lbl_1_data_6E298[gMiniMatch[2]]();
}
typedef struct Slot28884C { u8 a; u8 hi : 5; u8 x : 1; u8 lo : 2; u8 b[4]; } Slot28884C;
/* Takes from a line-up the marks of the injured players left for later. */
void Injury_ClearPostponed(s32 side) {
    u8 *match;
    u8 *team;
    u8 i;
    u8 n;
    if (side == 0) {
        team = gMatch + 0x6D8;
    } else {
        team = gMatch + 0xF74;
    }
    match = gMatch;
    n = 9;
    n += (match[0x29] != 0);
    for (i = 0; i < n; i++) {
        ((Slot28884C *)(team + 6))[i].x = 0;
    }
}


/* Small field: after the third out, looks after injuries and sees whether the match is over. */
void MiniMatch_CheckInningEnd(void) {
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 Injury_GetPostponedRole(void);
    extern u8 Injury_GetNewRole(void);
    extern u8 Match_IsOver(void);
    extern void MiniMatch_GoToInjuries(void);
    extern void MiniMatch_GoToEnd(void);
    if (Injury_GetPostponedRole() || Injury_GetNewRole()) {
        MiniMatch_GoToInjuries();
    } else if (Match_IsOver()) {
        MiniMatch_GoToEnd();
    } else if (gMatch[0x1c] >= 3) {
        gMiniMatch[0x29] = 1;
        gMiniMatch[1] = 12;
    }
}

extern u8 fn_1_286208();
extern u8 Match_IsOver(void);
extern void MiniMatch_GoToEnd(void);
extern void Match_EndBatterTurn(void);
extern void Decision_UpdateReliefWin(void);
extern void Match_KeepInningRuns(void);
extern void QuickPlay_ChangeSides(void);
extern void MiniMatch_ResetRunners(void);
extern void MiniMatch_ResetBall(void);
extern void MiniMatch_PlaceFielders(void);
extern void fn_1_294F2C(void);
extern void Match_CloseResults(void);
/* Small field: closes the half inning and changes sides. */
void MiniMatch_ChangeSides(void) {
    u8 t;
    Match_EndBatterTurn();
    Decision_UpdateReliefWin();
    Match_KeepInningRuns();
    QuickPlay_ChangeSides();
    MiniMatch_ResetRunners();
    MiniMatch_ResetBall();
    MiniMatch_PlaceFielders();
    gMatch[0x19F50] = 0xFF;
    gMatch[0x19F68] = 0xFF;
    gMatch[0x19F80] = 0xFF;
    t = gMiniMatch[0x1cf];
    gMiniMatch[0x1cf] = gMiniMatch[0x1d5];
    gMiniMatch[0x1d5] = t;
    gMiniMatch[1] = 0;
    fn_1_294F2C();
}

/* Small field: closes the results of the match. */
void MiniMatch_EndMatch(void) {
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    extern void Match_CloseResults(void);
    extern void Match_SumErrors(void);
    Match_CloseResults();
    Match_SumErrors();
    gMatch[0x84] = 0xFF;
    gAtBat[0x37CC8] = 1;
    gMiniMatch[0x29] = 1;
    gMiniMatch[1] = 14;
}

void fn_1_288AD4(void) {
}

/* Small field: the match is over; goes to the closing. */
void MiniMatch_GoToEnd(void) {
    extern u8 *gMiniMatch;
    extern void Match_SumErrors(void);
    gMiniMatch[1] = 0xd;
    Match_SumErrors();
}

/* Small field: stops to look after an injury and remembers where to go on. */
void MiniMatch_GoToInjuries(void) {
    extern u8 *gMiniMatch;
    gMiniMatch[0x1b9] = gMiniMatch[1];
    gMiniMatch[1] = 0xa;
    gMiniMatch[2] = 0;
    *(u32 *)(gMiniMatch + 0x1b4) = 0;
}

/* Small field: copies where the nine fielders stand to the at-bat. */
void MiniMatch_CopyFielderPlaces(void) {
    extern u8 *gMiniMatch;
    extern u8 *gAtBat;
    int i;
    for (i = 0; i < 3; i++) {
        *(f32 *)(gAtBat + i * 0x6c + 0x379c8) = *(f32 *)(gMiniMatch + i * 0x150 + 0x4d4);
        *(f32 *)(gAtBat + i * 0x6c + 0x379cc) = *(f32 *)(gMiniMatch + i * 0x150 + 0x4d8);
        *(f32 *)(gAtBat + i * 0x6c + 0x379ec) = *(f32 *)(gMiniMatch + i * 0x150 + 0x544);
        *(f32 *)(gAtBat + i * 0x6c + 0x379f0) = *(f32 *)(gMiniMatch + i * 0x150 + 0x548);
        *(f32 *)(gAtBat + i * 0x6c + 0x37a10) = *(f32 *)(gMiniMatch + i * 0x150 + 0x5b4);
        *(f32 *)(gAtBat + i * 0x6c + 0x37a14) = *(f32 *)(gMiniMatch + i * 0x150 + 0x5b8);
    }
}

/* Small field: rolls whether a pitch that got away goes at the batter, by the pitcher's control. */
s32 MiniMatch_RollHitByPitch(void) {
    extern u8 *gAtBat;
    u8 Player_GetControl(s32);
    s32 Rand_Range(s32);
    s32 v;
    s32 r;
    if (!(gAtBat[0x37715] & 2) || gAtBat[0x375D7] != 0 || gAtBat[0x37857] != 0) {
        return 0;
    }
    v = Player_GetControl(*(s32 *)(gMatch + 0x19FA0));
    v = 100 - v / 3;
    r = Rand_Range(100);
    return r < v / 20;
}
/* the options of the match that this scene writes */
typedef struct Opt288C9C {
    u8 pad0[0x375D7];
    /* 375D7 */ u8 unk375D7;
    u8 pad375D8[0x376D0 - 0x375D8];
    /* 376D0 */ f32 unk376D0;
    /* 376D4 */ f32 unk376D4;
    u8 pad376D8[0x37710 - 0x376D8];
    /* 37710 */ u8 unk37710;
    /* 37711 */ u8 unk37711;
    u8 pad37712[0x37732 - 0x37712];
    /* 37732 */ u8 unk37732;
    u8 pad37733[0x37750 - 0x37733];
    /* 37750 */ f32 unk37750;
    /* 37754 */ f32 unk37754;
    u8 pad37758[0x37854 - 0x37758];
    /* 37854 */ u8 unk37854;
    u8 pad37855[2];
    /* 37857 */ u8 unk37857;
    u8 pad37858[1];
    /* 37859 */ u8 unk37859;
    u8 pad3785A[0x378B8 - 0x3785A];
    /* 378B8 */ f32 unk378B8;
    /* 378BC */ f32 unk378BC;
    u8 pad378C0[0x37CC8 - 0x378C0];
    /* 37CC8 */ u8 unk37CC8;
} Opt288C9C;
#define OP288C9C ((Opt288C9C *)gAtBat)
typedef struct Rec288C9C { u8 b[0xA57]; } Rec288C9C;
static inline s32 slot288C9C(void) {
    return (gAtBat + 0x40000)[((s32 (*)(void))fn_1_18A72C)() - 0x79B6] * 0xA57;
}
#pragma opt_common_subs off
#pragma dont_inline off
typedef struct { u8 b[0xA57]; } Sl288C9C;
typedef struct { Sl288C9C s[41]; } Si288C9C;
/* Small field: chooses the pitch and its place, with a pitchout, a walk or a wild one, and counts it. */
void MiniMatch_ThrowPitch(void) {
    extern void QuickPlay_ChoosePitch(void);
    extern void Pitch_CountThrown(void);
    extern void PitchLog_AddQuickPitch(void);
    extern void Pitch_CountInGrid(void *);
    extern f32 MiniMatch_GetBatterX(void);
    extern f32 MiniMatch_ConvertFieldXToPlate(f32);
    extern f32 MiniMatch_ConvertFieldYToPlate(f32);
    QuickPlay_ChoosePitch();
    if (*(u16 *)(gMiniMatch + 0x1D0) == 1 || *(u16 *)(gMiniMatch + 0x1D0) == 2) {
         OP288C9C->unk37732 = 1;
        OP288C9C->unk37710 = 1;
        OP288C9C->unk37711 = 1;
        OP288C9C->unk37854 = 1;
        OP288C9C->unk37859 = 0xFF;
        if (*(u16 *)(gMiniMatch + 0x1D0) == 1) {
            OP288C9C->unk375D7 = 1;
        } else {
            OP288C9C->unk37857 = 1;
        }
        if (MiniMatch_GetBatterX() > 0.0f) {
            OP288C9C->unk378B8 = MiniMatch_ConvertFieldXToPlate(-2.0f);
        } else {
            OP288C9C->unk378B8 = MiniMatch_ConvertFieldXToPlate(2.0f);
        }
        OP288C9C->unk378BC = MiniMatch_ConvertFieldYToPlate(2.0f);
        OP288C9C->unk376D0 = OP288C9C->unk37750 = OP288C9C->unk378B8;
        OP288C9C->unk376D4 = OP288C9C->unk37754 = OP288C9C->unk378BC;
    }
    if ((u8)MiniMatch_RollHitByPitch()) {
        if (MiniMatch_GetBatterX() > 0.0f) {
            OP288C9C->unk37750 = MiniMatch_ConvertFieldXToPlate(6.5f);
        } else {
            OP288C9C->unk37750 = MiniMatch_ConvertFieldXToPlate(-6.5f);
        }
    }
    OP288C9C->unk37CC8 = 1;
    Pitch_CountThrown();
    PitchLog_AddQuickPitch();
    Pitch_CountInGrid(&((Si288C9C *)gAtBat)[((s32 (*)(void))fn_1_18A72C)()].s[(gAtBat + 0x40000)[((s32 (*)(void))fn_1_18A72C)() - 0x79B6]].b[1]);
    if ((gMatch[0x1A] | gMatch[0x1B]) == 0 ) {
        Pitch_CountInGrid(&((Si288C9C *)gAtBat)[((s32 (*)(void))fn_1_18A72C)()].s[(gAtBat + 0x40000)[((s32 (*)(void))fn_1_18A72C)() - 0x79B6]].b[0x17B]);
        ((void (*)(u16))PitchLog_SetResult)(0x8000);
    }
}
#pragma opt_common_subs reset
/* the cards of the match: one for each place, runners first */
typedef struct Place288F0C {
    u8 pad0[2];
    /* 02 */ u8 unk2;
    /* 04 */ u32 card;
    /* 08 */ u32 player;
    u8 padC[0x18 - 0xC];
} Place288F0C;
typedef struct Match288F0C {
    u8 pad0[0x19F08];
    /* 19F08 */ Place288F0C place[2];
    /* 19F38 */ Place288F0C base[4];
    /* 19F98 */ Place288F0C field[9];
} Match288F0C;
#define MT288F0C ((Match288F0C *)gMatch)
/* Small field: tells each small man which player he is and his number. */
void MiniMatch_LoadPlayers(void) {
    s32 i;
    ST287938->run[0].unk68 = MT288F0C->place[0].card;
    ST287938->run[0].unk6C = MT288F0C->place[0].unk2;
    ST287938->run[1].unk68 = MT288F0C->base[1].card;
    ST287938->run[1].unk6C = MT288F0C->base[1].unk2;
    ST287938->run[2].unk68 = MT288F0C->base[2].card;
    ST287938->run[2].unk6C = MT288F0C->base[2].unk2;
    ST287938->run[3].unk68 = MT288F0C->base[3].card;
    ST287938->run[3].unk6C = MT288F0C->base[3].unk2;
    for (i = 0; i < 3; i++) {
        *(u32 *)(gMiniMatch + i * 0x150 + 0x528) = *(u32 *)(gMatch + i * 0x48 + 0x19F9C);
        (gMiniMatch + i * 0x150)[0x52C] = (gMatch + i * 0x48)[0x19F9A];
        *(u32 *)(gMiniMatch + i * 0x150 + 0x598) = *(u32 *)(gMatch + i * 0x48 + 0x19FB4);
        (gMiniMatch + i * 0x150)[0x59C] = (gMatch + i * 0x48)[0x19FB2];
        *(u32 *)(gMiniMatch + i * 0x150 + 0x608) = *(u32 *)(gMatch + i * 0x48 + 0x19FCC);
        (gMiniMatch + i * 0x150)[0x60C] = (gMatch + i * 0x48)[0x19FCA];
    }
}



/* Makes the hit a little harder or softer if the batter is good or bad in the rain, by day or by night. */
s32 Bat_ApplyWeatherToSpeed(f32 *arg0) {
    extern s32 Trait_IsRainActive(s32);
    extern s32 Trait_IsTimeOfDayActive(s32);
    s32 r = 0;
    if (Trait_IsRainActive(1)) {
        r = 1;
        *arg0 *= 1.02f;
    } else if (Trait_IsRainActive(0)) {
        r = -1;
        *arg0 *= 0.98f;
    }
    if (Trait_IsTimeOfDayActive(1)) {
        r++;
        *arg0 *= 1.02f;
    } else if (Trait_IsTimeOfDayActive(0)) {
        r--;
        *arg0 *= 0.98f;
    }
    return r;
}

/* Small field: moves the limit of the batter's timing error by his rain and day or night abilities. */
s32 MiniMatch_ApplyWeatherToTiming(s16 *arg0) {
    s32 Trait_IsRainActive(s32);
    s32 Trait_IsTimeOfDayActive(s32);
    s32 ret = 0;
    if (Trait_IsRainActive(1) != 0) {
        *arg0 += 6;
        ret = 1;
    } else if (Trait_IsRainActive(0) != 0) {
        *arg0 -= 6;
        ret = -1;
    }
    if (Trait_IsTimeOfDayActive(1) != 0) {
        *arg0 += 6;
        ret++;
    } else if (Trait_IsTimeOfDayActive(0) != 0) {
        *arg0 -= 6;
        ret--;
    }
    return ret;
}

/* Quick play: changes by one km/h the pitch speed used for the hit, by the batter's rain and day or night
   abilities. */
s32 QuickPlay_ApplyWeatherToPitch(f32 *arg0) {
    extern s32 Trait_IsRainActive(s32);
    extern s32 Trait_IsTimeOfDayActive(s32);
    s32 r = 0;
    if (Trait_IsRainActive(1)) {
        r = 1;
        *arg0 += 1.0f;
    } else if (Trait_IsRainActive(0)) {
        r = -1;
        *arg0 -= 1.0f;
    }
    if (Trait_IsTimeOfDayActive(1)) {
        r++;
        *arg0 += 1.0f;
    } else if (Trait_IsTimeOfDayActive(0)) {
        r--;
        *arg0 -= 1.0f;
    }
    return r;
}

/* Makes the hit a little harder or softer if the pitch is in a zone where the batter is good or bad. */
s32 Bat_ApplyHotZoneToSpeed(f32 *arg0) {
    extern u8 Pitch_GetZonePart(void);
    extern s32 Trait_IsHotZone(u8, s32);
    u8 t = Pitch_GetZonePart();
    s32 r = 0;
    if (Trait_IsHotZone(t, 1)) {
        r = 1;
        *arg0 *= 1.02f;
    } else if (Trait_IsHotZone(t, 0)) {
        r = -1;
        *arg0 *= 0.98f;
    }
    return r;
}
/* Small field: decides whether the batter swings, bunts, lets it go or misses on purpose, with the user's order. */
void MiniMatch_DecideSwing(void) {
    extern void CpuBat_GuessPitch(void);
    extern void CpuBat_GuessPlace(void);
    extern void CpuBat_PlanSwing(void);
    extern void CpuBat_RollAimError(void);
    extern u8 CpuBat_ChooseBunt(void);
    extern u32 MiniMatch_CorrectSwingChoice(u32);
    extern s32 Rand_Range(s32);
    void MiniMatch_RollTakePitch(void);
    s32 r = 1;
    s32 t;
    CpuBat_GuessPitch();
    CpuBat_GuessPlace();
    CpuBat_PlanSwing();
    CpuBat_RollAimError();
    gAtBat[0x3795A] = 0;
    MiniMatch_RollTakePitch();
    if (gAtBat[0x3795A] != 0) {
        r = 0;
    }
    if (CpuBat_ChooseBunt()) {
        r = 3;
    }
    t = (u16)((2 - gMatch[0x1A]) * 30);
    r = MiniMatch_CorrectSwingChoice(r);
    switch (*(u16 *)(gMiniMatch + 0x1CA)) {
    case 0xE:
        gAtBat[0x37952] = r = 0;
        break;
    case 0xF:
        gAtBat[0x37952] = 1;
        gAtBat[0x3767C] = 1;
        break;
    case 0x10:
        gAtBat[0x37952] = 0;
        gAtBat[0x3767C] = 0;
        break;
    case 0x11:
        if (t > Rand_Range(100)) {
            r = 2;
        } else {
            r = 0;
        }
        break;
    case 0x12:
        gAtBat[0x37952] = 0;
        r = 1;
        break;
    case 0x13:
    case 0x14:
        gAtBat[0x37952] = 0;
        r = 3;
        break;
    }
    if (gMiniMatch[0x1AA] != 0) {
        r = (t > Rand_Range(100)) ? 2 : 0;
    }
    ST287938->run[0].unk4 = r;
}


extern s32 SuccessMatch_IsSpecialNow(void);
extern s32 Rand_Percent(s32);
#pragma opt_lifetimes off
/* chance out of a hundred, by outs and balls */
const u8 odds289560[3][4] = { { 50, 55, 60, 80 }, { 25, 30, 35, 50 }, { 5, 10, 15, 20 } };
#pragma opt_lifetimes off
/* Small field: rolls whether the batter lets the pitch go, by balls, strikes and patience. */
void MiniMatch_RollTakePitch(void) {
    extern s8 Player_GetPatienceTrait(void *);
    s16 v;
    if (SuccessMatch_IsSpecialNow()) {
        (gAtBat + 0x30000)[0x795A] = 0;
    } else {
        v = odds289560[gMatch[0x1A]][gMatch[0x1B]];
        if (Player_GetPatienceTrait(*(void **)(gMatch + 0x19F10)) > 0) {
            v = v / 2;
        }
        if (Player_GetPatienceTrait(*(void **)(gMatch + 0x19F10)) < 0) {
            v = v * 3;
            v = v / 2;
        }
        if (v > 0x5F) {
            v = 0x5F;
        }
        if (Rand_Percent(v)) {
            (gAtBat + 0x30000)[0x795A] = 0;
        }
    }
}
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
/* Small field: a good contact hitter lays off balls and goes for strikes. */
u32 MiniMatch_CorrectSwingChoice(u32 kind) {
    extern s8 Pitch_IsTakenStrike(void);
    extern u8 Player_GetContact(void *);
    extern s8 Player_GetPatienceTrait(void *);
    extern s8 Player_GetBuntTrait(void *);
    extern s32 Rand_Range(s32);
    s16 odds;
    Pitch_IsTakenStrike();
    if (kind == 1 && Pitch_IsTakenStrike() == 0) {
        odds = Player_GetContact(*(void **)(gMatch + 0x19F10)) * 10;
        if (Player_GetPatienceTrait(*(void **)(gMatch + 0x19F10)) > 0) {
            odds /= 2;
        }
        if (Player_GetPatienceTrait(*(void **)(gMatch + 0x19F10)) < 0) {
            odds += 10;
        }
        if (gAtBat[0x375D7] != 0 || gAtBat[0x37857] != 0) {
            odds = (s16)(odds + 95);
        }
        if (odds > Rand_Range(100)) {
            kind = 0;
        }
    } else if (kind == 3 && Pitch_IsTakenStrike() == 0) {
        odds = Player_GetContact(*(void **)(gMatch + 0x19F10)) * 5;
        if (Player_GetBuntTrait(*(void **)(gMatch + 0x19F10)) == 1) {
            odds *= 2;
        }
        if (Player_GetBuntTrait(*(void **)(gMatch + 0x19F10)) == 2) {
            odds *= 3;
        }
        if (gAtBat[0x375D7] != 0 || gAtBat[0x37857] != 0) {
            odds = (s16)(odds + 95);
        }
        if (odds > Rand_Range(100)) {
            kind = 0;
        }
    } else if (kind == 0 && Pitch_IsTakenStrike() != 0) {
        odds = Player_GetContact(*(void **)(gMatch + 0x19F10)) * 4;
        if (gAtBat[0x375D7] != 0 || gAtBat[0x37857] != 0) {
            odds = 0;
        }
        if (odds > Rand_Range(100)) {
            kind = 1;
        }
    }
    return kind;
}

extern const f32 lbl_1_rodata_23270;
/* Small field: works out how hard the pitch is to time, from its speed and the pitcher's abilities. */
void MiniMatch_CalcPitchDifficulty(void) {
    extern s32 Pitch_GetStrength(u8);
    extern s32 Pitch_FindBestBreakingSlot(void);
    extern s8 Player_GetPitchMixTrait(void *);
    s16 val;
    u8 *g;
    f32 f;
    s16 v;
    val = 0;
    g = gAtBat;
    f = *(f32 *)(g + 0x376F4);
    if (f > 155.0f) v = 0xC;
    else v = 0xC - (0x9B - (s16)f) / 2;
    val = v;
    if (v < 0) val = 0;
    val = val + (Pitch_GetStrength(g[0x37710]) << 1);
    if (gAtBat[0x37711] == 1) {
        if (Player_GetPitchMixTrait(*(void **)(gMatch + 0x19FA0)) > 0) val++;
        val += Player_GetFastballLifeTrait(*(void **)(gMatch + 0x19FA0));
    }
    if (Pitch_FindBestBreakingSlot() == gAtBat[0x37710]) {
        val += Player_GetBreakingSpinTrait(*(void **)(gMatch + 0x19FA0));
    }
    MiniMatch_ApplyWeatherToTiming(&val);
    if (val > 0xF) val = 0xF;
    *(s16 *)(gMiniMatch + 0x1A4) = val;
}
extern const f32 lbl_1_rodata_23270;
extern const f32 lbl_1_rodata_23274;
/* Small field: rolls how early or late the batter swings. */
void MiniMatch_RollSwingTiming(void) {
    s32 Rand_Range(s32 n);
    s16 val;
    s16 r;
    f32 f;
    MiniMatch_CalcPitchDifficulty();
    f = *(f32 *)(gAtBat + 0x376F4);
    if (f > 155.0f) {
        val = 8;
    } else if (f < 130.0f) {
        val = 0;
    } else {
        val = 8 - (s16)((0x9F - (s16)f) / 4);
        if (val < 0) val = 0;
    }
    MiniMatch_ApplyWeatherToTiming(&val);
    if (val < 0) val = 0;
    if (gAtBat[0x37950] == gAtBat[0x37710]) val /= 2;
    r = Rand_Range(val);
    {
        u16 h = *(u16 *)(gAtBat + 0x3768C);
        val = h >= 0x8C ? 0 : (s16)(6 - h / 20);
    }
    if (gAtBat[0x37950] == gAtBat[0x37710]) val /= 2;
    { s32 t = Rand_Range(val); r = t + r - 1; }
    if (gAtBat[0x3767C] == 0 && r < 0) r = r + Rand_Range(6);
    if (gAtBat[0x3767C] != 0) r = r - Rand_Range(2);
    else r = r + Rand_Range(1);
    if (gAtBat[0x37950] != gAtBat[0x37710]) { s32 t = Rand_Range(7); r = t + r - 1; }
    *(s16 *)(gAtBat + 0x37678) = r;
}
s32 Rand_Range(s32 n);
#define PF289C30(off, T) M2C_FIELD(gAtBat + 0x30000, T *, off)
const f32 miss289C30[4] = { 0.0f, 0.01f, 0.02f, 0.03f };
/* where the bat goes: towards the ball, step by step, with an error that depends on the pitch */
#pragma fp_contract off
/* Small field: rolls how near the bat gets to the ball. */
void MiniMatch_RollContactPoint(void) {
    extern s8 Player_HasToughOutTrait(void *);
    extern s32 Pitch_GetStrength(u8);
    extern u32 Player_GetTrajectory(void *);
    extern void Bat_CalcCursorTilt(void);
    f32 dx;
    f32 dy;
    f32 x;
    f32 y;
    f32 toX;
    f32 toY;
    f32 far;
    f32 low;
    f32 sx;
    f32 sy;
    s32 steps;
    s32 n;
    s32 m;
    s32 i;
    toX = M2C_FIELD(gAtBat, f32 *, 0x37750) / 10.26739f;
    toY = M2C_FIELD(gAtBat, f32 *, 0x37754) / 10.26739f;
    x = M2C_FIELD(gAtBat, f32 *, 0x37668) / 10.26739f;
    y = M2C_FIELD(gAtBat, f32 *, 0x3766C) / 10.26739f;
    dx = 0.0f;
    dy = 0.0f;
    if (PF289C30(0x7950, u8) == PF289C30(0x7710, u8) && Rand_Range(5)) {
        x = toX;
        y = toY;
    }
    if ((PF289C30(0x7715, u8) & 2) && Rand_Range(3)) {
        x = toX;
        y = toY;
    }
    n = Pitch_GetStrength(PF289C30(0x7710, u8));
    dx = dy + 0.1f * (f32)(Rand_Range(n * 2) - n);
    dy += 0.1f * (f32)(Rand_Range(n * 2) - n);
    x += dx;
    y += dy;
    m = PF289C30(0x76F8, f32) / 50.0f;
    dx += 0.01f * (f32)(Rand_Range(m * 2) - m);
    dy += 0.01f * (f32)(Rand_Range(m * 2) - m);
    x += dx;
    y += dy;
    toY *= -1.0f;
    y *= -1.0f;
    if (PF289C30(0x767C, u8) != 0) {
        if ((*(u8 **)(gMatch + 0x19F18))[0x11] != 0) {
            steps = PF289C30(0x7658, u8) / 24 + 1;
        } else {
            steps = PF289C30(0x7658, u8) / 32 + 1;
        }
    } else {
        steps = PF289C30(0x7658, u8) / 16 + 1;
    }
    if ((gAtBat + 0x37000)[0x950] == OP288C9C->unk37710 || Player_HasToughOutTrait(*(void **)(gMatch + 0x19F10)) != 0 || (PF289C30(0x7715, u8) & 0x20)) {
        if (PF289C30(0x767C, u8) != 0) {
            if (Rand_Range(1) && steps < 4) {
                steps = 4;
            }
        } else if (steps < 6) {
            steps = 6;
        }
    }
    low = miss289C30[Player_GetTrajectory(*(void **)(gMatch + 0x19F10)) & 3];
    for (i = 0; i < steps; i++) {
        far = Math_GetDistance(toX, toY, x, y);
        Math_GetDirVector(Math_GetDirTo(x, y, toX, toY + low), &sx, &sy);
        if (far > 0.21210001f) {
            far = 0.15f;
        } else {
            far = 0.5f * far;
        }
        x += sx * far;
        y += sy * far;
    }
    toY *= -1.0f;
    y *= -1.0f;
    x += 0.05f * (0.05f - (f32)(Rand_Range(2000) / 1000));
    y += 0.05f * (0.05f - (f32)(Rand_Range(2000) / 1000));
    PF289C30(0x7750, f32) = 10.26739f * toX;
    PF289C30(0x7754, f32) = 10.26739f * toY;
    PF289C30(0x7668, f32) = 10.26739f * x;
    PF289C30(0x766C, f32) = 10.26739f * y;
    Bat_CalcCursorTilt();
}
#pragma fp_contract reset
#define PF28A118(off, T) M2C_FIELD(gAtBat, T *, 0x30000 + off)
#define CARD28A118 (*(void **)(gMatch + 0x19F10))
#define FORM28A118 (*(u8 **)(gMatch + 0x19F18))
/* how the timing of the swing (eight early to ten late) changes the speed of the ball */
const f32 timing28A118[19] = {
    0.7f, 0.85f, 0.95f, 1.0f, 1.05f, 1.08f, 1.15f, 1.08f, 1.05f, 1.0f,
    1.0f, 0.97f, 0.94f, 0.9f, 0.85f, 0.8f, 0.75f, 0.7f, 0.6f
};
f32 Math_CosDegrees(f32 arg0);
f32 Math_SinDegrees(f32 arg0);
s32 Bat_ApplyWeatherToSpeed(f32 *arg0);
s32 Bat_ApplyHotZoneToSpeed(f32 *arg0);
s32 Trait_IsToughOutActive(void);
extern u8 *lbl_1_bss_1205C;
/* GUESSED helper: with this ability the swing may start two steps later and still touch the ball */
static inline s16 swingEnd28A118(s16 v) { if (Trait_IsToughOutActive() && lbl_1_bss_1205C[0x1A] == 2) v += 2; return v; }
/* works out the hit: how far from the centre of the bat the ball is, and from that its speed and its two angles */
#pragma fp_contract off
/* Small field: works out what a swing does: miss, or speed, height and direction of the hit. */
u8 MiniMatch_ResolveSwing(void) {
    extern u8 Player_GetOrigin(void *);
    extern f32 Math_Sqrt(f32);
    extern f32 Math_GetAbsoluteFloat(f32);
    extern s32 Trait_IsToughOutActive(void);
    extern s32 Trait_IsPowerHitterActive(void);
    extern s32 Trait_IsGrandSlamActive(void);
    extern s32 Trait_IsWalkOffHomeRunActive(void);
    extern s32 Trait_IsSprayHitterActive(void);
    extern s32 Trait_CalcRunSupport(void);
    extern s32 Trait_IsLostWinActive(void);
    extern s32 Trait_IsContactHitterActive(void);
    extern s32 Trait_IsOppositeFieldActive(void);
    extern s32 Trait_IsRefinedActive(void);
    extern s32 Trait_IsPullHitter(void);
    extern s32 Match_GetBattingDeficit(void);
    extern s32 Rand_Range(s32);
    extern f32 Pitch_GetHitSpeedBonus(u8, u8);
    extern s8 Player_GetHeavyBallTrait(void *);
    extern u8 Pitch_GetArrivalStep(s32);
    extern s8 Pitch_IsTakenStrike(void);
    extern u8 Player_GetContact(void *);
    extern f32 Bat_AddPitchPull(f32);
    extern f32 Bat_RollQuickSwingAngle(f32, f32);
    extern void Sound_PlayBatHit(s32);
    extern void Bat_SetHitAngles(f32, f32);
    extern u8 Bat_CanFoulOffBody(f32, f32, f32);
    extern void Ball_KeepStart(void);
    extern void HitForecast_PredictLanding(void);
    extern void HitForecast_Resolve(void);
    extern u8 *lbl_1_bss_1205C;
    f32 speed;
    f32 t;
    f32 half;
    f32 dist;
    f32 power;
    f32 up;
    f32 limit;
    f32 wide;
    f32 rx;
    f32 high;
    f32 x;
    f32 y;
    f32 u;
    f32 near;
    f32 ry;
    f32 v;
    f32 spanX;
    f32 rate;
    f32 part;
    f32 scale;
    u8 *bat;
    s32 at;
    s32 sign;
    s32 off;
    s16 last;
    u8 how;
    s32 sweet;
    s32 first;
    s32 n;

    sign = gMatch[0x18] != 0 ? -1 : 1;
    if (PF28A118(0x7682, s16) >= 0) {
        half = 12.30045f;
    } else {
        half = 11.58971f;
    }
    off = PF28A118(0x7678, s16);
    if (Player_GetOrigin(CARD28A118) != 8) {
        n = 3;
        if (PF28A118(0x767C, u8) != 0) {
            n = 5;
        }
        **(s16 **)(gMatch + 0x19F14) -= n;
    }
    u = (f32)sign * (PF28A118(0x7750, f32) - PF28A118(0x7668, f32)) + half / 0.5139f * Math_CosDegrees(PF28A118(0x7682, s16));
    v = PF28A118(0x7754, f32) - 12.6483755f;
    x = u * Math_CosDegrees(PF28A118(0x7682, s16)) + v * Math_SinDegrees(PF28A118(0x7682, s16)) - half / 0.5139f;
    y = v * Math_CosDegrees(PF28A118(0x7682, s16)) - u * Math_SinDegrees(PF28A118(0x7682, s16));
    if (PF28A118(0x767C, u8) != 0) {
        limit = PF28A118(0x7664, f32) * PF28A118(0x7664, f32) / 0.7f;
        wide = Math_Sqrt(limit);
        high = Math_Sqrt(limit);
        dist = x * x + y * y;
        half = limit - x * x;
        spanX = limit - y * y;
        last = 5;
    } else {
        limit = PF28A118(0x765C, f32) * PF28A118(0x765C, f32) / 1.6f;
        wide = Math_Sqrt(9.0f * limit);
        high = Math_Sqrt(limit);
        if (x >= 0.0f) {
            dist = x * x / 4.0f + y * y;
            half = limit - x * x / 4.0f;
            spanX = 4.0f * (limit - y * y);
        } else {
            dist = x * x / 9.0f + y * y;
            half = limit - x * x / 9.0f;
            spanX = 9.0f * (limit - y * y);
        }
        last = 6;
    }
    first = (s16)-last;
    last = swingEnd28A118(last);
    if (off < first) {
        PF28A118(0x767A, u8) |= 0x10;
        return 0;
    }
    if (off > last) {
        PF28A118(0x767A, u8) |= 8;
        return 0;
    }
    if (*(u16 *)(gMiniMatch + 0x1D0) == 2) {
        return 0;
    }
    if (dist >= limit) {
        return 0;
    }
    if (spanX < 0.1f) {
        spanX = 0.1f;
    }
    if (half < 0.1f) {
        half = 0.1f;
    }
    PF28A118(0x7585, u8) = 0;
    near = x * x + y * y;
    t = 0.04f;
    how = 0;
    sweet = 0;
    if (PF28A118(0x767C, u8) != 0) {
        if (7.5625f * near < limit) {
            PF28A118(0x7585, u8) = 1;
            if (Trait_IsPowerHitterActive()) {
                t += 0.01f;
            }
            if (Trait_IsGrandSlamActive()) {
                t += 0.01f;
            }
            if (Trait_IsWalkOffHomeRunActive()) {
                t += 0.01f;
            }
            if (gMatch[0x6CB] == 0 && near < t) {
                sweet = 1;
            }
        } else if (gMatch[0x6CB] == 1) {
            PF28A118(0x7585, u8) = 2;
        }
    } else if (5.0625f * near < limit) {
        how = 1;
        if (gMatch[0x6CB] == 0 && near < 0.02f) {
            how = 2;
        }
    }
    rate = 0.0f;
    if (half > 0.0f) {
        rate = y / Math_Sqrt(half);
    }
    half = rate * (0.8f + Math_GetAbsoluteFloat(x / wide) / 4.0f);
    half += Math_Sqrt((f32)Rand_Range(100)) / 100.0f;
    if (half > 1.0f) {
        half = 1.0f;
    }
    if (how != 0 && Math_GetAbsoluteFloat(half) > 0.6f) {
        how = 0;
    }
    if (half < 0.0f) {
        half *= 0.8f;
    }
    up = 180.0f * (half * Math_GetAbsoluteFloat(half));
    power = 5.5f;
    power += Pitch_GetHitSpeedBonus(PF28A118(0x7711, u8), (gAtBat + 0x30000 + PF28A118(0x7710, u8))[0x76E0] ) / 20.0f;
    if (PF28A118(0x7715, u8) & 0x20) {
        power += 1.1f;
    }
    speed = 375.0f;
    if (PF28A118(0x7689, u8) == 0) {
        speed += (f32)PF28A118(0x768C, u16);
    }
    speed += (f32)Rand_Range(20);
    if (Player_GetHeavyBallTrait(*(void **)(gMatch + 0x19FA0)) > 0) {
        speed -= 10.0f;
    } else if (Player_GetHeavyBallTrait(*(void **)(gMatch + 0x19FA0)) < 0) {
        speed += 10.0f;
    }
    at = off;
    speed *= 0.0185f;
    if (Pitch_GetArrivalStep(0) <= 2) {
        if (off > 0) {
            if (PF28A118(0x767C, u8) != 0) {
                speed *= 0.98f;
            } else {
                speed *= 0.99f;
            }
        } else if (off < 0) {
            if (PF28A118(0x767C, u8) != 0) {
                speed *= 1.02f;
            } else {
                speed *= 1.01f;
            }
        }
    }
    if (Trait_IsSprayHitterActive()) {
        if (off >= 2) {
            at = off - 2;
        }
    } else if (PF28A118(0x767C, u8) != 0) {
        if (off > 2) {
            at = off + 2;
        }
    }
    rate = timing28A118[at + 8]; speed *= rate;
    if (PF28A118(0x767C, u8) == 0) {
        part = 1.0f;
        part -= 0.25f * (1.0f - Math_GetAbsoluteFloat(half));
        power *= part;
    }
    part = 1.0f; part -= half * half; speed *= part;
    Bat_ApplyWeatherToSpeed(&speed);
    Bat_ApplyHotZoneToSpeed(&speed);
    power += speed;
    rx = x / wide;
    ry = y / 1.5f;
     bat = gAtBat;
    scale = 1.0f;
    if (bat[0x3767C] != 0) {
        limit = Math_Sqrt(limit);
        scale -= 0.07f + 0.03f * (Math_Sqrt(dist) / limit);
        if (bat[0x37585] != 0) {
            scale *= 1.04f;
            if (sweet) {
                scale *= 1.02f;
                if (off == -3) {
                    scale *= 1.015f;
                } else if (off == -2) {
                    scale *= 1.01f;
                }
            }
        } else {
            scale *= 1.0f - 0.3f * (1.0f - Math_GetAbsoluteFloat(half));
        }
        if (rx > 0.0f) {
            scale *= 0.98f + 0.01999998f * (1.0f - rx);
        } else {
            scale *= 0.95f + 0.050000012f * (1.0f + rx);
        }
        scale *= 0.98f + 0.01999998f * (1.0f - Math_GetAbsoluteFloat(ry));
    } else {
        if (how != 0) {
            if (how == 2) {
                scale *= 1.02f;
            }
        } else {
            scale -= 0.1f + 0.5f * Math_GetAbsoluteFloat(rx);
        }
        if (rx > 0.0f) {
            scale *= 0.98f + 0.01999998f * (1.0f - rx);
        } else {
            scale *= 0.95f + 0.050000012f * (1.0f + rx);
        }
        scale *= 0.98f + 0.01999998f * (1.0f - Math_GetAbsoluteFloat(ry));
    }
    power *= scale;
    if (Trait_CalcRunSupport() > 0) {
        power *= 1.04f;
    } else if (Trait_CalcRunSupport() < 0) {
        power *= 0.95f;
    }
    if (Trait_IsLostWinActive()) {
        power *= 1.02f;
    }
    if (Pitch_IsTakenStrike() == 0) {
        power *= 0.9f;
    }
    if (Trait_IsContactHitterActive() && how == 0 && power > 9.5f && power < 13.5f && y >= 0.0f && y / high <= 0.2f) {
        power = 12.5f + (power - 12.0f) / 2.0f;
    } else if (Trait_IsOppositeFieldActive() && how == 0 && x >= 0.0f && y >= 0.0f && off >= 2) {
        power = 10.0f + (f32)Rand_Range(50) / 100.0f;
    }
    if (off > 0 && (Trait_IsOppositeFieldActive() || Trait_IsRefinedActive())) {
        half = 7.5f * (f32)off + (f32)(Rand_Range(40) - 20) / 10.0f;
    } else {
        half = 8.333333f * (f32)off + (f32)(Rand_Range(60) - 30) / 10.0f;
        if (half > 45.0f) {
            half += (f32)Rand_Range(10);
        } else if (half < -45.0f) {
            half -= (f32)Rand_Range(10);
        }
    }
    if (Trait_IsPullHitter()) {
        if (off > 0 && Rand_Range(100) < 90) {
            half -= 30.0f;
        } else if (half > -35.0f) {
            half -= 10.0f;
        }
    }
    half *= (f32)sign;
    half = Bat_AddPitchPull(half);
    if (up >= 0.0f) {
        if (PF28A118(0x767C, u8) != 0) {
            up = Bat_RollQuickSwingAngle(up, y);
        } else if (how == 0) {
            if ((Trait_IsContactHitterActive() || Trait_IsRefinedActive()) && y >= 0.0f && y / high <= 0.2f && power <= 14.0 && power >= 11.0) {
                up = 11.0 + 4.0 * (14.0f - power);
            } else if (Trait_IsOppositeFieldActive() && x >= 0.0f && y >= 0.0f && off >= 2) {
                up = 12.0f + (f32)Rand_Range(100) / 10.0f;
            }
        }
    }
    if (Match_GetBattingDeficit() < 0) {
        power -= 0.2f;
    }
    if (Match_GetBattingDeficit() < -4) {
        power -= 1.0f;
    }
    if (Match_GetBattingDeficit() < -4 && (*(u8 **)lbl_1_bss_12068)[0x803] > 9) {
        power -= 0.5f;
    }
    if (FORM28A118[7] >= 2) {
        power -= 1.0f;
    }
    if (Rand_Range(Player_GetContact(CARD28A118)) > 6 && up > 50.0f) {
        up *= 0.5f;
    }
    if (*(u16 *)(FORM28A118 + 0x3A) == 0) {
        power -= 0.25f;
    }
    if (power > 19.5f) {
        power = 19.5f;
    }
    if (PF28A118(0x767C, u8) != 0) {
        PF28A118(0x75D3, u8) = 8;
        if (PF28A118(0x7585, u8) == 1) {
            if (sweet) {
                PF28A118(0x75D3, u8) |= 1;
            } else {
                PF28A118(0x75D3, u8) |= 2;
            }
        } else {
            PF28A118(0x75D3, u8) |= 4;
        }
    } else {
        PF28A118(0x75D3, u8) = 0;
        if (how == 2) {
            PF28A118(0x75D3, u8) |= 1;
        } else if (how == 1) {
            PF28A118(0x75D3, u8) |= 2;
        } else {
            PF28A118(0x75D3, u8) |= 4;
        }
    }
    if (up >= 90.0f || up <= -90.0f) {
        Sound_PlayBatHit(0);
    } else if (power > 10.5f) {
        Sound_PlayBatHit(3);
    } else if (power > 8.0f) {
        Sound_PlayBatHit(2);
    } else {
        Sound_PlayBatHit(1);
    }
    power *= 0.98f;
    PF28A118(0x75F8, f32) = power * Math_SinDegrees(up);
    power *= Math_CosDegrees(up);
    PF28A118(0x75F4, f32) = power * Math_SinDegrees(half);
    PF28A118(0x75FC, f32) = -1.0f * power * Math_CosDegrees(half);
    PF28A118(0x7600, f32) = 0.0f;
    PF28A118(0x7604, f32) = -0.047229998f;
    PF28A118(0x7608, f32) = 0.0f;
    Bat_SetHitAngles(half, up);
    if (Bat_CanFoulOffBody(x, y, dist)) {
        PF28A118(0x75FC, f32) = 0.0f;
    }
    Ball_KeepStart();
    if (Rand_Range(FORM28A118[0xA])) {
        power *= 0.5f;
    }
    PF28A118(0x75A4, f32) = power;
    HitForecast_PredictLanding();
    HitForecast_Resolve();
    return 1;
}
#pragma fp_contract reset





/* Cosine of an angle in degrees. */
f32 Math_CosDegrees(f32 arg0) {
    return Math_CosFloat(3.1415927f * arg0 / 180.0f);
}

/* Sine of an angle in degrees. */
f32 Math_SinDegrees(f32 arg0) {
    return ((f32 (*)(f32))Math_SinFloat)(3.1415927f * arg0 / 180.0f);
}
#define PF28B27C(off, T) M2C_FIELD(gAtBat + 0x30000, T *, off)
#define CARD28B27C (*(void **)(gMatch + 0x19F10))
/* chance out of a hundred of a good hit, by skill */
const u8 chance28B27C[8] = { 50, 80, 85, 87, 90, 93, 96, 99 };
/* Small field: works out a bunt: missed, good or bad, and where it goes. */
u8 MiniMatch_ResolveBunt(void) {
    extern s8 Pitch_IsTakenStrike(void);
    extern u8 Player_GetContact(void *);
    extern s8 Player_GetBuntTrait(void *);
    extern u8 Player_GetRunSpeed(void *);
    extern s32 Rand_Range(s32);
    extern void Bat_SetHitAngles(f32, f32);
    extern void Sound_PlayBatHit(s32);
    extern void Ball_KeepStart(void);
    extern void HitForecast_PredictLanding(void);
    s16 skill;
    s32 good;
    f32 speed;
    f32 side;
    f32 up;
    if (*(u16 *)(gMiniMatch + 0x1D0) == 2) {
        return 0;
    }
    if (Pitch_IsTakenStrike() == 0 && Player_GetContact(CARD28B27C) < 3) {
        s32 n = 30 - Player_GetContact(CARD28B27C) * 10;
        if (Rand_Range(100) < n) {
            return 0;
        }
    }
    skill = Player_GetContact(CARD28B27C);
    if (Player_GetBuntTrait(CARD28B27C) == 1) {
        skill = (s16)(skill + 1);
    } else if (Player_GetBuntTrait(CARD28B27C) == 2) {
        skill += 2;
    }
    if (PF28B27C(0x76F4, f32) > 145.0f) {
        skill -= 1;
    }
    if (skill < 0) {
        skill = 0;
    }
    if (skill > 7) {
        skill = 7;
    }
    good = chance28B27C[skill] > Rand_Range(99);
    speed = 2.0f;
    if (good) {
        speed += (f32)(Rand_Range(2) - Rand_Range(1));
    } else {
        speed += (f32)(Rand_Range(4) - Rand_Range(1));
    }
    up = -10.0f;
    if (good) {
        up += (f32)(Rand_Range(20) - Rand_Range(10));
    } else {
        up += (f32)(Rand_Range(100) - Rand_Range(50));
    }
    if (!(u8)Bases_HasRunner() && Player_GetRunSpeed(CARD28B27C) > 11) {
        side = -20.0f;
    } else {
        side = 0.0f;
    }
    if (good) {
        side += (f32)(Rand_Range(20) - Rand_Range(10));
    } else {
        side += (f32)(Rand_Range(100) - Rand_Range(50));
    }
    PF28B27C(0x75F8, f32) = speed * Math_SinDegrees(up);
    PF28B27C(0x75F4, f32) = speed * Math_SinDegrees(side);
    PF28B27C(0x75FC, f32) = -1.0f * speed * Math_CosDegrees(side);
    PF28B27C(0x7600, f32) = 0.0f;
    PF28B27C(0x7604, f32) = -0.047229998f;
    PF28B27C(0x7608, f32) = 0.0f;
    Bat_SetHitAngles(side, up);
    Sound_PlayBatHit(0);
    Ball_KeepStart();
    if (speed > 6.0f) {
        speed = 6.0f;
    }
    PF28B27C(0x75A4, f32) = speed;
    HitForecast_PredictLanding();
    return 1;
}
f32 Math_AtanDegrees(f32);
#define OPF28B67C(off, T) M2C_FIELD(gAtBat + 0x30000, T *, off)
/* Small field: the ball gets to the bat: takes the aim of the machine and works out the swing or the bunt. */
u8 MiniMatch_ResolveContact(void) {
    extern void CpuBat_UpdateAim(void);
    extern void MiniMatch_RollContactPoint(void);
    extern u8 MiniMatch_ResolveBunt(void);
    extern u8 MiniMatch_ResolveSwing(void);
    u8 r;
    if (ST287938->run[0].unk4 == 0) {
        return 0;
    }
    if (ST287938->run[0].unk4 == 2) {
        return 0;
    }
    CpuBat_UpdateAim();
    OPF28B67C(0x7668, f32) = OPF28B67C(0x796C, f32);
    OPF28B67C(0x766C, f32) = OPF28B67C(0x7970, f32);
    if (12.6483755f == OPF28B67C(0x766C, f32)) {
        OPF28B67C(0x7682, s16) = 0;
    } else if (OPF28B67C(0x766C, f32) > 12.6483755f) {
        OPF28B67C(0x7682, s16) = Math_AtanDegrees((OPF28B67C(0x766C, f32) - 12.6483755f) / 23.935495f);
    } else {
        OPF28B67C(0x7682, s16) = Math_AtanDegrees((OPF28B67C(0x766C, f32) - 12.6483755f) / 22.552464f);
    }
    OPF28B67C(0x7678, s16) = OPF28B67C(0x7956, u8);
    OPF28B67C(0x767C, u8) = OPF28B67C(0x7952, u8);
    MiniMatch_RollSwingTiming();
    MiniMatch_RollContactPoint();
    if (ST287938->run[0].unk4 == 3) {
        r = MiniMatch_ResolveBunt();
    } else if (ST287938->run[0].unk4 == 1) {
        OPF28B67C(0x769C, f32) = 100.0f;
        r = MiniMatch_ResolveSwing();
    }
    OPF28B67C(0x762C, f32) = 0.0f;
    OPF28B67C(0x75E8, f32) = 0.0f;
    OPF28B67C(0x7630, f32) = 10.26739f;
    OPF28B67C(0x75EC, f32) = 10.26739f;
    if (r) {
        gMiniMatch[0x2D] = 1;
    }
    return r;
}



/* Angle in degrees whose tangent is the number given. */
f32 Math_AtanDegrees(f32 arg0) {
    extern f32 Math_Atan(f32);
    return 180.0f * Math_Atan(arg0) / 3.1415927f;
}

extern f64 asin(f64);
/* Angle whose tangent is the number given. */
f32 Math_Atan(f32 arg0) {
    return asin(arg0);
}

/* Notes how the match ended. */
void Match_SetEndKind(s8 arg0) {
    extern u8 *gMatch;
    gMatch[0x5E] = arg0;
}
/* Tells whether play goes on, the half inning is over or the match has ended. */
s32 Match_CheckEndState(void) {
    extern void Match_CheckRunLimit(void);
    extern void Match_CheckWalkOff(void);
    u8 a = gMatch[0xEDB];
    u8 b = gMatch[0x1777];
    if (gMatch[0x5A] == 0) {
        Match_CheckRunLimit();
    }
    Match_CheckWalkOff();
    if (gMatch[0x59] != 0) {
        Match_SetEndKind(1);
        return 2;
    }
    if (gMatch[0x5A] != 0) {
        Match_SetEndKind(0);
        return 2;
    }
    if (gMatch[0x1C] != 3) return 0;
    if (gMatch[0] >= gMatch[0x28] && gMatch[2] == 1) {
        Match_SetEndKind(0);
        return 2;
    }
    if (gMatch[0] >= gMatch[1]) {
        if (gMatch[2] == 0) {
            u16 x;
            u16 y;
            if (gMatch[3] == 0) {
                x = a;
                y = b;
            } else {
                x = b;
                y = a;
            }
            if (x < y) {
                Match_SetEndKind(2);
                return 2;
            }
        } else if (a != b) {
            Match_SetEndKind(0);
            return 2;
        }
    }
    return 1;
}
/* Small field: tells how far a fielder's throwing motion has gone; 100 means the ball leaves the hand. */
f32 MiniMatch_GetThrowFrame(u8 arg0) {
    f32 r;
    u8 *fd;
    u8 *f;
    if (!QuickPlay_IsActive()) {
        return 0.0f;
    }
    fd = gField;
    f = fd + arg0 * 0x150;
    if ((gField + arg0 * 0x150)[0x2BC] == 8 && (gField + arg0 * 0x150)[0x2BD] == 1) {
        switch (fd[0x26] ) {
        case 1:
            if (ST287938->man[arg0].unk4A >= 3) {
                r = 100.0f;
            }
            break;
        case 2:
            if (ST287938->man[arg0].unk4A >= 3) {
                r = 100.0f;
            }
            break;
        case 3:
        case 4:
            if (ST287938->man[arg0].unk4A >= 4) {
                r = 100.0f;
            }
            break;
        case 5:
            if (ST287938->man[arg0].unk4A >= 4) {
                r = 100.0f;
            }
            break;
        default:
            r = FD287938->fielder[arg0].unk80 + 1.0f;
            break;
        }
    } else {
        r = 0.0f;
    }
    return r;
}



f32 MiniMatch_GetThrowFrame(u8);
f32 MiniMatch_GetBatterX(void);
/* Small field: the same for the fielder being handled. */
f32 MiniMatch_GetCurrentThrowFrame(void)
{
    extern u8 *gField;
    return MiniMatch_GetThrowFrame(gField[0x31FC]);
}

#pragma dont_inline on
/* Small field: tells whether the pitch meets the batter's body. */
s32 MiniMatch_IsBatterHit(void)
{
    extern u8 *gMiniMatch;
    s32 ret = 0;

    if ((s8)gMiniMatch[0x2C3] <= 0) {
        if (MiniMatch_GetBatterX() > 0.0f) {
            f32 v = *(f32 *)(gMiniMatch + 0x208);
            if (v > 6.0f && v < 7.0f) {
                ret = 1;
            }
        } else {
            f32 v = *(f32 *)(gMiniMatch + 0x208);
            if (v < -6.0f && v > -7.0f) {
                ret = 1;
            }
        }
    }
    return ret;
}
#pragma dont_inline reset

void fn_1_28BC04(void)
{
}

void fn_1_28BC08(void)
{
}

/* Small field: moves the ball, whether pitched or hit. */
void MiniMatch_UpdateBall(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E2AC[])(void);
    lbl_1_data_6E2AC[gMiniMatch[0x1FC]]();
}

void fn_1_28BC30(void)
{
}

/* Small field: runs the steps of the ball on its way to the plate. */
void MiniMatch_UpdatePitchedBall(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E2B8[])(void);
    lbl_1_data_6E2B8[gMiniMatch[0x1FD]]();
}

/* Small field: moves the pitch and sees whether it hits the batter or the bat hits it. */
void MiniMatch_UpdatePitchFlight(void) {
    extern u8 *gMiniMatch;
    extern void MiniMatch_MovePitch(void);
    extern void MiniMatch_PutBallInPlay(void);
    MiniMatch_MovePitch();
    if ((u8)MiniMatch_IsBatterHit()) {
        gMiniMatch[1] = 5;
        gMiniMatch[2] = 0;
    } else {
        if (gMiniMatch[0x2D] != 0) {
            MiniMatch_PutBallInPlay();
        }
        if (*(f32 *)(gMiniMatch + 0x20C) >= 1.0f) {
            gMiniMatch[0x1FD]++;
        }
    }
}

/* Small field: moves the pitch from the plate to the catcher. */
void MiniMatch_UpdatePitchPastPlate(void) {
    extern void MiniMatch_MovePitch(void);
    MiniMatch_MovePitch();
    if (*(f32 *)(gMiniMatch + 0x20C) >= 1.0f) {
        gMiniMatch[0x1FD]++;
    }
}

extern void MiniMatch_SetCatcherCatchPose(void);
extern void MiniMatch_ApplyAirDrag(void);
extern void MiniMatch_ApplyGravity(void);
extern void MiniMatch_BounceBall(void);
extern void MiniMatch_AddSlideDust(f32, f32);
extern void MiniMatch_StartBallRolling(void);
extern void MiniMatch_MoveHitBall(void);
extern void MiniMatch_ApplyGroundDrag(void);
/* Small field: the catcher takes the pitch. */
void MiniMatch_CatchPitch(void) {
    Sound_PlayEffect(Engine_GetSound(), 0x2015);
    gMiniMatch[0x1FE] = 0;
    gMiniMatch[0x24] = gMiniMatch[0x532];
    gMiniMatch[0x2E] = 1;
    MiniMatch_SetCatcherCatchPose();
}

void fn_1_28BD88(void) {
    extern void MiniMatch_PutBallInPlay(void);
    MiniMatch_PutBallInPlay();
}

/* Small field: tells whether the pitch is already in the catcher's glove. */
s32 MiniMatch_IsPitchCaught(void) {
    extern u8 *gMiniMatch;
    if (gMiniMatch[0x1FC] == 1 && gMiniMatch[0x1FD] == 2) {
        return 1;
    }
    return 0;
}

/* Small field: tells the runners that the ball has been hit. */
u8 MiniMatch_HasBallBeenHit(void) {
    extern u8 *gMiniMatch;
    return gMiniMatch[0x1FC] == 2;
}

#pragma dont_inline on
/* Small field: tells whether the ball is in play. */
u8 MiniMatch_IsBallInPlay(void) {
    extern u8 *gMiniMatch;
    return gMiniMatch[0x1FC] == 2;
}
#pragma dont_inline reset

/* Small field: moves a ball in play: in the air, rolling or in a hand. */
void MiniMatch_UpdateHitBall(void) {
    extern u8 *gMiniMatch;
    extern void (*lbl_1_data_6E2C8[])(void);
    extern void MiniMatch_UpdateBallSpeed(void);
    MiniMatch_UpdateBallSpeed();
    lbl_1_data_6E2C8[gMiniMatch[0x1FD]]();
}

/* Small field: the ball flies, falls and bounces until it only rolls. */
void MiniMatch_UpdateBallInAir(void) {
    MiniMatch_ApplyAirDrag();
    MiniMatch_ApplyGravity();
    if (*(f32 *)(gMiniMatch + 0x210) <= 0.08f) {
        MiniMatch_BounceBall();
        MiniMatch_AddSlideDust(*(f32 *)(gMiniMatch + 0x208), *(f32 *)(gMiniMatch + 0x20C));
        if (*(f32 *)(gMiniMatch + 0x21C) < 0.125f) {
            MiniMatch_StartBallRolling();
        }
    }
    MiniMatch_MoveHitBall();
}

/* Small field: the ball rolls and slows down. */
void MiniMatch_UpdateBallRolling(void) {
    f32 a = 0.08f;
    (*(u16 *)(gMiniMatch + 0x2C0))++;
    *(f32 *)(gMiniMatch + 0x210) = a;
    if (*(f32 *)(gMiniMatch + 0x204) > 0.8f && (*(u16 *)(gMiniMatch + 4) & 6) == 0) {
        *(f32 *)(gMiniMatch + 0x210) = 0.13f;
    }
    MiniMatch_ApplyGroundDrag();
    MiniMatch_MoveHitBall();
}

/* Small field: the ball stays where the man who holds it is. */
void MiniMatch_KeepBallWithHolder(void) {
    extern u8 *gMiniMatch;
    *(f32 *)(gMiniMatch + 0x208) = *(f32 *)(gMiniMatch + (gMiniMatch[0x24] - 1) * 0x70 + 0x4d4);
    *(f32 *)(gMiniMatch + 0x20c) = *(f32 *)(gMiniMatch + (gMiniMatch[0x24] - 1) * 0x70 + 0x4d8);
    *(f32 *)(gMiniMatch + 0x210) = *(f32 *)(gMiniMatch + (gMiniMatch[0x24] - 1) * 0x70 + 0x4dc);
}

/* Small field: takes the ball away until the next pitch. */
void MiniMatch_ResetBall(void) {
    extern u8 *gMiniMatch;
    gMiniMatch[0x1FC] = 0;
    gMiniMatch[0x1FD] = 0;
    gMiniMatch[0x1FE] = 0;
    gMiniMatch[0x201] = 0;
}

/* Small field: the ball leaves the pitcher's hand. */
void MiniMatch_ReleasePitch(void) {
    extern u8 *gMiniMatch;
    gMiniMatch[0x1FE] = 1;
    gMiniMatch[0x1FC] = 1;
    gMiniMatch[0x1FD] = 0;
}

/* Small field: the ball passes from pitched to in play. */
void MiniMatch_PutBallInPlay(void) {
    extern u8 *gMiniMatch;
    gMiniMatch[0x1FC] = 2;
    gMiniMatch[0x1FD] = 0;
}

/* Small field: the ball stops bouncing and begins to roll. */
void MiniMatch_StartBallRolling(void) {
    extern u8 *gMiniMatch;
    f32 b;
    f32 a = 0.0f;
    *(f32 *)(gMiniMatch + 0x228) = a;
    b = 0.08f;
    *(f32 *)(gMiniMatch + 0x21C) = a;
    *(f32 *)(gMiniMatch + 0x210) = b;
    gMiniMatch[0x1FF] = 2;
    gMiniMatch[0x1FD] = 1;
}

/* Small field: turns the side place of a pitch in the at-bat into metres on the small field. */
f32 MiniMatch_ConvertPlateXToField(f32 arg0) {
    return 0.0626087f * arg0;
}

/* Small field: turns the height of a pitch in the at-bat into metres on the small field. */
f32 MiniMatch_ConvertPlateYToField(f32 arg0) {
    return 0.10097323f * arg0;
}

/* Small field: turns metres to a side into the units of the at-bat. */
f32 MiniMatch_ConvertFieldXToPlate(f32 arg0) {
    return 15.972222f * arg0;
}

/* Small field: turns metres of height into the units of the at-bat. */
f32 MiniMatch_ConvertFieldYToPlate(f32 arg0) {
    return 9.903615f * arg0;
}
void MiniMatch_CalcBreakFrame(void);
#pragma fp_contract off
#pragma opt_dead_assignments off
/* Small field: gives the pitch its start, speed, frames to the plate and break. */
void MiniMatch_InitPitchFlight(void) {
    f32 x, y, z;
    f32 t;
    f32 from;
    f32 r;
    x = MiniMatch_ConvertPlateXToField(OP288C9C->unk37750);
    y = 0.0f;
    z = MiniMatch_ConvertPlateYToField(OP288C9C->unk37754);
    from = -17.44f;
    t = Math_GetAbsolute(y - from);
    ST287938->unk204 = M2C_FIELD(gAtBat + 0x30000, f32 *, 0x76F4);
    if (Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0))) {
        ST287938->ballX = 1.0f;
    } else {
        ST287938->ballX = -1.0f;
    }
    ST287938->ballY = -17.44f;
    ST287938->ballZ = 1.0f;
    ST287938->speedY = 1000.0f * ST287938->unk204 / 3600.0f;
    ST287938->pullX = 0.0f;
    ST287938->pullX = 0.0f;
    ST287938->pullZ = 0.0f;
    t = t / ST287938->speedY;
    ST287938->speedX = (x - ST287938->ballX) / t;
    ST287938->speedZ = (z - ST287938->ballZ) / t;
    ST287938->unk2C2 = ST287938->unk2C3 = 60.0f * t;
    ST287938->unk2C0 = 0;
    MiniMatch_CalcBreakFrame();
    r = MiniMatch_GetPitchSideBreak();
    ST287938->speedX = (x - (f32)(ST287938->unk2C2 - ST287938->unk2C4) * r / 60.0f - ST287938->ballX) / t;
}
#pragma fp_contract reset
#pragma opt_dead_assignments reset


/* Small field: works out when the pitch starts to break. */
void MiniMatch_CalcBreakFrame(void) {
    extern u8 *gAtBat;
    extern u8 *gMatch;
    extern u8 *gMiniMatch;
    extern u8 lbl_1_rodata_2321C[];
    extern s32 Player_GetOwnPitchLateness(s32);
    s8 val;
    if (gAtBat[0x37711] >= 0x1c) {
        val = Player_GetOwnPitchLateness(*(s32 *)(gMatch + 0x19FA0)) + 3;
        if (val > 7) {
            val = 7;
        }
    } else {
        val = *(s8 *)(gMiniMatch + 0x2c2) * lbl_1_rodata_2321C[gAtBat[0x37711]] / 10;
    }
    gMiniMatch[0x2c4] = val;
}

static inline f32 mirrorForSide(u8 side, f32 value) {
    if (side != 1) {
        return value;
    }
    return -value;
}

#pragma dont_inline off
/* Small field: tells how much each type of pitch breaks to the side, mirrored for left-handers. */
f32 MiniMatch_GetPitchSideBreak(void) {
    f32 v;
    if ((gAtBat + 0x30000)[0x7711] >= 0x1C) {
        v = Math_ClampFloat(-0.5f, (f32)Player_GetOwnPitchSideBreak(*(void **)(gMatch + 0x19FA0)) / 50.0f, 0.5f);
    } else {
        v = lbl_1_rodata_231A8_t[(gAtBat + 0x30000)[0x7711]];
    }
    v = mirrorForSide(Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0)), v);
    return v;
}
#pragma dont_inline on
/* Small field: the pitch begins to break. */
void MiniMatch_StartPitchBreak(void) {
    *(f32 *)(gMiniMatch + 0x220) = MiniMatch_GetPitchSideBreak();
}

/* Small field: works out how fast the ball goes and where it will be in a tenth of a second. */
void MiniMatch_UpdateBallSpeed(void) {
    *(f32 *)(gMiniMatch + 0x204) = Math_GetDistance(
        *(f32 *)(gMiniMatch + 0x214),
        *(f32 *)(gMiniMatch + 0x218),
        0.0f,
        0.0f
    );
    if (*(f32 *)(gMiniMatch + 0x204) < 0.005f) {
        *(f32 *)(gMiniMatch + 0x204) = 0.0f;
    }
    *(f32 *)(gMiniMatch + 0x244) = *(f32 *)(gMiniMatch + 0x208) + *(f32 *)(gMiniMatch + 0x214) / 10.0f;
    *(f32 *)(gMiniMatch + 0x248) = *(f32 *)(gMiniMatch + 0x20c) + *(f32 *)(gMiniMatch + 0x218) / 10.0f;
}

extern void MiniMatch_StartPitchBreak(void);
extern const f32 lbl_1_rodata_2344C;
/* Small field: moves the pitch one frame and starts its break in time. */
void MiniMatch_MovePitch(void) {
    if (((s8 *)gMiniMatch)[0x2c3]-- == ((s8 *)gMiniMatch)[0x2c4]) {
        MiniMatch_StartPitchBreak();
    }
    *(f32 *)(gMiniMatch + 0x208) += *(f32 *)(gMiniMatch + 0x214) / 60.0f;
    *(f32 *)(gMiniMatch + 0x20c) += *(f32 *)(gMiniMatch + 0x218) / 60.0f;
    *(f32 *)(gMiniMatch + 0x210) += *(f32 *)(gMiniMatch + 0x21c) / 60.0f;
    *(f32 *)(gMiniMatch + 0x214) += *(f32 *)(gMiniMatch + 0x220) / 60.0f;
    *(f32 *)(gMiniMatch + 0x218) += *(f32 *)(gMiniMatch + 0x224) / 60.0f;
    *(f32 *)(gMiniMatch + 0x21c) += *(f32 *)(gMiniMatch + 0x228) / 60.0f;
}
/* Small field: moves a ball in play one frame without letting it go under the ground. */
void MiniMatch_MoveHitBall(void) {
    ST287938->ballX += ST287938->speedX / 60.0f;
    ST287938->ballY += ST287938->speedY / 60.0f;
    ST287938->ballZ += ST287938->speedZ / 60.0f;
    ST287938->speedX += ST287938->pullX / 60.0f;
    ST287938->speedY += ST287938->pullY / 60.0f;
    ST287938->speedZ += ST287938->pullZ / 60.0f;
    if (ST287938->ballZ < 0.0f) {
        ST287938->ballZ = 0.0f;
    }
    ST287938->unk22C = (u16)Math_GetDistance(ST287938->speedX, ST287938->speedY, 0.0f, 0.0f);
}


/* Small field: shows or hides the ball. */
void MiniMatch_ShowBall(s8 arg0) {
    gMiniMatch[0x1FE] = arg0;
}

/* Small field: the ball bounces. */
void MiniMatch_BounceBall(void) {
    MiniMatch_CalcBounceSpeed();
    *(f32 *)(gMiniMatch + 0x210) = 0.08f;
    gMiniMatch[0x1FF]++;
    gMiniMatch[0x200]++;
}

/* Small field: a bounce takes speed off the ball. */
void MiniMatch_CalcBounceSpeed(void) {
    *(f32 *)(gMiniMatch + 0x214) *= 0.8f;
    *(f32 *)(gMiniMatch + 0x218) *= 0.8f;
    *(f32 *)(gMiniMatch + 0x21C) = 0.32f * Math_GetAbsolute(*(f32 *)(gMiniMatch + 0x21C));
}

/* Small field: the ball in the air falls. */
void MiniMatch_ApplyGravity(void) {
    extern u8 *gMiniMatch;
    *(f32 *)(gMiniMatch + 0x228) = -9.8f;
}

extern const f32 lbl_1_rodata_23460;
extern f32 MiniMatch_GetPitchSideBreak(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void MiniMatch_SetManState(u8 *arg0, int arg1);
extern u8 MiniMatch_ChoosePickoff(void);
extern u8 MiniMatch_AreRunnersSet(void);
extern void MiniMatch_SetPitcherWindupPose(void);
/* Small field: the air slows the ball. */
void MiniMatch_ApplyAirDrag(void) {
    *(f32 *)(gMiniMatch + 0x214) *= 0.997f;
    *(f32 *)(gMiniMatch + 0x218) *= 0.997f;
}

extern const f32 lbl_1_rodata_23354;
/* Small field: the ground slows a rolling ball. */
void MiniMatch_ApplyGroundDrag(void) {
    *(f32 *)(gMiniMatch + 0x214) *= 0.99f;
    *(f32 *)(gMiniMatch + 0x218) *= 0.99f;
}

#pragma dont_inline on
/* Small field: runs the pitcher's steps, unless the match is stopped. */
void MiniMatch_UpdatePitcher(void) {
    extern void (*lbl_1_data_6E2D8[])(void);
    u8 *p = gMiniMatch;
    if (!p[0x51]) {
        lbl_1_data_6E2D8[p[0x4C0]]();
    }
}
#pragma dont_inline reset


extern void MiniMatch_SetPitcherShakenPose(void);
extern void MiniMatch_SetPitcherExhaustedPose(void);
extern void MiniMatch_SetPitcherTiredPose(void);
extern void MiniMatch_SetPitcherReadyPose(void);
extern void MiniMatch_SetPitcherShakenPose(void);
extern void MiniMatch_SetPitcherExhaustedPose(void);
extern void MiniMatch_SetPitcherTiredPose(void);
extern void MiniMatch_SetPitcherReadyPose(void);
/* Small field: the pitcher waits on the mound with the look of how he feels. */
void MiniMatch_StartPitcherWait(void) {
    if (*(void **)(gMatch + 0x19FA0) != 0) {
        gMiniMatch[0x52F] = Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0));
        gMiniMatch[0x4C3] = 1;
        if (*(u16 *)(gMiniMatch + 0x500) != 0) {
            *(u16 *)(gMiniMatch + 0x500) -= 1;
        }
        if (gAtBat[0x37713] != 0) {
            MiniMatch_SetPitcherShakenPose();
        } else {
            s16 v = **(s16 **)(gMatch + 0x19FA4);
            if (v <= -0x32) {
                MiniMatch_SetPitcherExhaustedPose();
            } else if (v <= 0) {
                MiniMatch_SetPitcherTiredPose();
            } else {
                MiniMatch_SetPitcherReadyPose();
            }
        }
        *(u16 *)(gMiniMatch + 0x500) = 0x3C;
        *(f32 *)(gMiniMatch + 0x4E0) = 0.0f;
        *(f32 *)(gMiniMatch + 0x4E4) = 0.0f;
        MiniMatch_NextManState(gMiniMatch + 0x4C0);
    }
}

/* Small field: when all is ready the pitcher starts his windup or throws to a base. */
void MiniMatch_WaitToPitch(void) {
    if (*(u16 *)(gMiniMatch + 0x500) != 0) {
        (*(u16 *)(gMiniMatch + 0x500))--;
    }
    MiniMatch_AnimateFielder(0);
    if (*(u16 *)(gMiniMatch + 0x500) == 0 && gMiniMatch[0x8b0] == 4 && MiniMatch_AreRunnersSet()) {
        gMiniMatch[3] = 0;
        gMiniMatch[0xe] = MiniMatch_ChoosePickoff();
        if (gMiniMatch[0xe] != 0) {
            gMiniMatch[0x1fe] = 1;
            MiniMatch_SetManState(gMiniMatch + 0x4c0, 4);
        } else {
            MiniMatch_SetPitcherWindupPose();
            gMiniMatch[0x59] = 0;
            MiniMatch_NextManState(gMiniMatch + 0x4c0);
        }
    }
}

/* Small field: the pitcher winds up and lets the ball go. */
void MiniMatch_UpdateWindup(void) {
    s32 n;
    MiniMatch_AnimateFielder(0);
    n = (u8)Bases_HasRunner() ? 7 : 9;
    if (gMiniMatch[0x50A] > n - 3) {
        *(f32 *)(gMiniMatch + 0x4E4) = 2.0f;
    }
    MiniMatch_MoveMan(gMiniMatch + 0x4C0);
    if (gMiniMatch[0x50A] > (u32)n) {
        MiniMatch_ThrowPitch();
        MiniMatch_InitPitchFlight();
        MiniMatch_ReleasePitch();
        if (gAtBat[0x37715] & 0x22) {
            MiniMatch_AddFielderMark(0, 0);
        }
        MiniMatch_NextManState(gMiniMatch + 0x4C0);
    }
}

/* GUESS: a number of the original that no code reads (only its place among the constants is known) */
const f32 lbl_1_rodata_23464[1] = { -130.0f };
/* Small field: the pitcher ends his movement and steps back to the rubber. */
void MiniMatch_UpdateFollowThrough(void) {
    s32 n = (u8)Bases_HasRunner() ? 7 : 9;
    if (gMiniMatch[0x50A] > n + 2) {
        *(f32 *)(gMiniMatch + 0x4E4) = -3.0f;
    }
    MiniMatch_MoveMan(gMiniMatch + 0x4C0);
    if (*(f32 *)(gMiniMatch + 0x4D8) < -18.4f) {
        *(f32 *)(gMiniMatch + 0x4D8) = -18.4f;
    }
    MiniMatch_AnimateFielder(0);
}

void MiniMatch_SetManState(u8 *, int);
void MiniMatch_SetPitcherReadyPose(void);
void fn_1_28CBA0(void) {
}

void fn_1_28CBA4(void) {
}

/* Small field: with the ball hit, the pitcher becomes one more fielder. */
void MiniMatch_MakePitcherFielder(void) {
    gMiniMatch[0x4c2] = 1;
    gMiniMatch[0x4c0] = 0;
    gMiniMatch[0x4c1] = 0;
}

/* Small field: puts the pitcher at the start of his steps. */
void MiniMatch_ResetPitcher(void) {
    *(u16 *)(gMiniMatch + 0x500) = 0x1e;
    MiniMatch_SetManState(gMiniMatch + 0x4c0, 0);
    MiniMatch_SetPitcherReadyPose();
}

/* Small field: normal pose of the pitcher before the pitch. */
void MiniMatch_SetPitcherReadyPose(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4c0), 0x4011F460);
    gMiniMatch[0x504] = 0;
}

/* Small field: pose of a pitcher with no strength left. */
void MiniMatch_SetPitcherExhaustedPose(void) {
    *(u16 *)(gMiniMatch + 0x4f6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4c0), 0x40120080);
    gMiniMatch[0x504] = 0;
}

/* Small field: pose of a tired pitcher. */
void MiniMatch_SetPitcherTiredPose(void) {
    *(u16 *)(gMiniMatch + 0x4f6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4c0), 0x401200A0);
    gMiniMatch[0x504] = 0;
}

/* Small field: pose of a pitcher under pressure. */
void MiniMatch_SetPitcherShakenPose(void) {
    *(u16 *)(gMiniMatch + 0x4f6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4c0), 0x40120220);
    gMiniMatch[0x504] = 0;
}
/* Small field: starts the windup, by the pitcher's kind of delivery and whether there are runners. */
void MiniMatch_SetPitcherWindupPose(void) {
    extern u16 Player_GetPitchingForm(void *);
    extern s32 PitchingForm_GetKind(u16);
    s32 r = PitchingForm_GetKind(Player_GetPitchingForm(*(void **)(gMatch + 0x19FA0)));
    *(u16 *)(gMiniMatch + 0x4F6) = 0;
    gMiniMatch[0x504] = 0;
    if ((u8)Bases_HasRunner() != 0) {
        switch (r) {
        case 1: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FDF0); break;
        case 2: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FD88); break;
        case 3: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FE58); break;
        default: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FD20); break;
        }
    } else {
        switch (r) {
        case 1: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FC30); break;
        case 2: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FBB8); break;
        case 3: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FCA8); break;
        default: MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x4C0), 0x4011FB40); break;
        }
    }
}


/* Small field: the catcher's pose as he takes the pitch: high or low, to one side or in the middle. */
void MiniMatch_SetCatcherCatchPose(void) {
    *(u16 *)(gMiniMatch + 0x566) = 0;
    if (*(f32 *)(gMiniMatch + 0x208) > 0.2f) {
        if (*(f32 *)(gMiniMatch + 0x210) > 0.5f) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x530), 0x40121498);
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x530), 0x401214B8);
        }
    } else if (*(f32 *)(gMiniMatch + 0x208) < -0.2f) {
        if (*(f32 *)(gMiniMatch + 0x210) > 0.5f) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x530), 0x40121488);
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x530), 0x401214A8);
        }
    } else {
        MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x530), 0x40121378);
    }
    gMiniMatch[0x574] = 0;
}

extern u8 CpuPitch_PickPickoffBase(void);
extern void MiniMatch_UpdatePitcher(void);
extern void MiniMatch_UpdateFielder(void);
extern void MiniMatch_StartFielderRun(void);
extern u8 MiniMatch_IsBallInPlay(void);
extern void MiniMatch_SetFielderAlert(void);
#pragma dont_inline on
/* Small field: tells whether the pitcher has already started to throw to the plate. */
u8 MiniMatch_HasWindupBegun(void) {
    if (gMiniMatch[0x4C0] > 1 && gMiniMatch[0x50A] > 3) {
        return 1;
    }
    return 0;
}
#pragma dont_inline reset

extern u8 Player_GetThrowingHand(void *);
/* Small field: decides whether the pitcher throws to a base, at most once for each batter. */
u8 MiniMatch_ChoosePickoff(void)
{
  u8 r = CpuPitch_PickPickoffBase();
  if (gMiniMatch[0x1A8] >= 1)
  {
    r = 0;
  }
  gAtBat[0x37584] = r;
  if (r)
  {
    gMiniMatch[0x1A8]++;
  }
  return r;
}

/* Small field: runs the pitcher and the other fielders for one frame. */
void MiniMatch_UpdateFielders(void) {
    for (gMiniMatch[0xF] = 0; gMiniMatch[0xF] < 9; gMiniMatch[0xF]++) {
        if (gMiniMatch[0xF] == 0 && gMiniMatch[0x4C2] == 0) {
            MiniMatch_UpdatePitcher();
        } else {
            MiniMatch_UpdateFielder();
        }
    }
}

extern void (*lbl_1_data_6E2F0[])(void);
extern void MiniMatch_SteerFielder(void *);
extern void MiniMatch_SendInfieldForBunt(void);
extern void MiniMatch_SendInfieldForSteal(void);
extern void MiniMatch_FindFielderBases(void);
extern void MiniMatch_CountFielderTimer(s32);
/* Small field: runs one fielder, who also moves for a bunt or a steal. */
void MiniMatch_UpdateFielder(void) {
    MiniMatch_SteerFielder(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4C0);
    if (*(u16 *)(gMiniMatch + 0x1D6) == 0xA && MiniMatch_HasWindupBegun()) {
        MiniMatch_SendInfieldForBunt();
    } else if (*(s8 *)(gAtBat + 0x37782) >= 0x48
               && gMatch[0x19F50] != 0xFF
               && gMatch[0x19F68] == 0xFF
               && MiniMatch_HasWindupBegun()) {
        MiniMatch_SendInfieldForSteal();
    }
    MiniMatch_CountFielderTimer(gMiniMatch[0xF]);
    lbl_1_data_6E2F0[*(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4C0)]();
    MiniMatch_FindFielderBases();
}

/* Small field: a fielder in his place: crouches when the pitcher starts, or runs if he is told to. */
void MiniMatch_UpdateFielderReady(void) {
    u8 *p = gMiniMatch;
    void *v = *(void **)((gMatch + 0x20000 + p[0xF] * 0x18) - 0x6060);
    if (v != 0) {
        *(u8 *)(p + p[0xF] * 0x70 + 0x52F) = Player_GetThrowingHand(v);
        *(u8 *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4C3) = 1;
        if (*(u16 *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4D0) >= 0x28) {
            MiniMatch_StartFielderRun();
        }
        if (MiniMatch_IsBallInPlay() == 0 && MiniMatch_HasWindupBegun() != 0) {
            MiniMatch_SetFielderAlert();
        }
    }
}

/* Small field: a fielder crouched for the pitch: runs or stands up when the ball is hit. */
void MiniMatch_UpdateFielderAlert(void) {
    u8 *p = gMiniMatch + gMiniMatch[0xf] * 0x70;
    if (*(u16 *)(p + 0x4d0) >= 0x28) {
        MiniMatch_StartFielderRun();
    }
    if (MiniMatch_IsBallInPlay()) {
        MiniMatch_ResetFielder();
    }
}

#pragma dont_inline reset
/* Small field: a fielder runs until the push stops. */
void MiniMatch_UpdateFielderRun(void) {
    MiniMatch_SetManPushedSpeed(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x4c0);
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x4c0);
    MiniMatch_AnimateFielder(gMiniMatch[0xf]);
    if (*(u16 *)(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x4d0) < 0x28) {
        MiniMatch_ResetFielder();
    }
}

void fn_1_28D33C(void) {
    u8 *p = gMiniMatch + gMiniMatch[0xF] * 0x70;
    lbl_1_data_6E318[p[0x4C1]]();
}

extern void (*lbl_1_data_6E318[3])(void);
void MiniMatch_SetFielderHolding(void);
void fn_1_28D36C(void) {
    u8 *p = gMiniMatch + gMiniMatch[0xF] * 0x70;
    p[0x4C1]++;
}

void fn_1_28D390(void) {
    u8 *p = gMiniMatch + gMiniMatch[0xF] * 0x70;
    p[0x4C1]++;
}

void fn_1_28D3B4(void) {
    MiniMatch_SetFielderHolding();
}

void fn_1_28D3B8(void) {
}

s8 MiniMatch_ChooseThrow(u16 *, f32 *);
void MiniMatch_SetFielderThrowing(void);
void fn_1_28D3BC(void) {
}

/* Small field: a fielder with the ball waits for the order of where to throw. */
void MiniMatch_UpdateFielderHold(void) {
    u16 a;
    f32 b;
    if (MiniMatch_ChooseThrow(&a, &b) > 0) {
        *(u16 *)(gMiniMatch + 0x30) = a;
        *(f32 *)(gMiniMatch + 0x34) = b;
        MiniMatch_SetFielderThrowing();
    }
}

void fn_1_28D410(void) {
}

/* Small field: a fielder begins his throw. */
void MiniMatch_StartFielderThrow(void) {
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0, 9);
}

/* Small field: runs the steps of a fielder's throw. */
void MiniMatch_UpdateFielderThrow(void) {
    u8 *p = gMiniMatch + gMiniMatch[0xF] * 0x70;
    lbl_1_data_6E324[p[0x4C1]]();
}

void fn_1_28D464(void) {
    u8 *p = gMiniMatch + gMiniMatch[0xF] * 0x70;
    p[0x4C1]++;
}

/* Small field: the ball leaves the fielder's hand. */
void MiniMatch_ReleaseFielderThrow(void) {
    u8 *p;
    MiniMatch_ThrowBall();
    *(u16 *)(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x500) = 0x3c;
    p = gMiniMatch + gMiniMatch[0xf] * 0x70;
    p[0x4c1]++;
}

/* Small field: a fielder rests a second after his throw. */
void MiniMatch_WaitAfterThrow(void) {
    if (ST287938->man[ST287938->unkF].unk40 != 0) {
        ST287938->man[ST287938->unkF].unk40--;
        return;
    }
    MiniMatch_ResetFielder();
}

#pragma opt_optimizecontrolflow off
/* Small field: puts the nine fielders in their places, with the formation chosen. */
void MiniMatch_PlaceFielders(void) {
    extern f32 lbl_1_data_126950[];
    extern u16 lbl_1_data_6E1F8[];
    void MiniMatch_PlaceInfieldIn(void);
    void fn_1_28DA4C(void);
    void MiniMatch_PlaceInfieldDeep(void);
    void MiniMatch_PlaceOutfieldIn(void);
    void MiniMatch_PlaceOutfieldDeep(void);
    void MiniMatch_PlaceOutfieldNormal(void);
    int Match_IsSeasonMode(void);
    int Match_IsLeagueMode(void);
    u8 i;
    for (i = 0; i < 9; i++) {
        ST287938->man[i].unk3 = 1;
        ST287938->man[i].unk2 = i + 1;
        ST287938->man[i].unk6C = gMatch[i * 0x18 + 0x19F9A];
        ST287938->man[i].unk44 = 0;
        if (gMatch[0x1C] < 2) {
            ST287938->man[i].x = ((Spot287938 *)lbl_1_data_126950)[i].x;
            ST287938->man[i].y = ((Spot287938 *)lbl_1_data_126950)[i].y;
        } else {
            ST287938->man[i].x = ((Spot287938 *)lbl_1_data_126950)[i].x;
            ST287938->man[i].y = ((Spot287938 *)lbl_1_data_126950)[i].y;
        }
        ST287938->man[i].toX = ST287938->man[i].x;
        ST287938->man[i].toY = ST287938->man[i].y;
        if (i == 1) {
            ST287938->man[i].y = 4.0f;
        }
        ST287938->man[i].z = 0.0f;
        ST287938->man[i].unk0 = 0;
        ST287938->man[i].unk1 = 0;
        ST287938->man[i].unk47 = 0;
        ST287938->man[i].unk48 = 0;
        ST287938->man[i].unk8 = 0.0f;
        ST287938->man[i].unkC = 0.0f;
        ST287938->man[i].unk10 = 0;
        ST287938->man[i].unk42 = 0;
        ST287938->man[i].unk36 = lbl_1_data_6E1F8[i];
        ST287938->man[i].unk3C = 4;
        if (ST287938->man[i].unk68 != 0) {
            ST287938->man[i].unk6D = Player_GetThrowingHand(*(void **)(ST287938->man[i].unk68 + 0xC));
            ST287938->man[i].unk6F = Player_GetThrowingHand(*(void **)(ST287938->man[i].unk68 + 0xC));
        } else {
            ST287938->man[i].unk3 = 0;
        }
        if (Match_IsSeasonMode() || Match_IsLeagueMode()) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x4011F460);
            ST287938->man[i].unk44 = 0;
            if (i == 1) {
                MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40121378);
                ST287938->man[i].unk44 = 0;
            }
        }
    }
    if (*(u16 *)(gMiniMatch + 0x1D6) == 0xB) {
        MiniMatch_PlaceInfieldIn();
    } else if (*(u16 *)(gMiniMatch + 0x1D6) == 0xA) {
        fn_1_28DA4C();
    } else if (*(u16 *)(gMiniMatch + 0x1D6) == 0xD) {
        MiniMatch_PlaceInfieldDeep();
    }
    if (*(u16 *)(gMiniMatch + 0x1DA) == 6) {
        MiniMatch_PlaceOutfieldIn();
    } else if (*(u16 *)(gMiniMatch + 0x1DA) == 8) {
        MiniMatch_PlaceOutfieldDeep();
    } else {
        MiniMatch_PlaceOutfieldNormal();
    }
    for (i = 2; i < 9; i++) {
        ST287938->man[i].x = ST287938->man[i].toX;
        ST287938->man[i].y = ST287938->man[i].toY;
        ST287938->man[i].unk47 = 0;
    }
    ST287938->man[0].unk2 = 0;
}
#pragma opt_optimizecontrolflow reset


/* Small field: counts down a wait of one fielder. */
void MiniMatch_CountFielderTimer(s32 arg0) {
    extern u8 *gMiniMatch;
    u8 *p = gMiniMatch + arg0 * 0x70;
    if (*(u16 *)(p + 0x502) != 0) {
        *(u16 *)(p + 0x502) = *(u16 *)(p + 0x502) - 1;
    }
}

extern f32 gInfieldPlacesRight[];
extern u8 lbl_1_data_6E330[];
#pragma opt_common_subs off
/* Small field: normal infield, closer to second for the double play with a runner on first. */
void MiniMatch_PlaceInfieldNormal(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 a;
        u8 *g = gMatch;
        a = g[0x19F50];
        if ((a != 0xFF && g[0x19F68] == 0xFF && i == 2) || (a != 0xFF && g[0x1C] < 2 && i == 1)) {
            *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4EC) = gInfieldPlacesRight[24 + i * 2];
            *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4F0) = gInfieldPlacesRight[25 + i * 2];
        } else {
            *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4EC) = gInfieldPlacesRight[i * 2];
            *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4F0) = gInfieldPlacesRight[i * 2 + 1];
        }
        gMiniMatch[lbl_1_data_6E330[i] * 0x70 + 0x507] = 1;
    }
}
#pragma opt_common_subs reset

void MiniMatch_PlaceInfieldIn(void);
void fn_1_28DA4C(void) {
    MiniMatch_PlaceInfieldIn();
}

/* Small field: the infielders charge for the bunt. */
void MiniMatch_SendInfieldForBunt(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[4];
    extern f32 gInfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 4; i++) {
        *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4ec) = gInfieldPlacesRight[32 + i * 2];
        *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4f0) = gInfieldPlacesRight[32 + i * 2 + 1];
        *(u8 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x507) = 1;
    }
}

/* Small field: the middle infielders go to second for the steal. */
void MiniMatch_SendInfieldForSteal(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[];
    extern f32 gInfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 4; i++) {
        *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4ec) = gInfieldPlacesRight[48 + i * 2];
        *(f32 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x4f0) = gInfieldPlacesRight[48 + i * 2 + 1];
        *(u8 *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70 + 0x507) = 1;
    }
}

/* Small field: infield in. */
void MiniMatch_PlaceInfieldIn(void) {
    typedef struct {
        u8 pad0[0x4ec];
        f32 x;
        f32 y;
        u8 pad1[0x13];
        u8 flag;
    } Obj;
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[];
    extern f32 gInfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 4; i++) {
        ((Obj *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70))->x = gInfieldPlacesRight[8 + i * 2];
        ((Obj *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70))->y = gInfieldPlacesRight[9 + i * 2];
        ((Obj *)(gMiniMatch + lbl_1_data_6E330[i] * 0x70))->flag = 1;
    }
}

/* Small field: infield deep. */
void MiniMatch_PlaceInfieldDeep(void) {
    typedef struct { f32 x; f32 y; u8 pad2[0x13]; u8 on; u8 pad3[0x54]; } E;
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E330[];
    extern f32 gInfieldPlacesRight[];
    #define P ((E *)(gMiniMatch + 0x4ec))
    P[lbl_1_data_6E330[0]].x = gInfieldPlacesRight[16];
    P[lbl_1_data_6E330[0]].y = gInfieldPlacesRight[17];
    P[lbl_1_data_6E330[0]].on = 1;
    P[lbl_1_data_6E330[1]].x = gInfieldPlacesRight[18];
    P[lbl_1_data_6E330[1]].y = gInfieldPlacesRight[19];
    P[lbl_1_data_6E330[1]].on = 1;
    P[lbl_1_data_6E330[2]].x = gInfieldPlacesRight[20];
    P[lbl_1_data_6E330[2]].y = gInfieldPlacesRight[21];
    P[lbl_1_data_6E330[2]].on = 1;
    P[lbl_1_data_6E330[3]].x = gInfieldPlacesRight[22];
    P[lbl_1_data_6E330[3]].y = gInfieldPlacesRight[23];
    P[lbl_1_data_6E330[3]].on = 1;
}

/* Small field: normal outfield. */
void MiniMatch_PlaceOutfieldNormal(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E334[];
    extern f32 gOutfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 3; i++) {
        *(f32 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x4ec) = gOutfieldPlacesRight[i * 2];
        *(f32 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x4f0) = gOutfieldPlacesRight[i * 2 + 1];
        *(u8 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x507) = 1;
    }
}

int MiniMatch_DecideSteal(void);
/* Small field: outfield in. */
void MiniMatch_PlaceOutfieldIn(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E334[];
    extern f32 gOutfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 3; i++) {
        *(f32 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x4ec) = gOutfieldPlacesRight[6 + i * 2];
        *(f32 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x4f0) = gOutfieldPlacesRight[6 + i * 2 + 1];
        *(u8 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x507) = 1;
    }
}

/* Small field: outfield deep. */
void MiniMatch_PlaceOutfieldDeep(void) {
    extern u8 *gMiniMatch;
    extern u8 lbl_1_data_6E334[];
    extern f32 gOutfieldPlacesRight[];
    s32 i;
    for (i = 0; i < 3; i++) {
        *(f32 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x4ec) = gOutfieldPlacesRight[12 + i * 2];
        *(f32 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x4f0) = gOutfieldPlacesRight[12 + i * 2 + 1];
        *(u8 *)(gMiniMatch + lbl_1_data_6E334[i] * 0x70 + 0x507) = 1;
    }
}

/* Small field: pushes a fielder towards the place he has to go and brakes him near it. */
void MiniMatch_SteerFielder(void *arg0) {
    extern u8 Math_ArePointsClose(f32, f32, f32, f32);
    extern void MiniMatch_PushMan(u8 *);
    u8 *p = (u8 *)arg0;
    *(f32 *)(p + 8) = 0.0f;
    *(f32 *)(p + 0xC) = 0.0f;
    *(s16 *)(p + 0x12) = 0;
    if (p[0] <= 2 && p[0x47] != 0) {
        if (Math_ArePointsClose(*(f32 *)(p + 0x14), *(f32 *)(p + 0x18), *(f32 *)(p + 0x2C), *(f32 *)(p + 0x30))) {
            *(f32 *)(p + 8) = 0.0f;
            *(f32 *)(p + 0xC) = 0.0f;
            p[0x47] = 0;
        } else {
            *(s16 *)(p + 0x36) = Math_GetDirTo(*(f32 *)(p + 0x14), *(f32 *)(p + 0x18), *(f32 *)(p + 0x2C), *(f32 *)(p + 0x30));
            MiniMatch_PushMan(p);
            if (Math_GetDistance(*(f32 *)(p + 0x14), *(f32 *)(p + 0x18), *(f32 *)(p + 0x2C), *(f32 *)(p + 0x30)) < 2.0f) {
                *(f32 *)(p + 8) *= 0.6f;
                *(f32 *)(p + 0xC) *= 0.6f;
            }
        }
    }
    *(s16 *)(p + 0x10) = Math_GetDistance(*(f32 *)(p + 8), *(f32 *)(p + 0xC), 0.0f, 0.0f);
}

extern s32 Match_GetBattingDeficit();
extern s32 CpuRun_DecideSteal();
/* Small field: the machine decides a steal; with two outs and a full count the forced runners always go. */
int MiniMatch_DecideSteal(void) {
    s32 ret = 0;
    if (gMatch[0x1a] == 2 && gMatch[0x1b] == 3 && gMatch[0x1c] == 2) {
        if ((gAtBat + 0x30000)[0x7770] == 1) {
            (gAtBat + 0x30000)[0x7770] = 2;
            if ((gAtBat + 0x30000)[0x7771] == 1) {
                (gAtBat + 0x30000)[0x7771] = 2;
                if ((gAtBat + 0x30000)[0x7772] == 1) {
                    (gAtBat + 0x30000)[0x7772] = 2;
                }
            }
            ret = 1;
        }
    } else if (Match_GetBattingDeficit() > -2) {
        ret = CpuRun_DecideSteal();
    }
    return ret;
}

#pragma dont_inline on
/* Small field: if there is a runner, asks the machine whether to steal. */
int MiniMatch_CheckSteal(void) {
    int ret = 0;
    int i;
    u8 *p = gMatch + 0x18;
    int found = 0;
    for (i = 0; i < 3; i++) {
        if ((p + 0x20000)[-0x60c8] != 0xff) {
            found = 1;
        }
        p += 0x18;
    }
    if (found) {
        ret = MiniMatch_DecideSteal();
    }
    return ret;
}
#pragma dont_inline reset


/* Small field: forgets which runners were going. */
void MiniMatch_ClearStealMarks(void) {
    extern u8 *gAtBat;
    gAtBat[0x37770] = 0;
    gAtBat[0x37782] = 0;
    gAtBat[0x37773] = 0;
    gAtBat[0x37771] = 0;
    gAtBat[0x37783] = 0;
    gAtBat[0x37774] = 0;
    gAtBat[0x37772] = 0;
    gAtBat[0x37784] = 0;
    gAtBat[0x37775] = 0;
}

/* The batter (0) and the runners on each base (1-3). */
typedef struct { u8 player; u8 pad[0x17]; } BaseSlot;
typedef struct { u8 pad[0x19F38]; BaseSlot slot[4]; } BaseSlotOwner;
static inline BaseSlot *getBaseSlot(s32 base) {
    return &((BaseSlotOwner *)gMatch)->slot[base];
}

/* Small field: notes for the at-bat which bases have a runner. */
void MiniMatch_MarkRunnersOnBase(void)
{
    s32 i;
    for (i = 0; i < 3; i++) {
        if (getBaseSlot(i)[1].player != 0xFF) {
            gAtBat[i + 0x37770] = 1;
            gAtBat[i + 0x37782] = 0;
            gAtBat[i + 0x37773] = 0;
        }
    }
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
/* Small field: rolls how much head start a stealing runner has, by his stealing ability. */
s8 MiniMatch_RollStealHeadStart(u8 i) {
    s32 v = 60;
    s32 limit = 10;
    if ((gMatch + 0x20000 + i * 0x18 - 0x60C8)[0] != 0xFF && *(void **)(gMatch + 0x20000 + i * 0x18 - 0x60C0) != 0) {
        v = (s16)(Player_GetStealingTrait(*(void **)(gMatch + 0x20000 + i * 0x18 - 0x60C0)) * 3 + 60);
        if (Player_GetStealingTrait(*(void **)(gMatch + 0x20000 + i * 0x18 - 0x60C0)) > 0) {
            v = (s16)(v + 6);
            limit = 5;
        } else if (Player_GetStealingTrait(*(void **)(gMatch + 0x20000 + i * 0x18 - 0x60C0)) < 0) {
            v = (s16)(v - 20);
            limit = 20;
        }
    }
    v = (s16)(v + Rand_Range(40));
    if (i != 1) {
        v = (s16)(v / 3);
    } else if (limit > Rand_Range(100)) {
        v = (s16)(v / 3);
    }
    if (v < 0) {
        v = 0;
    } else if (v > 120) {
        v = 120;
    }
    return v;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset


/* Small field: tells whether there are runners on first and third only. */
int MiniMatch_AreCornersOccupied(void) {
    int ret = 0;
    if (gMatch[0x19F50] != 0xFF && gMatch[0x19F68] == 0xFF && gMatch[0x19F80] != 0xFF) {
        ret = 1;
    }
    return ret;
}
void MiniMatch_PushMan(u8 *arg0);
void MiniMatch_OrderRunnerForward(void);
void MiniMatch_OrderRunnerBack(void);
int MiniMatch_HasRunnerFurtherGoal(void);
int MiniMatch_AreCornersOccupied(void);
s32 MiniMatch_IsPitchCaught(void);
u8 MiniMatch_HasBallBeenHit(void);
u8 MiniMatch_HasWindupBegun(void);
/* Small field: tells each runner to go or come back, by the order given, the pitch and the hit. */
void MiniMatch_OrderRunner(Unk28FA58Elem *who) {
    Man287938 *arg0 = (Man287938 *)who;
    extern s8 MiniMatch_RollStealHeadStart(u8);
    extern u8 Math_ArePointsClose(f32, f32, f32, f32);
    if (arg0->unk0 == 9) {
        return;
    }
    arg0->unk8 = 0.0f;
    arg0->unkC = 0.0f;
    arg0->unk12 = 0;
    switch (arg0->unk0) {
    case 0:
        if ((ST287938->unk1CA == 0x11 || ST287938->unk1CA == 0x12) && (MiniMatch_HasWindupBegun() || gMatch[0x3B] == 2)) {
            if (!((u8)MiniMatch_AreCornersOccupied() && ST287938->unk10 == 3)) {
                (gAtBat + 0x30000)[ST287938->unk10 + 0x776F] = 2;
                (gAtBat + 0x30000)[ST287938->unk10 + 0x7781] = MiniMatch_RollStealHeadStart(ST287938->unk10);
                (gAtBat + 0x30000)[ST287938->unk10 + 0x7772] = 0;
                MiniMatch_OrderRunnerForward();
            }
        } else if (ST287938->unk1CA == 0x13 && ST287938->unk10 == 3 && MiniMatch_HasWindupBegun()) {
            (gAtBat + 0x30000)[ST287938->unk10 + 0x776F] = 2;
            (gAtBat + 0x30000)[ST287938->unk10 + 0x7781] = 100;
            (gAtBat + 0x30000)[ST287938->unk10 + 0x7772] = 0;
            MiniMatch_OrderRunnerForward();
        } else if (ST287938->unk1CA == 0x14 && MiniMatch_HasBallBeenHit()) {
            (gAtBat + 0x30000)[ST287938->unk10 + 0x776F] = 2;
            (gAtBat + 0x30000)[ST287938->unk10 + 0x7781] = 70;
            (gAtBat + 0x30000)[ST287938->unk10 + 0x7772] = 0;
            MiniMatch_OrderRunnerForward();
        } else if (gMiniMatch[0x1AA] != 0) {
            if (!((u8)MiniMatch_AreCornersOccupied() && ST287938->unk10 == 3)) {
                (gAtBat + 0x30000)[ST287938->unk10 + 0x776F] = 2;
                (gAtBat + 0x30000)[ST287938->unk10 + 0x7781] = MiniMatch_RollStealHeadStart(ST287938->unk10);
                (gAtBat + 0x30000)[ST287938->unk10 + 0x7772] = 0;
                MiniMatch_OrderRunnerForward();
            }
        } else if (MiniMatch_HasBallBeenHit() && gMatch[0x1C] == 2 && gMatch[0x1A] == 2 && gMatch[0x1B] == 3) {
            MiniMatch_OrderRunnerForward();
        } else if ((u8)MiniMatch_IsPitchCaught()) {
            (gAtBat + 0x30000)[ST287938->unk10 + 0x776F] = 1;
            MiniMatch_OrderRunnerBack();
        } else if (MiniMatch_HasBallBeenHit()) {
            MiniMatch_OrderRunnerForward();
        }
        break;
    case 5:
        if (*(u16 *)(gMiniMatch + 0x14) >= 0x79 && *(u16 *)(gMiniMatch + 0x14) <= 0x81) {
            if (gMiniMatch[0x23] != 0 && (u8)MiniMatch_HasRunnerFurtherGoal()) {
                MiniMatch_OrderRunnerForward();
            }
        } else if ((u8)MiniMatch_HasRunnerFurtherGoal()) {
            MiniMatch_OrderRunnerForward();
        }
        break;
    case 7:
        if (arg0->unk47 != 0) {
            arg0->unk36 = Math_GetDirTo(arg0->x, arg0->y, arg0->toX, arg0->toY);
            MiniMatch_PushMan((u8 *)arg0);
            if (Math_ArePointsClose(arg0->x, arg0->y, arg0->toX, arg0->toY)) {
                arg0->unk8 = 0.0f;
                arg0->unkC = 0.0f;
                if (arg0->unk48 > 0) {
                    arg0->unk47 = 0;
                }
            } else if (Math_GetDistance(arg0->x, arg0->y, arg0->toX, arg0->toY) < 2.0f) {
                arg0->unk8 *= 0.6f;
                arg0->unkC *= 0.6f;
            }
        }
        break;
    }
    arg0->unk10 = Math_GetDistance(arg0->unk8, arg0->unkC, 0.0f, 0.0f);
}


extern u16 lbl_1_data_6E1F8[];
/* Small field: a fielder stops and goes back to his normal pose. */
void MiniMatch_ResetFielder(void) {
    *(f32 *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4e0) = 0.0f;
    *(f32 *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4e4) = 0.0f;
    if (MiniMatch_IsBallInPlay() == 0) {
        *(u16 *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4f6) = lbl_1_data_6E1F8[gMiniMatch[0xF]];
    }
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0), 0x4011F460);
    (gMiniMatch + gMiniMatch[0xF] * 0x70)[0x504] = 1;
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0, 0);
}

extern s8 MiniMatch_FindFreeMark();
void MiniMatch_StartMark();
/* Small field: a fielder starts to run. */
void MiniMatch_StartFielderRun(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x4c0), 0x401209c0);
    (gMiniMatch + gMiniMatch[0xf] * 0x70)[0x504] = 1;
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x4c0, 2);
}

/* Small field: a fielder crouches for the pitch; the catcher keeps his own pose. */
void MiniMatch_SetFielderAlert(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0), 0x40121548);
    if (gMiniMatch[0xF] == 1) {
        MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0), 0x40121378);
    }
    (gMiniMatch + gMiniMatch[0xF] * 0x70)[0x504] = 0;
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0, 1);
}

/* Small field: a fielder has the ball in his hand. */
void MiniMatch_SetFielderHolding(void) {
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0, 6);
}

/* Small field: a fielder is going to throw. */
void MiniMatch_SetFielderThrowing(void) {
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0xF] * 0x70 + 0x4c0, 8);
}

extern f32 gBasePositions[];
/* Small field: gives the place of the base the ball is thrown to. */
void MiniMatch_GetThrowGoal(f32 *arg0, f32 *arg1) {
    u8 idx = gMiniMatch[0x25];
    if (idx >= 5) {
        return;
    }
    *arg0 = ((f32 (*)[2])gBasePositions)[idx][0];
    *arg1 = ((f32 (*)[2])gBasePositions)[gMiniMatch[0x25]][1];
}
#pragma fp_contract off
#pragma opt_lifetimes off
/* Small field: launches a fielder's throw to a base. */
void MiniMatch_ThrowBall(void) {
    extern f32 lbl_1_data_6E338[];
    f32 toX;
    f32 toY;
    f32 sx;
    f32 sy;
    f32 v;
    f32 t;
    f32 k;
    ST287938->unk1FD = 0;
    ST287938->unk1FE = 1;
    ST287938->ballX = lbl_1_data_6E338[0] + ST287938->man[ST287938->unkF].x;
    ST287938->ballY = lbl_1_data_6E338[1] + ST287938->man[ST287938->unkF].y;
    ST287938->ballZ = lbl_1_data_6E338[2] + ST287938->man[ST287938->unkF].z;
    MiniMatch_GetThrowGoal(&toX, &toY);
    Math_GetDirVector(Math_GetDirTo(ST287938->ballX, ST287938->ballY, toX, toY), &sx, &sy);
    if (ST287938->unk34 > 60.0f) {
        v = 27.8f;
    } else if (ST287938->unk34 > 42.0f) {
        v = 27.8f;
    } else if (ST287938->unk34 > 25.0f) {
        v = 27.8f;
    } else if (ST287938->unk34 > 7.0f) {
        v = 27.8f;
    } else {
        v = 10.0f;
    }
    k = 1.0f;
    v = v * k;
    t = ST287938->unk34 / v;
    ST287938->speedZ = 4.9f * t + (1.5f - ST287938->ballZ) / t;
    if (ST287938->speedZ > v) {
        ST287938->speedZ = v;
    }
    ST287938->speedX = v * sx;
    ST287938->speedY = v * sy;
    ST287938->pullX = 0.0f;
    ST287938->pullY = 0.0f;
    ST287938->pullZ = 0.0f;
    gMiniMatch[0x24] = 0;
}
#pragma fp_contract reset
#pragma opt_lifetimes reset


extern void (*lbl_1_data_6E348[])(void);
void MiniMatch_ReplaceBatterInStance(void);
void MiniMatch_MakePitcherFielder(void);
/* Small field: tells which base the buttons order the throw to. */
u32 MiniMatch_ReadThrowOrder(void) {
    u16 v = *(u16 *)(gMiniMatch + gMiniMatch[0xf] * 0x70 + 0x4d2);
    if (v & 4) return 5;
    if (v & 0x80) return 4;
    if (v & 0x200) return 3;
    if (v & 0x40) return 2;
    if (v & 0x100) return 1;
    return 0;
}

#pragma dont_inline on
/* Small field: takes the order of throw and gives its direction and distance; none to the base he stands on. */
s8 MiniMatch_ChooseThrow(u16 *arg0, f32 *arg1) {
    Spot287938 *p;
    Man287938 *man;
    u32 r;
    man = &ST287938->man[ST287938->unkF];
    r = MiniMatch_ReadThrowOrder();
    if ((u8)r == 0) {
        return 0;
    }
    if ((u8)r == (s8)(gField + gField[0x31FC] * 0x150)[0x2F3]) {
        return -1;
    }
    if ((u8)r == 5) {
        return -1;
    }
    ST287938->unk25 = r;
    p = SPOT287938;
    
    *arg0 = Math_GetDirTo(man->x, man->y, SPOT287938[(u8)r].x, p[(u8)r].y);
    *arg1 = Math_GetDistance(man->x, man->y, SPOT287938[(u8)r].x, SPOT287938[(u8)r].y);
    return (s8)ST287938->unk25;
}
#pragma dont_inline reset
extern void (*lbl_1_data_6E348[])(void);
#pragma dont_inline on
/* Small field: runs the batter's steps. */
void MiniMatch_UpdateBatter(void) {
    lbl_1_data_6E348[gMiniMatch[0x8b0]]();
}
#pragma dont_inline reset

void MiniMatch_BringBatter(void);
void MiniMatch_PlaceBatter(void);
void MiniMatch_ResetOrders(void);
void fn_1_28F0D8(void) {
    u8 *p = gMatch;
    if (*(int *)(p + 0x19F10) != 0) {
        if (*(int *)(p + 0x19EF0) == 0) {
            MiniMatch_BringBatter();
        }
    }
}

void MiniMatch_SetBatterStandPose(void);
void MiniMatch_NextManState(u8 *);

/* Small field: the batter stands and gets ready to step in. */
void MiniMatch_StartBatterEntry(void) {
    MiniMatch_SetBatterStandPose();
    MiniMatch_NextManState(gMiniMatch + 0x8b0);
}

u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);
/* Small field: when his movement ends, the batter takes his place at the plate. */
void MiniMatch_UpdateBatterEntry(void) {
    gMiniMatch[0x1a] = 0;
    if (((u8 (*)(int))MiniMatch_AnimateRunner)(0)) {
        MiniMatch_PlaceBatter();
    }
}

/* Small field: the batter is in his stance and waits for the pitch. */
void MiniMatch_FinishBatterEntry(void) {
    if (((u8 (*)(int))MiniMatch_AnimateRunner)(0)) {
        MiniMatch_ReplaceBatterInStance();
        MiniMatch_NextManState(gMiniMatch + 0x8b0);
    }
}

/* Small field: with the pitch near, the batter decides and starts his swing or his bunt. */
void MiniMatch_UpdateBatterStance(void) {
    u16 v;
    if (*(u16 *)(gMiniMatch + 0x8b4) == 3 && MiniMatch_HasWindupBegun()) {
        MiniMatch_SetBatterBuntPose();
    }
    if ((s32)gMiniMatch[0x2c3] == 8) {
        MiniMatch_DecideSwing();
        v = *(u16 *)(gMiniMatch + 0x8b4);
        if ((u16)(v + 0xFFFF) <= 1) {
            gAtBat[0x3767a] = 1;
            MiniMatch_SetBatterSwingPose();
            MiniMatch_NextManState(gMiniMatch + 0x8b0);
        } else if (v == 3) {
            gAtBat[0x3767a] = 4;
            MiniMatch_SetBatterBuntPose();
            MiniMatch_SetManState(gMiniMatch + 0x8b0, 6);
        }
    }
}

#pragma dont_inline on
/* Small field: the batter swings; if he hits the ball he runs and the play begins. */
void MiniMatch_UpdateBatterSwing(void) {
    MiniMatch_AnimateRunner(0);
    if ((s8)gMiniMatch[0x2c3] == 0 && MiniMatch_ResolveContact()) {
        MiniMatch_StartBatterRun();
        MiniMatch_MakePitcherFielder();
        gMiniMatch[1] = 7;
        MiniMatch_SetRunnerRunPose(0);
    }
}

#pragma dont_inline on
/* Small field: the batter bunts; if he touches the ball he runs and the play begins. */
void MiniMatch_UpdateBatterBunt(void) {
    MiniMatch_AnimateRunner(0);
    if ((s8)gMiniMatch[0x2c3] == 0 && MiniMatch_ResolveContact()) {
        MiniMatch_StartBatterRun();
        MiniMatch_MakePitcherFielder();
        gMiniMatch[1] = 7;
        gMatch[0x3b] = 4;
        MiniMatch_SetRunnerRunPose(0);
    }
}
#pragma dont_inline reset
u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);
void fn_1_28F368(void) {
}

#pragma dont_inline on
/* Small field: tells whether the batter is at the plate and the ball is not in play. */
u8 MiniMatch_IsBatterUp(void) {
    if (gMiniMatch[0x8b0] < 2) {
        return 0;
    }
    return MiniMatch_IsBallInPlay() == 0;
}
#pragma dont_inline reset
/* Small field: tells on which side of the plate the batter stands. */
f32 MiniMatch_GetBatterX(void) {
    if (Player_GetBattingSide(*(void **)(gMatch + 0x19F10)) == 1) {
        return 6.0f;
    }
    if (Player_GetBattingSide(*(void **)(gMatch + 0x19F10)) == 2) {
        if (Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0))) {
            return -6.0f;
        }
        return 6.0f;
    }
    return -6.0f;
}

/* Small field: tells whether the batter bats left-handed against this pitcher. */
u8 MiniMatch_IsBatterLeftSide(void) {
    if (Player_GetBattingSide(*(void **)(gMatch + 0x19F10)) == 1) {
        return 1;
    }
    if (Player_GetBattingSide(*(void **)(gMatch + 0x19F10)) == 2) {
        return Player_GetThrowingHand(*(void **)(gMatch + 0x19FA0)) == 0;
    }
    return 0;
}

/* Small field: the same for the batter of the at-bat that is being shown. */
u8 MiniMatch_IsAtBatLeftSide(void) {
    if (Player_GetBattingSide(*(void **)(gAtBat + 0x37C60)) == 1) {
        return 1;
    }
    if (Player_GetBattingSide(*(void **)(gAtBat + 0x37C60)) == 2) {
        return Player_GetThrowingHand(*(void **)(gAtBat + 0x37C6C)) == 0;
    }
    return 0;
}

extern void MiniMatch_SetBatterStancePose(void);
/* Small field: puts the batter at the plate in his stance. */
void MiniMatch_PlaceBatter(void) {
    *(u16 *)(gMiniMatch + 0x8f0) = 0;
    *(f32 *)(gMiniMatch + 0x8c4) = MiniMatch_GetBatterX();
    *(f32 *)(gMiniMatch + 0x8cc) = 0.0f;
    gMiniMatch[0x91e] = Player_GetBattingSide(*(void **)(gMatch + 0x19F10));
    gMiniMatch[0x91f] = MiniMatch_IsBatterLeftSide();
    *(f32 *)(gMiniMatch + 0x8c8) = 0.0f;
    *(u16 *)(gMiniMatch + 0x8e6) = 0xb4;
    *(f32 *)(gMiniMatch + 0x8d0) = 0.0f;
    *(f32 *)(gMiniMatch + 0x8d4) = 0.0f;
    gMiniMatch[0x8b3] = 1;
    gMiniMatch[0x8b0] = 3;
    gMiniMatch[0x8b2] = 10;
    MiniMatch_SetManState(gMiniMatch + 0x8b0, 3);
    MiniMatch_SetBatterStancePose();
}

void MiniMatch_SetBatterStancePose(void);
/* Small field: puts the batter again in his stance without touching his height. */
void MiniMatch_ReplaceBatterInStance(void) {
    *(u16 *)(gMiniMatch + 0x8f0) = 0;
    *(f32 *)(gMiniMatch + 0x8c4) = MiniMatch_GetBatterX();
    gMiniMatch[0x91e] = Player_GetBattingSide(*(void **)(gMatch + 0x19F10));
    gMiniMatch[0x91f] = MiniMatch_IsBatterLeftSide();
    *(f32 *)(gMiniMatch + 0x8c8) = 0.0f;
    *(u16 *)(gMiniMatch + 0x8e6) = 0xb4;
    *(f32 *)(gMiniMatch + 0x8d0) = 0.0f;
    *(f32 *)(gMiniMatch + 0x8d4) = 0.0f;
    gMiniMatch[0x8b3] = 1;
    gMiniMatch[0x8b0] = 3;
    gMiniMatch[0x8b2] = 10;
    MiniMatch_SetManState(gMiniMatch + 0x8b0, 3);
    MiniMatch_SetBatterStancePose();
}

/* GUESS: a number of the original that no code reads (only its place among the constants is known) */
const f32 lbl_1_rodata_23484[1] = { -9.0f };
/* Small field: the batter leaves for first base. */
void MiniMatch_StartBatterRun(void) {
    gMiniMatch[0x8b2] = 0xb;
    *(f32 *)(gMiniMatch + 0x8dc) = 19.4f;
    *(f32 *)(gMiniMatch + 0x8e0) = -19.4f;
    *(u16 *)(gMiniMatch + 0x8e6) = Math_GetDirTo(*(f32 *)(gMiniMatch + 0x8c4), *(f32 *)(gMiniMatch + 0x8c8), *(f32 *)(gMiniMatch + 0x8dc), *(f32 *)(gMiniMatch + 0x8e0));
    gMiniMatch[0x91f] = 0;
    MiniMatch_SetRunnerRunPose(0);
    MiniMatch_SetManRunSpeed(gMiniMatch + 0x8b0);
    gMiniMatch[0x8f5] = 1;
    MiniMatch_SetManState(gMiniMatch + 0x8b0, 1);
}

/* Small field: brings the batter to the plate and, if he is new, forgets the orders given. */
void MiniMatch_BringBatter(void) {
    u32 cur = *(u32 *)(gMiniMatch + 0x48);
    u32 v = *(u32 *)(gMatch + 0x19F10);
    if (v != cur || cur == 0) {
        *(u32 *)(gMiniMatch + 0x48) = v;
        MiniMatch_PlaceBatter();
        MiniMatch_ResetOrders();
    } else {
        MiniMatch_PlaceBatter();
    }
    gMiniMatch[0x8b3] = 1;
    *(u16 *)(gMiniMatch + 0x8b4) = 1;
}

void MiniMatch_ResetOrders(void);
/* Small field: the batter stands. */
void MiniMatch_SetBatterStandPose(void) {
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x8b0), 0x4011F4F0);
    gMiniMatch[0x8f4] = 0;
}

/* Small field: the batter in his stance. */
void MiniMatch_SetBatterStancePose(void) {
    *(u16 *)(gMiniMatch + 0x8e6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x8b0), 0x40120400);
    gMiniMatch[0x8f4] = 0;
}

void MiniMatch_SetBatterSwingPose(void);
/* Small field: the batter swings. */
void MiniMatch_SetBatterSwingPose(void) {
    *(u16 *)(gMiniMatch + 0x8e6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x8b0), 0x40120410);
    gMiniMatch[0x8f4] = 0;
}

extern f32 lbl_1_rodata_23488;
extern f32 lbl_1_rodata_2348C;
/* Small field: the batter shows the bunt. */
void MiniMatch_SetBatterBuntPose(void) {
    *(u16 *)(gMiniMatch + 0x8e6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x8b0), 0x40120460);
    gMiniMatch[0x8f4] = 0;
}

/* Small field: the batter hit by the pitch. */
void MiniMatch_SetBatterHurtPose(void) {
    *(u16 *)(gMiniMatch + 0x8e6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + 0x8b0), 0x401204F0);
    gMiniMatch[0x8f4] = 0;
}

/* Small field: a runner stands. */
void MiniMatch_SetRunnerStandPose(s32 arg0) {
    *(u16 *)(gMiniMatch + arg0 * 0x70 + 0x8e6) = 0;
    MiniMatch_SetManMovement((Unk28FA58Elem *)(gMiniMatch + arg0 * 0x70 + 0x8b0), 0x4011F4F0);
    gMiniMatch[arg0 * 0x70 + 0x8f4] = 0;
}

#pragma dont_inline on
/* Small field: a runner runs. */
void MiniMatch_SetRunnerRunPose(s32 arg0) {
    extern u8 *gMiniMatch;
    MiniMatch_SetManMovement(&GAME_EAD8->unk8B0[arg0], 0x40120708);
    GAME_EAD8->unk8B0[arg0].unk44 = 1;
}
#pragma dont_inline reset

/* Small field: runs the batter and the three runners for one frame. */
void MiniMatch_UpdateRunners(void) {
    extern u8 *gMiniMatch;
    for (GAME_EAD8->unk10 = 0; GAME_EAD8->unk10 < 4; GAME_EAD8->unk10++) {
        if (GAME_EAD8->unk10 == 0 && GAME_EAD8->unk8B0[0].unk2 == 10) {
            MiniMatch_UpdateBatter();
        } else {
            MiniMatch_UpdateRunner();
        }
    }
}

/* Small field: gives a runner his orders and runs his present step. */
void MiniMatch_UpdateRunner(void) {
    extern u8 *gMiniMatch;
    MiniMatch_OrderRunner(&GAME_EAD8->unk8B0[GAME_EAD8->unk10]);
    lbl_1_data_6E368[GAME_EAD8->unk8B0[GAME_EAD8->unk10].unk0]();
}

/* Small field: runs the steps of a runner on base before the pitch. */
void MiniMatch_UpdateRunnerOnBase(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E390[GAME_EAD8->unk8B0[GAME_EAD8->unk10].unk1]();
}
/* Small field: when the pitcher is set, the runner starts to take his lead. */
void MiniMatch_StartRunnerLead(void) {
    extern f32 lbl_1_data_6E1D8[];
    extern void MiniMatch_SetManLeadSpeed(u8 *);
    extern void MiniMatch_NextManStep(u8 *);
    gMiniMatch[0x40] = 1;
    ST287938->run[ST287938->unk10].x = SPOT287938[ST287938->unk10].x;
    ST287938->run[ST287938->unk10].y = SPOT287938[ST287938->unk10].y;
    if (ST287938->man[0].unk0 == 1) {
        ST287938->run[ST287938->unk10].toX = ((Spot287938 *)lbl_1_data_6E1D8)[ST287938->unk10].x;
        ST287938->run[ST287938->unk10].toY = ((Spot287938 *)lbl_1_data_6E1D8)[ST287938->unk10].y;
        ST287938->run[ST287938->unk10].unk36 = Math_GetDirTo(ST287938->run[ST287938->unk10].x, ST287938->run[ST287938->unk10].y, ST287938->run[ST287938->unk10].toX, ST287938->run[ST287938->unk10].toY);
        MiniMatch_SetManLeadSpeed((u8 *)&ST287938->run[ST287938->unk10]);
        ST287938->run[ST287938->unk10].unk40 = 30;
        MiniMatch_NextManStep((u8 *)&ST287938->run[ST287938->unk10]);
    }
}


extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_SetManStep(void *, s32);
int Match_GetBattingTeamNumber(void);
s32 MiniMatch_IsMachineSide();
/* Small field: the runner walks to the end of his lead. */
void MiniMatch_UpdateRunnerLeadOff(void) {
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    {
        u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            gMiniMatch[0x40] = 0;
            MiniMatch_AddRunnerProgress(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
            MiniMatch_NextManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
        }
    }
}

/* Small field: a runner with his lead goes or comes back when told; the machine's steal starts here. */
void MiniMatch_UpdateRunnerLeading(void) {
    if (gMiniMatch[0x10] == 1 && gMiniMatch[0x1a9] != 0 && MiniMatch_IsMachineSide((u8)Match_GetBattingTeamNumber()) && MiniMatch_HasWindupBegun()) {
        gMiniMatch[0x1aa] = 1;
    }
    if (MiniMatch_IsRunnerSent()) {
        MiniMatch_AdvanceRunner();
    } else if (MiniMatch_IsRunnerCalledBack()) {
        MiniMatch_SendRunnerBack();
    }
}

void fn_1_28FE50(void) {
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    if (*(u16 *)(p + 0x8f0) != 0) {
        *(u16 *)(p + 0x8f0) -= 1;
    } else {
        MiniMatch_MoveMan(p + 0x8b0);
        p = gMiniMatch + gMiniMatch[0x10] * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            MiniMatch_SetManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0, 0);
        }
    }
}

/* Small field: runs the steps of the batter on his way to first. */
void MiniMatch_UpdateBatterRunner(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3A0[GAME_EAD8->unk8B0[GAME_EAD8->unk10].unk1]();
}

/* Small field: the batter runs to first and arrives. */
void MiniMatch_RunToFirst(void) {
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    if (Bases_IsPointOnBase(((s8)p[0x8f5] >> 1) + 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_ReachNextBase();
    }
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
}

extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_ReachNextBase(void);
extern void MiniMatch_SetManRunSpeed(u8 *);
void fn_1_28FF98(void) {
}

void fn_1_28FF9C(void) {
}

/* Small field: runs the steps of a runner going to the next base. */
void MiniMatch_UpdateRunnerAdvance(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3B0[GAME_EAD8->unk8B0[GAME_EAD8->unk10].unk1]();
}

/* Small field: a runner turns towards the next base and starts to run. */
void MiniMatch_StartRunnerAdvance(void) {
    u8 *p = gMiniMatch;
    u16 a = Math_GetDirTo(*(f32 *)(p + p[0x10] * 0x70 + 0x8c4), *(f32 *)(p + p[0x10] * 0x70 + 0x8c8), *(f32 *)(p + p[0x10] * 0x70 + 0x8dc), *(f32 *)(p + p[0x10] * 0x70 + 0x8e0));
    *(u16 *)(p + p[0x10] * 0x70 + 0x8e6) = a;
    MiniMatch_SetManRunSpeed(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_SetRunnerRunPose(gMiniMatch[0x10]);
    MiniMatch_NextManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
}

/* Small field: a runner runs to the next base, and turns back if he is called. */
void MiniMatch_RunToNextBase(void) {
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    if (Bases_IsPointOnBase(((s8)p[0x8f5] >> 1) + 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_ReachNextBase();
    }
    if (MiniMatch_IsRunnerCalledBack()) {
        MiniMatch_SendRunnerBack();
    }
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_AnimateRunner(gMiniMatch[0x10]);
}

void fn_1_29010C(void) {}

void fn_1_290110(void) {}

/* Small field: runs the steps of a runner going back. */
void MiniMatch_UpdateRunnerReturn(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3C0[GAME_EAD8->unk8B0[GAME_EAD8->unk10].unk1]();
}

/* Small field: a runner turns towards the base behind him. */
void MiniMatch_StartRunnerReturn(void) {
    *(u16 *)(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8e6) = Math_GetDirTo(*(f32 *)(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8c4), *(f32 *)(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8c8), *(f32 *)(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8dc), *(f32 *)(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8e0));
    MiniMatch_SetManRunSpeed(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_NextManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
}

void MiniMatch_ReachBaseBehind(void);
/* Small field: a runner runs back until he is on his base. */
void MiniMatch_RunBackToBase(void) {
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    if (Bases_IsPointOnBase((s8)p[0x8f5] >> 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_ReachBaseBehind();
    }
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
}

void fn_1_290248(void) {}

void fn_1_29024C(void) {}

void fn_1_290250(void) {
    if (MiniMatch_IsRunnerSent()) {
        MiniMatch_AdvanceRunner();
    } else if (MiniMatch_IsRunnerCalledBack()) {
        MiniMatch_SendRunnerBack();
    }
}

/* Small field: runs the steps of a runner who has just reached a base. */
void MiniMatch_UpdateRunnerAtBase(void) {
    extern u8 *gMiniMatch;
    lbl_1_data_6E3D0[GAME_EAD8->unk8B0[GAME_EAD8->unk10].unk1]();
}

extern void MiniMatch_SetManSlowSpeed(u8 *);
extern void MiniMatch_MoveMan(u8 *);
extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_SetManStep(void *, s32);
/* Small field: a runner who arrives goes on to the middle of the base. */
void MiniMatch_StepOntoBase(void) {
    MiniMatch_SetManSlowSpeed(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    {
        u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            MiniMatch_SetManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0, 1);
        }
    }
}

/* Small field: a runner on a base leaves for the next one if he is told. */
void MiniMatch_WaitOnBase(void) {
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    if ((s8)p[0x8f5] >= 8) {
        fn_1_2909D4();
    } else if (MiniMatch_IsRunnerSent()) {
        MiniMatch_AimAtNextBase();
    }
}

/* Small field: once off the base, the runner goes for the next one. */
void MiniMatch_LeaveBase(void) {
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    if (!Bases_IsPointOnBase(((s8)p[0x8f5] >> 1) + 1, *(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8))) {
        MiniMatch_AddRunnerProgress(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
        MiniMatch_AdvanceRunner();
    }
}

void fn_1_290434(void) {
}

/* Small field: a runner who came back goes on to the middle of the base. */
void MiniMatch_StepBackOntoBase(void) {
    MiniMatch_SetManSlowSpeed(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    {
        u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
        if (Math_ArePointsClose(*(f32 *)(p + 0x8c4), *(f32 *)(p + 0x8c8), *(f32 *)(p + 0x8dc), *(f32 *)(p + 0x8e0))) {
            MiniMatch_SetManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0, 1);
        }
    }
}

void fn_1_2904D8(void) {}

void fn_1_2904DC(void) {
    MiniMatch_SetManPushedSpeed(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_MoveMan(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
}

void fn_1_290534(void) {}

void fn_1_290538(void) {}

#pragma optimize_for_size off
/* Small field: takes the runners off the bases. */
void MiniMatch_ResetRunners(void) {
    u8 i;
    GAME_EAD8->unk8B0[0].unk0 = 0;
    for (i = 1; i < 4; i++) {
        GAME_EAD8->unk8B0[i].unk3[0] = 0;
        GAME_EAD8->unk8B0[i].unk0 = 9;
        MiniMatch_SetManMovement(&GAME_EAD8->unk8B0[i], 0x4011F4F0);
        GAME_EAD8->unk8B0[i].unk44 = 0;
    }
    *(u16 *)&GAME_EAD8->unk8B0[0].unk3[1] = 1;
}

/* Small field: puts the runners of the match on their bases. */
void MiniMatch_PlaceRunners(void) {
    u8 i;
    f32 z = 0.0f;
    for (i = 1; i < 4; i++) {
        if (*(void **)(gMatch + i * 0x18 + 0x19F40) != 0) {
            *(void **)(gAtBat + i * 4 + 0x37C94) = *(void **)(gMatch + i * 0x18 + 0x19F40);
            *(f32 *)(gMiniMatch + i * 0x70 + 0x8C4) = gBasePositions[i * 2];
            *(f32 *)(gMiniMatch + i * 0x70 + 0x8C8) = gBasePositions[i * 2 + 1];
            *(f32 *)(gMiniMatch + i * 0x70 + 0x8CC) = z;
            (gMiniMatch + i * 0x70)[0x8B3] = 1;
            (gMiniMatch + i * 0x70)[0x8B0] = 0;
            (gMiniMatch + i * 0x70)[0x8B1] = 0;
            *(s8 *)(gMiniMatch + i * 0x70 + 0x8F5) = i * 2;
            *(u16 *)(gMiniMatch + i * 0x70 + 0x8E6) = 0;
            (gMiniMatch + i * 0x70)[0x91F] = 0;
            MiniMatch_SetRunnerStandPose(i);
        } else {
            (gMiniMatch + i * 0x70)[0x8B3] = 0;
            (gMiniMatch + i * 0x70)[0x8B0] = 9;
        }
    }
}


/* Small field: a runner is half a base further. */
void MiniMatch_AddRunnerProgress(u8 *arg0) {
    arg0[0x45] = arg0[0x45] + 1;
}

/* Small field: a runner is half a base further back. */
void MiniMatch_TakeRunnerProgress(u8 *arg0) {
    arg0[0x45] = arg0[0x45] - 1;
}

/* Small field: sends a runner to the next base. */
void MiniMatch_AdvanceRunner(void) {
    u8 i = (ST287938->run[ST287938->unk10].unk45 >> 1) + 1;
    if (i <= 4) {
        ST287938->run[ST287938->unk10].toX = SPOT287938[i].x;
        ST287938->run[ST287938->unk10].toY = SPOT287938[i].y;
        ST287938->run[ST287938->unk10].way = Math_GetDirTo(ST287938->run[ST287938->unk10].x, ST287938->run[ST287938->unk10].y, ST287938->run[ST287938->unk10].toX, ST287938->run[ST287938->unk10].toY);
        MiniMatch_SetManState((u8 *)&ST287938->run[ST287938->unk10], 2);
    }
}

#pragma opt_lifetimes off
/* Small field: sends a runner back to the base behind. */
void MiniMatch_SendRunnerBack(void) {
    u8 i = (ST287938->run[ST287938->unk10].unk45 >> 1);
    if (i == 0) {
        i = 1;
    }
    ((Man287938 *)(gMiniMatch + 0x8B0))[ST287938->unk10].toX = SPOT287938[i].x;
    ST287938->run[ST287938->unk10].toY = SPOT287938[i].y;
    ST287938->run[ST287938->unk10].way = Math_GetDirTo(ST287938->run[ST287938->unk10].x, ST287938->run[ST287938->unk10].y, ST287938->run[ST287938->unk10].toX, ST287938->run[ST287938->unk10].toY);
    MiniMatch_SetManState((u8 *)&ST287938->run[ST287938->unk10], 3);
}
#pragma opt_lifetimes reset

/* Small field: a runner reaches the next base. */
void MiniMatch_ReachNextBase(void) {
    MiniMatch_AddRunnerProgress(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0, 5);
}

/* Small field: a runner gets back to his base. */
void MiniMatch_ReachBaseBehind(void) {
    MiniMatch_TakeRunnerProgress(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0);
    MiniMatch_SetManState(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0, 5);
    MiniMatch_SetManStep(gMiniMatch + gMiniMatch[0x10] * 0x70 + 0x8b0, 4);
}

void fn_1_2909D4(void) {
}

/* Small field: a runner on a base takes the next one as his goal. */
void MiniMatch_AimAtNextBase(void) {
    u8 i = (ST287938->run[ST287938->unk10].unk45 >> 1) + 1;
    ST287938->run[ST287938->unk10].toX = SPOT287938[i].x;
    ST287938->run[ST287938->unk10].toY = SPOT287938[i].y;
    ST287938->run[ST287938->unk10].way = Math_GetDirTo(ST287938->run[ST287938->unk10].x, ST287938->run[ST287938->unk10].y, ST287938->run[ST287938->unk10].toX, ST287938->run[ST287938->unk10].toY);
    MiniMatch_SetManStep(&ST287938->run[ST287938->unk10], 2);
}

/* Small field: tells whether a runner has the order to go on. */
u8 MiniMatch_IsRunnerSent(void) {
    u8 *p = gMiniMatch;
    u8 ret = 0;
    s32 idx;
    u32 flags;
    p += p[0x10] * 0x70;
    idx = (s8)p[0x8f5];
    if (idx >= 8) {
        return 0;
    }
    flags = *(u16 *)(p + 0x8c2);
    if (flags & 0x40) {
        return 1;
    }
    if (idx >= 2 && idx <= 3) goto first;
    if (idx >= 4 && idx <= 5) goto second;
    if (idx >= 6 && idx <= 7) goto third;
    goto end;
first:
    if (flags & 0x600) ret = 1;
    goto end;
second:
    if (flags & 0x2200) ret = 1;
    goto end;
third:
    if (flags & 0xa00) ret = 1;
end:
    return ret;
}

/* Small field: tells whether a runner has the order to go back. */
u8 MiniMatch_IsRunnerCalledBack(void) {
    if (ST287938->run[ST287938->unk10].unk45 <= 2) {
        return 0;
    }
    switch (ST287938->run[ST287938->unk10].unk45) {
    case 3:
    case 4:
        if (((Man287938 *)(gMiniMatch + 0x8B0) + ST287938->unk10)->unk12 & 0x1080) {
            return 1;
        }
        break;
    case 5:
    case 6:
        if (((Man287938 *)(gMiniMatch + 0x8B0) + ST287938->unk10)->unk12 & 0x480) {
            return 1;
        }
        break;
    case 7 ... 8:
        if (((Man287938 *)(gMiniMatch + 0x8B0) + ST287938->unk10)->unk12 & 0x2080) {
            return 1;
        }
        break;
    default:
        if (*(u16 *)((u8 *)&ST287938->run[ST287938->unk10] + 0x12) & 0x100) {
            return 1;
        }
        break;
    }
    return 0;
}

/* Small field: orders a runner to go to the next base. */
void MiniMatch_OrderRunnerForward(void) {
    u8 *p = gMiniMatch;
    s32 off = p[0x10] * 0x70;
    s32 k = (s8)p[off + 0x8f5];
    if (k >= 2 && k <= 3) goto a;
    if (k >= 4 && k <= 5) goto b;
    if (k >= 6 && k <= 7) goto c;
    goto d;
a:
    *(u16 *)(p + off + 0x8c2) |= 0x600;
    return;
b:
    *(u16 *)(p + off + 0x8c2) |= 0x2200;
    return;
c:
    *(u16 *)(p + off + 0x8c2) |= 0xa00;
    return;
d:
    *(u16 *)(p + off + 0x8c2) |= 0x40;
}

/* Small field: orders a runner to go back. */
void MiniMatch_OrderRunnerBack(void) {
    u8 *p = gMiniMatch;
    s32 off = p[0x10] * 0x70;
    s32 k = (s8)p[off + 0x8f5];
    if (k >= 3 && k <= 4) goto a;
    if (k >= 5 && k <= 6) goto b;
    if (k >= 7 && k <= 8) goto c;
    goto d;
a:
    *(u16 *)(p + off + 0x8c2) |= 0x1080;
    return;
b:
    *(u16 *)(p + off + 0x8c2) |= 0x480;
    return;
c:
    *(u16 *)(p + off + 0x8c2) |= 0x2080;
    return;
d:
    *(u16 *)(p + off + 0x8c2) |= 0x100;
}

u8 MiniMatch_UpdateMark(int arg0);
/* Small field: tells whether a runner still has bases to go in this play. */
int MiniMatch_HasRunnerFurtherGoal(void)
{
    extern u8 *gMiniMatch;
    u8 *p = gMiniMatch + gMiniMatch[0x10] * 0x70;
    return (*(u16 *)(p + 0x8b6) & 0xf) > (s8)p[0x8f5];
}

#pragma opt_strength_reduction off
/* Small field: tells whether all the runners have taken their lead, so the pitcher can throw. */
u8 MiniMatch_AreRunnersSet(void) {
    u8 ok = 1;
    u8 i;
    for (i = 1; i < 4; i++) {
        if (gMatch[i * 0x18 + 0x19F38] != 0xFF && ST287938->run[i].unk0 == 0 && ST287938->run[i].unk1 < 2) {
            ok = 0;
            break;
        }
    }
    return ok;
}
#pragma opt_strength_reduction reset
/* Small field: if a runner left with the pitch, turns it into a steal. */
u8 MiniMatch_CheckRunnersGoing(void)
{
    extern u8 *gAtBat;
    extern u8 *gMatch;
    void Runner_AdjustStealStart(void);
    u8 *q = gAtBat + 0x30000;
    if ((q[0x7770] | q[0x7771] | q[0x7772]) > 1) {
        gMatch[0x3b] = 1;
        Runner_AdjustStealStart();
    }
    return gMatch[0x3b];
}

/* Small field: moves the dust and the marks over the men. */
void MiniMatch_UpdateMarks(void)
{
    extern u8 *gMiniMatch;
    u32 i;
    for (i = 0; i < 20; i++) {
        u8 *p = gMiniMatch + (u8)i * 0x1c;
        if (p[0xa73] != 0) {
            MiniMatch_UpdateMark((u8)i);
        } else {
            p[0xa70] = 0;
        }
    }
}

/* Small field: raises the dust of a slide, a stop or a bounce of the ball. */
void MiniMatch_AddSlideDust(f32 a, f32 b) {
    s8 i = MiniMatch_FindFreeMark();
    if (i >= 0) {
        int o = i * 0x1c;
        *(f32 *)(gMiniMatch + o + 0xa7c) = a;
        *(f32 *)(gMiniMatch + o + 0xa80) = b;
        *(f32 *)(gMiniMatch + o + 0xa84) = 0.0f;
        (gMiniMatch + o)[0xa71] = 0;
        MiniMatch_StartMark(gMiniMatch + o + 0xa70, 0x40121558);
    }
}

/* Small field: raises the dust of the feet. */
void MiniMatch_AddFootDust(f32 a, f32 b) {
    s8 i = MiniMatch_FindFreeMark();
    if (i >= 0) {
        int o = i * 0x1c;
        *(f32 *)(gMiniMatch + o + 0xa7c) = a;
        *(f32 *)(gMiniMatch + o + 0xa80) = b;
        *(f32 *)(gMiniMatch + o + 0xa84) = 0.0f;
        (gMiniMatch + o)[0xa71] = 0;
        MiniMatch_StartMark(gMiniMatch + o + 0xa70, 0x40121580);
    }
}

/* Small field: shows the mark of trouble or of pain over a fielder. */
void MiniMatch_AddFielderMark(int arg0, int arg1) {
    s8 i = MiniMatch_FindFreeMark(arg0, arg1);
    if (i >= 0) {
        int o = i * 0x1c;
        (gMiniMatch + o)[0xa88] = arg0;
        (gMiniMatch + o)[0xa89] = 0;
        (gMiniMatch + o)[0xa71] = 1;
        if (arg1 == 0) {
            MiniMatch_StartMark((S291 *)(gMiniMatch + o + 0xa70), 0x40121598);
        } else {
            MiniMatch_StartMark((S291 *)(gMiniMatch + o + 0xa70), 0x401215A8);
        }
    }
}

extern s8 MiniMatch_FindFreeMark(int, int);
void MiniMatch_StartMark(S291 *, s32);
/* Small field: shows the mark of trouble or of pain over a runner. */
void MiniMatch_AddRunnerMark(int arg0, int arg1) {
    s8 i = MiniMatch_FindFreeMark(arg0, arg1);
    if (i >= 0) {
        int o = i * 0x1c;
        (gMiniMatch + o)[0xa88] = arg0;
        (gMiniMatch + o)[0xa89] = 1;
        (gMiniMatch + o)[0xa71] = 1;
        if (arg1 == 0) {
            MiniMatch_StartMark((S291 *)(gMiniMatch + o + 0xa70), 0x40121598);
        } else {
            MiniMatch_StartMark((S291 *)(gMiniMatch + o + 0xa70), 0x401215A8);
        }
    }
}

/* Small field: finds a free place for a new mark or puff of dust. */
s8 MiniMatch_FindFreeMark(int arg0, int arg1) {
    extern u8 *gMiniMatch;
    s8 ret = -1;
    u8 i;
    for (i = 0; i < 20; i++) {
        if (gMiniMatch[i * 0x1c + 0xa73] == 0) {
            ret = i;
            break;
        }
    }
    return ret;
}

/* Small field: starts the pictures of a mark. */
void MiniMatch_StartMark(S291 *arg0, s32 arg1) {
    s32 *p;
    arg0->a = 1;
    arg0->c = 1;
    p = FileData_GetAddress(0x2A4);
    arg0->e = p;
    arg0->d = Picture_ResolveData(0x2A4, p[arg0->c * 2]);
    arg0->b = ((u8 *)(p + arg0->c * 2))[4];
}

extern u8 MiniMatch_StepMark(u8 *, u8 *, u8 *, s32);
extern s32 MiniMatch_StepFielderMovement(u8 *, u8 *, u8 *, u8 *, u8 *, u8 *, s32, u8, u8);
extern const u8 voice_293318[];
/* Small field: moves one mark and removes it when it ends. */
u8 MiniMatch_UpdateMark(int arg0) {
    int o = arg0 * 0x1c;
    u8 *p = gMiniMatch + o;
    u8 *q = p + 0xa73;
    u8 r;
    if (*q == 0) {
        return 1;
    }
    r = MiniMatch_StepMark(q, p + 0xa72, p + 0xa74, *(s32 *)(p + 0xa78));
    if (r) {
        (o + gMiniMatch)[0xa70] = 0;
    }
    return r;
}

/* Small field: one frame of the movement of a fielder. */
void MiniMatch_AnimateFielder(u8 arg0) {
    int o = arg0 * 0x70;
    *(gMiniMatch + o + 0x4f8) = MiniMatch_GetFacingPicture(*(u16 *)(gMiniMatch + o + 0x4f6), *(gMiniMatch + o + 0x52f));
    MiniMatch_StepFielderMovement(gMiniMatch + o + 0x50a, gMiniMatch + o + 0x509, gMiniMatch + o + 0x518, gMiniMatch + o + 0x51c, gMiniMatch + o + 0x520, gMiniMatch + o + 0x524, *(s32 *)(gMiniMatch + o + 0x510), gMiniMatch[o + 0x4f8], arg0);
}

/* Small field: one frame of the movement of a runner; says when it ends. */
void MiniMatch_AnimateRunner(int arg0) {
    int o = arg0 * 0x70;
    *(gMiniMatch + o + 0x8e8) = MiniMatch_GetFacingPicture(*(u16 *)(gMiniMatch + o + 0x8e6), *(gMiniMatch + o + 0x91f));
    MiniMatch_StepMovement(gMiniMatch + o + 0x8fa, gMiniMatch + o + 0x8f9, gMiniMatch + o + 0x908, gMiniMatch + o + 0x90c, gMiniMatch + o + 0x910, gMiniMatch + o + 0x914, *(s32 *)(gMiniMatch + o + 0x900), gMiniMatch[o + 0x8e8]);
}
typedef struct E291494 { u32 a; u8 b; u8 pad[3]; } E291494;
typedef struct F291494 { u32 a, b, c, d; } F291494;
typedef struct S291494 { u8 pad0[0x36]; u16 h36; u8 h38; u8 pad1[0x10]; u8 h49; u8 h4a; u8 pad2[5]; E291494 *m50; u8 pad3[4]; void *m58, *m5C, *m60, *m64; u8 pad4[7]; u8 h6f; } S291494;
/* Small field: gives a small man a new movement and its first drawing. */
void MiniMatch_SetManMovement(Unk28FA58Elem *arg, u32 x) {
    s32 Match_IsSuccessMode(void);
    S291494 *e = (S291494 *)arg;
    E291494 *t;
    F291494 *p;
    u8 r;
    if (Match_IsSuccessMode() != 0 || ((s32 (*)())Match_IsLifeMode)() != 0) return;
    t = (E291494 *)FileData_GetAddress(0x2A4, x);
    e->m50 = t;
    e->h4a = 1;
    r = MiniMatch_GetFacingPicture(e->h36, e->h6f);
    e->h38 = r;
    p = (F291494 *)FileData_GetAddress(0x2A4, t[e->h4a].a);
    e->m58 = Picture_ResolveData(0x2A4, p[r].a);
    e->m5C = Picture_ResolveData(0x2A4, p[r].b);
    e->m60 = Picture_ResolveData(0x2A4, p[r].c);
    e->m64 = Picture_ResolveData(0x2A4, p[r].d);
    e->h49 = t[e->h4a].b;
}


/* Small field: goes to the next picture of a mark when its time is up. */
u8 MiniMatch_StepMark(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    u8 *table = FileData_GetAddress(0x2A4, arg3);
    if (*arg0 == 0 || (*arg1)-- != 0) {
        return 0;
    }
    *arg0 += 1;
    if (*arg0 > *(u8 *)(arg3 + 4)) {
        *arg0 = 0;
        return 1;
    }
    *(void **)arg2 = Picture_ResolveData(0x2A4, *(s32 *)(table + *arg0 * 8));
    *arg1 = *(table + *arg0 * 8 + 4);
    return 0;
}
/* a movement: how long each of its drawings stays; the first entry holds whether it repeats and how many there are */
typedef struct Step291664 { u32 id; u8 wait; } Step291664;
/* the four pieces of one drawing */
typedef struct Shape291664 { u32 a, b, c, d; } Shape291664;
#pragma use_lmw_stmw on
/* Small field: goes to the next picture of a small man, and starts again if the movement repeats. */
s32 MiniMatch_StepMovement(void *count, void *timer, void *o1, void *o2, void *o3, void *o4, s32 id, u8 at) {
    u8 *now = (u8 *)count;
    u8 *wait = (u8 *)timer;
    void **out1 = (void **)o1;
    void **out2 = (void **)o2;
    void **out3 = (void **)o3;
    void **out4 = (void **)o4;
    Step291664 *step;
    u32 loop;
    Shape291664 *shape;
    if (*now == 0) {
        return 1;
    }
    if ((*wait)-- != 0) {
        return 0;
    }
    (*now)++;
    step = (Step291664 *)FileData_GetAddress(0x2A4, id);
    loop = step->id;
    if (*now > step->wait) {
        if (loop == 1) {
            *now = 1;
            shape = (Shape291664 *)FileData_GetAddress(0x2A4, step[1].id);
            *out1 = Picture_ResolveData(0x2A4, shape[at].a);
            *out2 = Picture_ResolveData(0x2A4, shape[at].b);
            *out3 = Picture_ResolveData(0x2A4, shape[at].c);
            *out4 = Picture_ResolveData(0x2A4, shape[at].d);
            *wait = step[*now].wait;
            return 0;
        }
        *now = 0;
        return 1;
    }
    shape = (Shape291664 *)FileData_GetAddress(0x2A4, step[*now].id);
    *out1 = Picture_ResolveData(0x2A4, shape[at].a);
    *out2 = Picture_ResolveData(0x2A4, shape[at].b);
    *out3 = Picture_ResolveData(0x2A4, shape[at].c);
    *out4 = Picture_ResolveData(0x2A4, shape[at].d);
    *wait = step[*now].wait;
    return 0;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Small field: the same for a fielder, whose throws last by his fielding ability. */
s32 MiniMatch_StepFielderMovement(u8 *count, u8 *timer, u8 *o1, u8 *o2, u8 *o3, u8 *o4, s32 id, u8 at, u8 who) {
    extern u8 lbl_1_data_6E210[];
    extern u8 lbl_1_data_143B6C[][5];
    extern u8 lbl_1_data_143B48[][5];
    extern u8 lbl_1_data_143B90[][4];
    u8 *now = (u8 *)count;
    u8 *wait = (u8 *)timer;
    void **out1 = (void **)o1;
    void **out2 = (void **)o2;
    void **out3 = (void **)o3;
    void **out4 = (void **)o4;
    Step291664 *step;
    u32 loop;
    Shape291664 *shape;
    if (*now == 0) {
        return 1;
    }
    if ((*wait)-- != 0) {
        return 0;
    }
    (*now)++;
    step = (Step291664 *)FileData_GetAddress(0x2A4, id);
    loop = step->id;
    if (*now > step->wait) {
        if (loop == 1) {
            *now = 1;
            shape = (Shape291664 *)FileData_GetAddress(0x2A4, step[1].id);
            *out1 = Picture_ResolveData(0x2A4, shape[at].a);
            *out2 = Picture_ResolveData(0x2A4, shape[at].b);
            *out3 = Picture_ResolveData(0x2A4, shape[at].c);
            *out4 = Picture_ResolveData(0x2A4, shape[at].d);
            *wait = step[*now].wait;
            return 0;
        }
        *now = 0;
        return 1;
    }
    shape = (Shape291664 *)FileData_GetAddress(0x2A4, step[*now].id);
    *out1 = Picture_ResolveData(0x2A4, shape[at].a);
    *out2 = Picture_ResolveData(0x2A4, shape[at].b);
    *out3 = Picture_ResolveData(0x2A4, shape[at].c);
    *out4 = Picture_ResolveData(0x2A4, shape[at].d);
    *wait = step[*now].wait;
    if (step == (Step291664 *)FileData_GetAddress(0x2A4, 0x40120C68)) {
        if (gMatch[0x60] != 0) {
            *wait = lbl_1_data_143B6C[lbl_1_data_6E210[(gField + who * 0x150)[0x308]]][*now];
        } else {
            *wait = lbl_1_data_143B48[lbl_1_data_6E210[(gField + who * 0x150)[0x308]]][*now];
        }
    }
    if (step == (Step291664 *)FileData_GetAddress(0x2A4, 0x40120C98)) {
        *wait = lbl_1_data_143B90[lbl_1_data_6E210[(gField + who * 0x150)[0x308]]][*now];
    }
    return 0;
}
#pragma use_lmw_stmw reset



/* Small field: tells which of the eight drawings a direction needs, mirrored for left-handers. */
u8 MiniMatch_GetFacingPicture(u16 arg0, u8 arg1) {
    u32 v = ((s32)((22.5f + (f32)arg0) / 45.0f)) & 7;
    if (arg1 != 0) return lbl_1_data_6E3E8[v];
    return v;
}

#pragma dont_inline on
u8 fn_1_291B40(arg0) u32 arg0; {
    return ((s32)((lbl_1_rodata_23490[0] + (f32)arg0) / lbl_1_rodata_233A0[0])) & 7;
}

#pragma dont_inline off
typedef struct V3_292000 { f32 x, y, z; } V3_292000;
typedef struct S292000 { u8 pad0[0x14]; V3_292000 pos; V3_292000 vel; } S292000;

static inline void Move_292000(V3_292000 *pos, const V3_292000 *vel, f32 div)
{
    pos->z += vel->z / div;
    pos->x += vel->x / div;
    pos->y += vel->y / div;
}
void (*lbl_1_data_6E298[5])(void) = {
    (void (*)(void))MiniMatch_PickInjured, (void (*)(void))MiniMatch_NoticeTreatment,
    (void (*)(void))MiniMatch_ResolveInjury, (void (*)(void))MiniMatch_CheckMoreInjured,
    (void (*)(void))MiniMatch_ReplaceInjured
};
void (*lbl_1_data_6E2AC[3])(void) = {
    (void (*)(void))fn_1_28BC30, (void (*)(void))MiniMatch_UpdatePitchedBall,
    (void (*)(void))MiniMatch_UpdateHitBall
};
void (*lbl_1_data_6E2B8[4])(void) = {
    (void (*)(void))MiniMatch_UpdatePitchFlight, (void (*)(void))MiniMatch_UpdatePitchPastPlate,
    (void (*)(void))MiniMatch_CatchPitch, (void (*)(void))fn_1_28BD88
};
void (*lbl_1_data_6E2C8[4])(void) = {
    (void (*)(void))MiniMatch_UpdateBallInAir, (void (*)(void))MiniMatch_UpdateBallRolling,
    (void (*)(void))MiniMatch_KeepBallWithHolder, 0
};
void (*lbl_1_data_6E2D8[6])(void) = {
    (void (*)(void))MiniMatch_StartPitcherWait, (void (*)(void))MiniMatch_WaitToPitch,
    (void (*)(void))MiniMatch_UpdateWindup, (void (*)(void))MiniMatch_UpdateFollowThrough,
    (void (*)(void))fn_1_28CBA0, (void (*)(void))fn_1_28CBA4
};
void (*lbl_1_data_6E2F0[10])(void) = {
    (void (*)(void))MiniMatch_UpdateFielderReady, (void (*)(void))MiniMatch_UpdateFielderAlert,
    (void (*)(void))MiniMatch_UpdateFielderRun, (void (*)(void))fn_1_28D33C, (void (*)(void))fn_1_28D3B8,
    (void (*)(void))fn_1_28D3BC, (void (*)(void))MiniMatch_UpdateFielderHold, (void (*)(void))fn_1_28D410,
    (void (*)(void))MiniMatch_StartFielderThrow, (void (*)(void))MiniMatch_UpdateFielderThrow
};
void (*lbl_1_data_6E318[3])(void) = {
    (void (*)(void))fn_1_28D36C, (void (*)(void))fn_1_28D390, (void (*)(void))fn_1_28D3B4
};
void (*lbl_1_data_6E324[3])(void) = {
    (void (*)(void))fn_1_28D464, (void (*)(void))MiniMatch_ReleaseFielderThrow,
    (void (*)(void))MiniMatch_WaitAfterThrow
};
/* places of the infielders and of the outfielders in the list of players */
u8 lbl_1_data_6E330[4] = { 3, 5, 2, 4 };
u8 lbl_1_data_6E334[3] = { 6, 7, 8 };
f32 lbl_1_data_6E338[4] = { -1.0f, -1.0f, 1.8f, 0.0f };
void (*lbl_1_data_6E348[8])(void) = {
    (void (*)(void))fn_1_28F0D8, (void (*)(void))MiniMatch_StartBatterEntry,
    (void (*)(void))MiniMatch_UpdateBatterEntry, (void (*)(void))MiniMatch_FinishBatterEntry,
    (void (*)(void))MiniMatch_UpdateBatterStance, (void (*)(void))MiniMatch_UpdateBatterSwing,
    (void (*)(void))MiniMatch_UpdateBatterBunt, (void (*)(void))fn_1_28F368
};
void (*lbl_1_data_6E368[10])(void) = {
    (void (*)(void))MiniMatch_UpdateRunnerOnBase, (void (*)(void))MiniMatch_UpdateBatterRunner,
    (void (*)(void))MiniMatch_UpdateRunnerAdvance, (void (*)(void))MiniMatch_UpdateRunnerReturn,
    (void (*)(void))fn_1_290250, (void (*)(void))MiniMatch_UpdateRunnerAtBase, (void (*)(void))fn_1_2904D8,
    (void (*)(void))fn_1_2904DC, (void (*)(void))fn_1_290534, (void (*)(void))fn_1_290538
};
void (*lbl_1_data_6E390[4])(void) = {
    (void (*)(void))MiniMatch_StartRunnerLead, (void (*)(void))MiniMatch_UpdateRunnerLeadOff,
    (void (*)(void))MiniMatch_UpdateRunnerLeading, (void (*)(void))fn_1_28FE50
};
void (*lbl_1_data_6E3A0[4])(void) = {
    (void (*)(void))MiniMatch_RunToFirst, (void (*)(void))fn_1_28FF98, (void (*)(void))fn_1_28FF9C, 0
};
void (*lbl_1_data_6E3B0[4])(void) = {
    (void (*)(void))MiniMatch_StartRunnerAdvance, (void (*)(void))MiniMatch_RunToNextBase,
    (void (*)(void))fn_1_29010C, (void (*)(void))fn_1_290110
};
void (*lbl_1_data_6E3C0[4])(void) = {
    (void (*)(void))MiniMatch_StartRunnerReturn, (void (*)(void))MiniMatch_RunBackToBase,
    (void (*)(void))fn_1_290248, (void (*)(void))fn_1_29024C
};
void (*lbl_1_data_6E3D0[5])(void) = {
    (void (*)(void))MiniMatch_StepOntoBase, (void (*)(void))MiniMatch_WaitOnBase,
    (void (*)(void))MiniMatch_LeaveBase, (void (*)(void))fn_1_290434, (void (*)(void))MiniMatch_StepBackOntoBase
};
u8 lbl_1_data_6E3E8[8] = { 0, 7, 6, 5, 4, 3, 2, 1 };

/* starts one movement for a runner (side not 0) or a fielder */
void MiniMatch_PlayMovement(s32 side, s32 i, u32 what) {
    switch (what) {
    case 1:
        if (side != 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->run[i], 0x4011F4F0);
            ST287938->run[i].unk44 = 1;
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x4011F460);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 2:
        if (side != 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->run[i], 0x40120708);
            ST287938->run[i].unk44 = 1;
        } else {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x401209C0);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 3:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120C68);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 4:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120C98);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 5:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120DC0);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 6:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120E58);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 7:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40121018);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 8:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x401210A8);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 9:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120EE8);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 10:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120F88);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 11:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40121138);
            ST287938->man[i].unk44 = 0;
        }
        break;
    case 12:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x401211C8);
            ST287938->man[i].unk44 = 0;
        }
        break;
    case 13:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40120EF8);
            ST287938->man[i].unk44 = 1;
        }
        break;
    case 14:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x40121258);
            ST287938->man[i].unk44 = 0;
        }
        break;
    case 15:
        if (side == 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[i], 0x401212E8);
            ST287938->man[i].unk44 = 0;
        }
        break;
    case 16:
        if (side != 0) {
            MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->run[i], 0x401207B0);
            ST287938->man[i].unk44 = 0;
        }
        break;
    case 0:
        break;
    }
}


/* Small field: moves a small man one frame. */
void MiniMatch_MoveMan(u8 *arg0) {
    if (M2C_FIELD(arg0, f32 *, 0x1C) > 0.08f) {
        M2C_FIELD(arg0, f32 *, 0x28) += -0.16333334f;
    }
    M2C_FIELD(arg0, f32 *, 0x14) += M2C_FIELD(arg0, f32 *, 0x20) / 60.0f;
    M2C_FIELD(arg0, f32 *, 0x18) += M2C_FIELD(arg0, f32 *, 0x24) / 60.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) += M2C_FIELD(arg0, f32 *, 0x28) / 60.0f;
    if (M2C_FIELD(arg0, f32 *, 0x1C) < 0.08f) {
        M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
    }
}
#pragma dont_inline reset

/* Small field: sets the speed of a runner in his direction. */
void MiniMatch_SetManRunSpeed(u8 *p) {
    f32 a, b;
    Math_GetDirVector(*(u16 *)(p + 0x36), &a, &b);
    *(f32 *)(p + 0x20) = 3.0f * a;
    *(f32 *)(p + 0x24) = 3.0f * b;
}

extern const f32 lbl_1_rodata_233A0[];
extern const f32 lbl_1_rodata_23490[];
extern const f32 lbl_1_rodata_2334C[];
extern f32 lbl_1_data_6E438[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern s32 MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);
/* Small field: sets the speed of a fielder by how hard he is pushed. */
void MiniMatch_SetManPushedSpeed(u8 *p) {
    f32 a, b;
    s32 i;
    Math_GetDirVector(*(u16 *)(p + 0x36), &a, &b);
    if (*(u16 *)(p + 0x10) >= 0x70) i = 0;
    else if (*(u16 *)(p + 0x10) >= 0x60) i = 1;
    else i = (*(u16 *)(p + 0x10) >= 0x50) ? 2 : 3;
    *(f32 *)(p + 0x20) = 10.0f * (a * lbl_1_data_6E438[(u8)i]);
    *(f32 *)(p + 0x24) = 10.0f * (b * lbl_1_data_6E438[(u8)i]);
}

/* Small field: sets the slow speed for the last steps on to the base. */
void MiniMatch_SetManSlowSpeed(u8 *p) {
    f32 a, b;
    Math_GetDirVector(*(u16 *)(p + 0x36), &a, &b);
    *(f32 *)(p + 0x20) = a;
    *(f32 *)(p + 0x24) = b;
}

/* Small field: sets the speed of a runner taking his lead. */
void MiniMatch_SetManLeadSpeed(u8 *p) {
    f32 a, b;
    Math_GetDirVector(*(u16 *)(p + 0x36), &a, &b);
    *(f32 *)(p + 0x20) = 3.0f * a;
    *(f32 *)(p + 0x24) = 3.0f * b;
}

/* Small field: pushes a small man at full in his direction, as a stick would. */
void MiniMatch_PushMan(u8 *arg0) {
    f32 ang = 3.1415927f * (f32)*(u16 *)(arg0 + 0x36) / 180.0f;
    *(f32 *)(arg0 + 8) = (s16)(112.0f * ((f32 (*)(f32))Math_SinFloat)(ang));
    *(f32 *)(arg0 + 0xC) = (s16)(112.0f * -Math_CosFloat(ang));
}

/* Small field: notes which base each fielder is standing on. */
void MiniMatch_FindFielderBases(void) {
    extern u8 Bases_IsPointOnBase(u8, f32, f32);
    typedef struct {
        u8 unk0[0x34];
        f32 unk34;
        f32 unk38;
        u8 unk3C[0x2A];
        s8 unk66;
        u8 unk67[9];
    } Slot;
    typedef struct {
        u8 unk0[0x4A0];
        Slot slots[9];
    } Mgr;
    u8 i, j;
    for (i = 0; i < 9; i++) {
        ((Mgr *)gMiniMatch)->slots[i].unk66 = -1;
        for (j = 1; j < 5; j++) {
            if (Bases_IsPointOnBase(j, ((Mgr *)gMiniMatch)->slots[i].unk34, ((Mgr *)gMiniMatch)->slots[i].unk38)) {
                ((Mgr *)gMiniMatch)->slots[i].unk66 = j;
                break;
            }
        }
    }
}
/* GUESS: a number of the original that no code reads (only its place among the constants is known) */
const f32 lbl_1_rodata_234A0[1] = { 1.3f };
/* place on the small map of the screen for a point of the field, and the same place on the ground */
#pragma fp_contract off
/* Small field: turns metres of the field into a place on the picture, with the height and the shadow. */
void MiniMatch_FieldToScreen(f32 *outX, f32 *outY, f32 *groundY, f32 x, f32 y, f32 z) {
    extern f32 Math_Sqrt(f32);
    if (Math_GetAbsolute(x) <= 19.4f) {
        *outX = 256.0f + 94.0f * x / Math_GetAbsolute(19.4f);
    } else if (x > 19.4f) {
        *outX = 350.0f + 157.0f * (x - 19.4f) / Math_GetAbsolute(51.309998f);
    } else {
        *outX = 159.0f + 157.0f * (x - -19.4f) / Math_GetAbsolute(-51.309998f);
    }
    if (y >= -19.4f) {
        *outY = 333.0f + 79.0f * y / Math_GetAbsolute(-19.4f);
    } else if (y > -38.8f) {
        *outY = 254.0f + 74.0f * (y - -19.4f) / Math_GetAbsolute(19.4f);
    } else if (y > -70.71f) {
        *outY = 180.0f + 69.0f * (y - -38.8f) / Math_GetAbsolute(31.91f);
    } else {
        *outY = 111.0f + 115.0f * (y - -70.71f) / Math_GetAbsolute(51.29f);
    }
    *groundY = *outY;
    if (z > 0.08f) {
        if (z < 10.0f) {
            *outY = *outY - 24.0f * z / 1.8f;
        } else {
            *outY = *outY - Math_Sqrt(1777.78f * z);
        }
    }
    *outY += 4.0f;
    *groundY += 4.0f;
}
#pragma fp_contract reset


/* Small field: keeps a copy of strikes, balls and outs. */
void MiniMatch_KeepCount(void) {
    extern u8 *gAtBat;
    gAtBat[0x37cc5] = gMatch[0x1a];
    gAtBat[0x37cc6] = gMatch[0x1b];
    gAtBat[0x37cc7] = gMatch[0x1c];
}

/* Tells whether there is a runner on any base. */
int Bases_HasRunner(void) {
    u8 i;
    for (i = 1; i < 4; i++) {
        if (gMatch[i * 0x18 + 0x19F38] != 0xff) {
            return 1;
        }
    }
    return 0;
}

/* Small field: changes what a small man is doing. */
void MiniMatch_SetManState(u8 *arg0, int arg1) {
    arg0[0] = arg1;
    arg0[1] = 0;
}

void MiniMatch_SetManStep(void *, s32);
/* Small field: changes the step of what a small man is doing. */
void MiniMatch_SetManStep(void *arg0, s32 arg1) { ((u8 *)arg0)[1] = arg1; }

/* Small field: a small man goes on to what comes next. */
void MiniMatch_NextManState(u8 *arg0) {
    arg0[1] = 0;
    arg0[0] = arg0[0] + 1;
}

/* Small field: a small man goes on to the next step. */
void MiniMatch_NextManStep(u8 *arg0) {
    arg0[1] = arg0[1] + 1;
}

/* Small field: forgets the orders of the managers and puts the fielders in normal formation. */
void MiniMatch_ResetOrders(void) {
    *(u16 *)(gMiniMatch + 0x1d0) = 0;
    *(u16 *)(gMiniMatch + 0x1ca) = 0;
    *(u16 *)(gMiniMatch + 0x1d6) = 9;
    *(u16 *)(gMiniMatch + 0x1da) = 5;
    *(u16 *)(gMiniMatch + 0x1d8) = 0;
    *(u16 *)(gMiniMatch + 0x1dc) = 0;
}

/* Tells whether the machine makes the changes for one team. */
u8 Match_IsSideAutomatic(s32 arg0) {
    if (arg0 == 0) {
        return gGameState[0x2D];
    }
    return gGameState[0x46];
}
#define PAD292780(who, off) M2C_FIELD(Input_GetPad(who), u32 *, off)
#pragma use_lmw_stmw on
/* what the two controllers ask for while the ball is not in play: pause, the pitch, the steal and where the fielders stand */
void MiniMatch_ReadButtons(void) {
    extern u8 *gGameState;
    extern void *Input_GetPad(s32);
    extern void Input_ClearPressed(s32, s32);
    extern void Input_ClearPressedButtons(s32, s32);
    extern void Input_ClearHeldButtons(s32, s32);
    extern void Input_ClearHeld(s32, s32);
    int Match_GetBattingTeamNumber(void);
    u8 Match_GetFieldingTeamNumber(void);
    s32 MiniMatch_IsMachineSide(void);
    u8 Match_GetBattingPlayer(void);
    extern u8 QuickPlay_GetSpeed(void);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    void MiniMatch_PlaceOutfieldNormal(void);
    void MiniMatch_PlaceOutfieldDeep(void);
    void MiniMatch_PlaceOutfieldIn(void);
    void MiniMatch_PlaceInfieldIn(void);
    void MiniMatch_PlaceInfieldNormal(void);
    void MiniMatch_PlaceInfieldDeep(void);
    void fn_1_28DA4C(void);
    s32 i;
    u8 one;
    s32 j;
    s32 done;
    u8 two;
    s32 k;
    u16 was;
    u16 run;
    u16 deep;
    u16 side;
    one = ((u8 (*)(void))Match_GetBattingTeamNumber)();
    two = Match_GetFieldingTeamNumber();
    if (((s32 (*)(s32))MiniMatch_IsMachineSide)(0) != 0) {
        if (((s32 (*)(void))Match_GetBattingPlayer)() != 0) {
            Input_ClearPressed(two, 0x3FD2);
            Input_ClearPressedButtons(two, 0x3FD2);
            Input_ClearHeldButtons(two, 0x3FD2);
            Input_ClearHeld(two, 0x3FD2);
        } else {
            Input_ClearPressed(one, 0x3FD2);
            Input_ClearPressedButtons(one, 0x3FD2);
            Input_ClearHeldButtons(one, 0x3FD2);
            Input_ClearHeld(one, 0x3FD2);
        }
    }
    if (((s32 (*)(s32))MiniMatch_IsMachineSide)(1) != 0) {
        if (((s32 (*)(void))Match_GetBattingPlayer)() != 0) {
            Input_ClearPressed(one, 0x3FD2);
            Input_ClearPressedButtons(one, 0x3FD2);
            Input_ClearHeldButtons(one, 0x3FD2);
            Input_ClearHeld(one, 0x3FD2);
        } else {
            Input_ClearPressed(two, 0x3FD2);
            Input_ClearPressedButtons(two, 0x3FD2);
            Input_ClearHeldButtons(two, 0x3FD2);
            Input_ClearHeld(two, 0x3FD2);
        }
    }
    if (PAD292780(one, 0x2C) & 2) {
        gMiniMatch[0x1CF] ^= 1;
    }
    if (PAD292780(two, 0x2C) & 2) {
        gMiniMatch[0x1D5] ^= 1;
    }
    done = 0;
    for (i = 0; i < 2; i++) {
        if ((PAD292780(i, 0x14) & 0x10) && gMiniMatch[0x51] != 0) {
            gMiniMatch[0x51] = 0;
            done = 1;
            gMiniMatch[0x52] = 0;
            gMiniMatch[0x53] = 60;
            Sound_PlayEffect(Engine_GetSound(), 0);
        }
    }
    if (gMiniMatch[0x53] != 0) {
        gMiniMatch[0x53]--;
    }
    if (ST287938->man[0].unk0 > 1 || (u8)MiniMatch_IsBallInPlay() || ST287938->run[0].unk3 == 0 || (u8)Match_CheckEndState()) {
        for (j = 0; j < 2; j++) {
            if ((PAD292780(j, 0x14) & 0x10) && !done) {
                gMiniMatch[0x52] = 1;
            }
        }
        return;
    }
    for (k = 0; k < 2; k++) {
        if ((PAD292780(k, 0x10) & 0x10) && !(PAD292780(k, 0x14) & 0x10) && !done && gMiniMatch[0x53] == 0) {
            if (gMiniMatch[0x51] == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0);
            }
            gMiniMatch[0x51] = 1;
        } else if ((PAD292780(k, 0x14) & 0x10) && !done) {
            gMiniMatch[0x51] ^= 1;
            Sound_PlayEffect(Engine_GetSound(), 0);
        }
    }
    if (gMiniMatch[0x52] != 0 && gMiniMatch[0x51] == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0);
        gMiniMatch[0x51] = 1;
    }
    if (QuickPlay_GetSpeed() == 1) {
        return;
    }
    was = M2C_FIELD(gMiniMatch, u16 *, 0x1CA);
    if (gGameState[0x2B8] == 1) {
        if (PAD292780(one, 0x1C) & 0x800) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 0;
        } else if (PAD292780(one, 0x1C) & 0x1000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 15;
        } else if (PAD292780(one, 0x1C) & 0x2000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 16;
        } else if (PAD292780(one, 0x1C) & 0x400) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 14;
        } else if (PAD292780(one, 0x28) & 0x80) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 20;
        } else if (PAD292780(one, 0x28) & 0x200) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 19;
        } else if (PAD292780(one, 0x28) & 0x100) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 17;
        } else if (PAD292780(one, 0x28) & 0x40) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 18;
        }
    } else {
        if (PAD292780(one, 0x28) & 0x800) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 0;
        } else if (PAD292780(one, 0x28) & 0x1000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 15;
        } else if (PAD292780(one, 0x28) & 0x2000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 16;
        } else if (PAD292780(one, 0x28) & 0x400) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 14;
        } else if (PAD292780(one, 0x28) & 0x80) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 20;
        } else if (PAD292780(one, 0x28) & 0x200) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 19;
        } else if (PAD292780(one, 0x28) & 0x100) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 17;
        } else if (PAD292780(one, 0x28) & 0x40) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1CA) = 18;
        }
    }
    if (M2C_FIELD(gMiniMatch, u16 *, 0x1CA) != was) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
    run = M2C_FIELD(gMiniMatch, u16 *, 0x1D0);
    deep = M2C_FIELD(gMiniMatch, u16 *, 0x1D6);
    side = M2C_FIELD(gMiniMatch, u16 *, 0x1DA);
    if (gGameState[0x2B8] == 1) {
        if (PAD292780(two, 0x1C) & 0x800) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 0;
        } else if (PAD292780(two, 0x1C) & 0x1000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 3;
        } else if (PAD292780(two, 0x1C) & 0x2000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 4;
        } else if (PAD292780(two, 0x1C) & 0x400) {
            if (gMatch[0x1B] < 3) {
                M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 2;
            } else {
                M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 1;
            }
        }
    } else {
        if (PAD292780(two, 0x28) & 0x800) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 0;
        } else if (PAD292780(two, 0x28) & 0x1000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 3;
        } else if (PAD292780(two, 0x28) & 0x2000) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 4;
        } else if (PAD292780(two, 0x28) & 0x400) {
            if (gMatch[0x1B] < 3) {
                M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 2;
            } else {
                M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 1;
            }
        }
    }
    if (PAD292780(two, 0x2C) & 0x40) {
        if (M2C_FIELD(gMiniMatch, u16 *, 0x1DA) == 6) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1DA) = 5;
            MiniMatch_PlaceOutfieldNormal();
        } else {
            M2C_FIELD(gMiniMatch, u16 *, 0x1DA) = 8;
            MiniMatch_PlaceOutfieldDeep();
        }
        M2C_FIELD(gMiniMatch, u16 *, 0x1DC) = 30;
    } else if (PAD292780(two, 0x2C) & 0x100) {
        if (M2C_FIELD(gMiniMatch, u16 *, 0x1DA) == 8) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1DA) = 5;
            MiniMatch_PlaceOutfieldNormal();
        } else {
            M2C_FIELD(gMiniMatch, u16 *, 0x1DA) = 6;
            MiniMatch_PlaceOutfieldIn();
        }
        M2C_FIELD(gMiniMatch, u16 *, 0x1DC) = 30;
    } else if (PAD292780(two, 0x2C) & 0x200) {
        if (M2C_FIELD(gMiniMatch, u16 *, 0x1D6) == 10) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D6) = 11;
            MiniMatch_PlaceInfieldIn();
        } else if (M2C_FIELD(gMiniMatch, u16 *, 0x1D6) == 11) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D6) = 9;
            MiniMatch_PlaceInfieldNormal();
        } else {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D6) = 13;
            MiniMatch_PlaceInfieldDeep();
        }
        M2C_FIELD(gMiniMatch, u16 *, 0x1DC) = 30;
    } else if (PAD292780(two, 0x2C) & 0x80) {
        if (M2C_FIELD(gMiniMatch, u16 *, 0x1D6) == 13) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D6) = 9;
            MiniMatch_PlaceInfieldNormal();
        } else if (M2C_FIELD(gMiniMatch, u16 *, 0x1D6) == 9 || M2C_FIELD(gMiniMatch, u16 *, 0x1D6) == 12) {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D6) = 11;
            MiniMatch_PlaceInfieldIn();
        } else {
            M2C_FIELD(gMiniMatch, u16 *, 0x1D6) = 10;
            fn_1_28DA4C();
        }
        M2C_FIELD(gMiniMatch, u16 *, 0x1DC) = 30;
    }
    if (gMatch[0x1B] < 3 && M2C_FIELD(gMiniMatch, u16 *, 0x1D0) == 1) {
        M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 2;
    } else if (gMatch[0x1B] > 2 && M2C_FIELD(gMiniMatch, u16 *, 0x1D0) == 2) {
        M2C_FIELD(gMiniMatch, u16 *, 0x1D0) = 1;
    }
    if (M2C_FIELD(gMiniMatch, u16 *, 0x1D0) != run || M2C_FIELD(gMiniMatch, u16 *, 0x1D6) != deep || M2C_FIELD(gMiniMatch, u16 *, 0x1DA) != side) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma use_lmw_stmw reset


/* Small field: a pitchout against the squeeze, or a pickoff during a steal, sends the runners back to their lead. */
void MiniMatch_HoldRunners(void) {
    extern u8 *gMiniMatch;
    extern u8 *gMatch;
    extern u8 *gAtBat;
    extern s32 Rand_Range(s32);
    extern void Runner_ResetToLead(u8);
    u8 i;
    s32 flag = 0;
    if (*(u16 *)(gMiniMatch + 0x1ca) == 0x13 && *(u16 *)(gMiniMatch + 0x1d0) == 2) {
        flag = 1;
    }
    if (gMatch[0x3b] == 2 && *(u16 *)(gMiniMatch + 0x1ca) == 0x11 && Rand_Range(100) > 20) {
        flag = 1;
    }
    if (*(u16 *)(gMiniMatch + 6) > 300) {
        flag = 0;
    }
    if (flag) {
        for (i = 0; i < 3; i++) {
            if (gAtBat[i + 0x37770] > 1) {
                Runner_ResetToLead(i + 1);
            }
        }
    }
}

/* Tells which of the two teams is batting, 0 or 1. */
int Match_GetBattingTeamNumber(void) {
    return *(u8 **)(gMatch + 0x19EF0) != gMatch + 0x6D8;
}

/* Tells which of the two teams is in the field, 0 or 1. */
u8 Match_GetFieldingTeamNumber(void) {
    return *(u8 **)(gMatch + 0x19EF0) == gMatch + 0x6D8;
}

/* Small field: leaves both teams to the machine at its highest level. */
void MiniMatch_SetMachineControl(void) {
    gMatch[0x6C4] = 1;
    gMatch[0x6C5] = 1;
    (*(u8 **)(gMatch + 0x19EF0))[4] = 1;
    (*(u8 **)(gMatch + 0x19EF4))[4] = 1;
    gMatch[0x6CF] = 4;
    gMatch[0x6D0] = 4;
    gMatch[0x6D1] = 4;
    gMatch[0x6D2] = 4;
    gMatch[0x6D3] = 4;
    gMatch[0x6D4] = 4;
}

s32 QuickPlay_IsActive(void);
/* Small field: puts up a call such as strike, ball, out or home run for some frames. */
void MiniMatch_ShowCall(int arg0, int arg1) {
    if (QuickPlay_IsActive()) {
        gMiniMatch[0x46] = arg0;
        *(u16 *)(gMiniMatch + 0x44) = arg1;
    }
}


/* Small field: puts up the call the umpire makes. */
void MiniMatch_ShowUmpireCall(u32 arg0, int arg1) {
    if (arg0 <= 7 && QuickPlay_IsActive()) {
        MiniMatch_ShowCall(voice_293318[arg0], arg1);
    }
}

/* Small field: puts up the home run with the batter's number of home runs. */
void MiniMatch_ShowHomeRunCall(void) {
    int v;
    MiniMatch_ShowCall(3, 1000);
    if (Match_IsSeasonMode() != 0) {
        if (Season_IsRegularSeason(Season_GetCalendar()) != 0) {
            v = fn_1_3F1650(*(int *)lbl_1_bss_12068, gMatch[0x19F08]) + 1;
        } else {
            v = 0;
        }
    } else if (Match_IsLeagueMode() != 0) {
        if (fn_1_C4044() != 0) {
            v = 0;
        } else {
            v = fn_1_3F1650(*(int *)lbl_1_bss_12068, gMatch[0x19F08]) + 1;
        }
    } else {
        v = 0;
    }
    gMiniMatch[0x47] = v;
}

/* Small field: puts up single, double or triple. */
void MiniMatch_ShowHitCall(u32 arg0) {
    int idx;
    if (Match_IsSeasonMode() == 0 && Match_IsLeagueMode() == 0) return;
    if (QuickPlay_IsShown() == 0) return;
    switch (arg0) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        idx = 0;
        break;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        idx = 1;
        break;
    case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26:
        idx = 2;
        break;
    default:
        return;
    }
    MiniMatch_ShowCall(idx, 0x3c);
}
typedef struct Cards2934D4 {
    u8 pad0[0x37C70];
    /* 37C70 */ u8 *card[9];
} Cards2934D4;
/* Small field: shows the pitcher and the fielders of the at-bat while the player has control. */
void MiniMatch_ShowAtBatFielders(void) {
    extern u16 Player_GetPitchingForm(void *);
    extern s32 PitchingForm_GetKind(u16);
    void MiniMatch_PlaceFielders(void);
    u8 i;
    s32 hand;
    *(u16 *)(gMiniMatch + 0x1D6) = 9;
    *(u16 *)(gMiniMatch + 0x1DA) = 5;
    for (i = 0; i < 9; i += 3) {
        *(u32 *)(gMiniMatch + i * 0x70 + 0x528) = *(u32 *)(((Cards2934D4 *)gAtBat)->card[i] + 4);
        (gMiniMatch + i * 0x70)[0x52C] = (((Cards2934D4 *)gAtBat)->card[i])[2];
        *(u32 *)(gMiniMatch + i * 0x70 + 0x598) = *(u32 *)(((Cards2934D4 *)gAtBat)->card[i + 1] + 4);
        (gMiniMatch + i * 0x70)[0x59C] = (((Cards2934D4 *)gAtBat)->card[i + 1])[2];
        *(u32 *)(gMiniMatch + i * 0x70 + 0x608) = *(u32 *)(((Cards2934D4 *)gAtBat)->card[i + 2] + 4);
        (gMiniMatch + i * 0x70)[0x60C] = (((Cards2934D4 *)gAtBat)->card[i + 2])[2];
    }
    MiniMatch_PlaceFielders();
    hand = PitchingForm_GetKind(Player_GetPitchingForm(*(void **)(*(u8 **)(gAtBat + 0x37C70) + 8)));
    ST287938->man[0].unk44 = 0;
    switch (hand) {
    case 1:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[0], 0x4011FEE0);
        break;
    case 2:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[0], 0x4011FED0);
        break;
    case 3:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[0], 0x4011FEF0);
        break;
    default:
        MiniMatch_SetManMovement((Unk28FA58Elem *)&ST287938->man[0], 0x4011FEC0);
        break;
    }
}
/* who is on each base when the scene begins */
typedef struct Bases29367C {
    u8 pad0[0x37C94];
    /* 37C94 */ void *card[4];
    /* 37CA4 */ u8 *info[4];
} Bases29367C;
/* Small field: shows the batter and the runners of the at-bat while the player has control. */
void MiniMatch_ShowAtBatRunners(void) {
    extern u8 Player_GetRecordTeam(void *);
    u8 i;
    if (M2C_FIELD(gAtBat + 0x30000, void **, 0x7C60) == 0) {
        return;
    }
    ST287938->run[0].unk3 = 1;
    if (MiniMatch_IsAtBatLeftSide()) {
        ST287938->run[0].x = 6.0f;
    } else {
        ST287938->run[0].x = -6.0f;
    }
    ST287938->run[0].unk6F = MiniMatch_IsAtBatLeftSide();
    ST287938->run[0].y = 0.0f;
    ST287938->run[0].z = 0.0f;
    ST287938->run[0].unk6C = M2C_FIELD(gAtBat + 0x30000, u8 **, 0x7C68)[2];
    ST287938->run[0].unk68 = *(u32 *)(M2C_FIELD(gAtBat + 0x30000, u8 **, 0x7C68) + 4);
    MiniMatch_SetBatterStancePose();
    for (i = 1; i < 4; i++) {
        if (((Bases29367C *)gAtBat)->card[i] == 0) {
            ST287938->run[i].unk3 = 0;
        } else {
            ST287938->run[i].x = SPOT287938[i].x;
            ST287938->run[i].y = SPOT287938[i].y;
            ST287938->run[i].unk3 = 1;
            ST287938->run[i].unk6F = 0;
            ST287938->run[i].unk68 = *(u32 *)(((Bases29367C *)gAtBat)->info[i] + 4);
            ST287938->run[i].unk6C = Player_GetRecordTeam(((Bases29367C *)gAtBat)->card[i]);
            if (*(s32 *)(gMatch + i * 0x18 + 0x19F40) != 0) {
                ST287938->run[i].unk6C = (gMatch + i * 0x18)[0x19F3A];
            }
            MiniMatch_SetRunnerStandPose(i);
        }
    }
}



/* Small field: asks to stop and show the notice of a change or an injury. */
void MiniMatch_StopForNotice(void) {
    extern u8 *gMiniMatch;
    gMiniMatch[0x54] = 1;
}

typedef struct Hand29387C { u8 pad0[6]; struct { u8 a, f7, f8, f9, b, c; } slot[11]; } Hand29387C;
#pragma function_align 4
/* Tells whether a fielder has one injury mark and not another, and whether he is the pitcher. */
u8 Injury_HasMarkedFielder(int arg0, int arg1) {
    u8 i;
    u8 ret;
    u8 n;
    ret = 0;
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    n = (gMatch[0x29] != 0) + 9;
    for (i = 0; i < (u8)n; i++) {
        if ((arg0 & ((Hand29387C *)((u8 **)lbl_1_bss_12068)[1])->slot[i].f7) && !(arg1 & ((Hand29387C *)((u8 **)lbl_1_bss_12068)[1])->slot[i].f7)) {
            ret = 1;
            if (((Hand29387C *)((u8 **)lbl_1_bss_12068)[1])->slot[i].f9 == 1) {
                gMatch[0x89] = 4;
            } else {
                gMatch[0x89] = 3;
            }
            break;
        }
    }
    return ret;
}
#pragma function_align reset
typedef struct F29397C { u32 a : 15; u32 on : 1; u32 b : 16; } F29397C;
/* Tells whether a runner on base has one injury mark and not another. */
u8 Injury_HasMarkedRunner(int a_, int b_) {
    u32 a = (u32)a_;
    u32 b = (u32)b_;
    s32 ret = 0;
    u32 k;
    u8 i;
    if (!((F29397C *)(gGameState + 0x14C))->on) return 0;
    if ((u8)Injury_AreChecksOff() != 0) return 0;
    for (k = 1; k < 4; k++) {
        for (i = 0; i < 40; i++) {
            u8 *e = *lbl_1_bss_12068 + i * 6;
            u8 v = gMatch[(u8)k * 0x18 + 0x19F38];
            if (v == e[8] && (a & e[7]) && !(b & e[7])) {
                gMatch[0x89] = 2;
                ret = 1;
                break;
            }
        }
    }
    return ret;
}
typedef struct F293B4C { u32 a : 15; u32 on : 1; u32 b : 16; } F293B4C;
/* Tells whether the batter has one injury mark and not another. */
u8 Injury_HasMarkedBatter(int a_, int b_) {
    u32 a = (u32)a_;
    u32 b = (u32)b_;
    s32 ret = 0;
    u8 i;
    if (!((F293B4C *)(gGameState + 0x14C))->on) return 0;
    if ((u8)Injury_AreChecksOff() != 0) return 0;
    for (i = 0; i < 40; i++) {
        u8 *e = *lbl_1_bss_12068 + i * 6;
        if (gMatch[0x19F08] == e[8] && (a & e[7]) && !(b & e[7])) {
            ret = 1;
            break;
        }
    }
    return ret;
}



/* Tells whether the marked injured player is a fielder, a runner or the batter. */
u8 Injury_GetMarkedRole(int arg0) {
    u8 r;
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    if (gMatch[0x3D4] == 1) {
        return 0;
    }
    r = Injury_FindFielderByMark(arg0);
    if (r) {
        r = 1;
    }
    if (!r) {
        r = Injury_FindRunnerByMark(arg0);
        if (r) {
            r = 2;
        }
        if (!r) {
            r = Injury_BatterHasMark(arg0);
            if (r) {
                gMatch[0x89] = 1;
                r = 3;
            }
        }
    }
    return r;
}

#pragma function_align 4
/* Tells who has just been injured and not looked after yet. */
u8 Injury_GetNewRole(void) {
    typedef struct {
        u8 flags;
        u8 id;
        u8 pad[4];
    } Entry;
    typedef struct {
        u8 header[7];
        Entry entries[1];
    } List;
    u8 result = 0;
    u8 i;
    u8 n;

    if (((*(u32 *)(gGameState + 0x14C) >> 16) & 1) == 0) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    if (gMatch[0x3D4] == 1) {
        return 0;
    }
    n = (gMatch[0x29] != 0) + 9;
    for (i = 0; i < n; i++) {
        Entry *a = &((List **)lbl_1_bss_12068)[1]->entries[i];
        Entry *b;
        if ((a->flags & 2) && !(a->flags & 0x14)) {
            result = 1;
        }
        b = &((List **)lbl_1_bss_12068)[0]->entries[i];
        if ((b->flags & 2) && !(b->flags & 0x14)) {
            if (gMatch[0x19F08] == b->id) {
                result = 3;
            } else if (gMatch[0x19F50] == b->id) {
                result = 2;
            } else if (gMatch[0x19F68] == b->id) {
                result = 2;
            } else if (gMatch[0x19F80] == b->id) {
                result = 2;
            } else {
                result = 4;
            }
        }
    }
    return result;
}
#pragma function_align reset
/* Tells whether an injured fielder, runner or batter is waiting to be replaced. */
u8 Injury_GetInjuredRole(void) {
    return Injury_GetMarkedRole(2);
}

u8 Injury_HasMarkedFielder(int, int);
u8 Injury_HasMarkedRunner(int, int);
u8 Injury_HasMarkedBatter(int, int);
/* Tells who of the injured players left for later has to be looked after now. */
u8 Injury_GetPostponedRole(void) {
    u8 r;
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return 0;
    }
    if ((u8)Injury_AreChecksOff()) {
        return 0;
    }
    if (gMatch[0x3D4] == 1) {
        return 0;
    }
    r = Injury_HasMarkedFielder(4, 0x10);
    if (r) {
        r = 1;
    }
    if (!r) {
        r = Injury_HasMarkedRunner(4, 0x10);
        if (r) {
            r = 2;
        }
        if (!r) {
            r = Injury_HasMarkedBatter(4, 0x10);
            if (r) {
                gMatch[0x89] = 1;
                r = 3;
            }
        }
    }
    return r;
}
#pragma function_align 4
#pragma use_lmw_stmw on
/* Finds the player of a team with an injury mark: batter first, then runners, then the rest. */
void Injury_FindMarkedPlayer(s32 side, u32 *id, u32 *mask, u8 *at, s32 flags) {
    s32 n = (gMatch[0x29] != 0) + 9;
    s32 found = 0;
    u8 i;
    u8 k;
    if (side != 0) {
        for (i = 0; i < 40; i++) {
            if (gMatch[0x19F08] == (((u8 **)lbl_1_bss_12068)[0] + i * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7])) {
                found = 1;
                *id = *(u32 *)(gMatch + 0x19F10);
                *at = i;
                break;
            }
        }
        if (!found) {
            for (i = 1; i < 4; i++) {
                for (k = 0; k < 40; k++) {
                    if (gMatch[i * 0x18 + 0x19F38] == (((u8 **)lbl_1_bss_12068)[0] + k * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + k * 6)[7])) {
                        found = 1;
                        *id = *(u32 *)(gMatch + i * 0x18 + 0x19F40);
                        *at = k;
                        break;
                    }
                }
            }
            if (!found) {
                for (i = 0; i < (u8)n; i++) {
                    if ((flags & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7])) {
                        *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[0] + (((u8 **)lbl_1_bss_12068)[0] + i * 6)[8] * 0x2C + 0x104);
                        *at = i;
                        break;
                    }
                }
            }
        }
    } else {
        for (i = 0; i < (u8)n; i++) {
            if ((flags & (((u8 **)lbl_1_bss_12068)[1] + i * 6)[7])) {
                *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[1] + (((u8 **)lbl_1_bss_12068)[1] + i * 6)[8] * 0x2C + 0x104);
                *at = i;
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma function_align 4
#pragma use_lmw_stmw on
/* Finds the player of a team with one injury mark but not another, in the same order. */
void Injury_FindUntreatedPlayer(s32 side, u32 *id, u32 *mask, u8 *at, s32 flags, s32 without) {
    u8 m;
    u8 i;
    s32 n;
    u8 l;
    u8 k;
    s32 found;
    found = 0;
    n = (gMatch[0x29] != 0) + 9;
    if (side != 0) {
        for (i = 0; i < 40; i++) {
            if (gMatch[0x19F08] == (((u8 **)lbl_1_bss_12068)[0] + i * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[0] + i * 6)[7])) {
                found = 1;
                *id = *(u32 *)(gMatch + 0x19F10);
                *at = i;
                break;
            }
        }
        if (!found) {
            for (i = 1; i < 4; i++) {
                for (k = 0; k < 40; k++) {
                    if (gMatch[i * 0x18 + 0x19F38] == (((u8 **)lbl_1_bss_12068)[0] + k * 6)[8] && (flags & (((u8 **)lbl_1_bss_12068)[0] + k * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[0] + k * 6)[7])) {
                        found = 1;
                        *id = *(u32 *)(gMatch + i * 0x18 + 0x19F40);
                        *at = k;
                        break;
                    }
                }
            }
            if (!found) {
                for (l = 0; l < (u8)n; l++) {
                    if ((flags & (((u8 **)lbl_1_bss_12068)[0] + l * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[0] + l * 6)[7])) {
                        *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[0] + (((u8 **)lbl_1_bss_12068)[0] + l * 6)[8] * 0x2C + 0x104);
                        *at = l;
                        break;
                    }
                }
            }
        }
    } else {
        for (m = 0; m < (u8)n; m++) {
            if ((flags & (((u8 **)lbl_1_bss_12068)[1] + m * 6)[7]) && !(without & (((u8 **)lbl_1_bss_12068)[1] + m * 6)[7])) {
                *id = *(u32 *)(((u8 **)lbl_1_bss_12068)[1] + (((u8 **)lbl_1_bss_12068)[1] + m * 6)[8] * 0x2C + 0x104);
                *at = m;
                break;
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma function_align reset



#pragma opt_unroll_loops off
/* Small field: remembers who is batting, on base and in the field, to notice the changes. */
void MiniMatch_KeepLineup(void) {
    u8 i;
    *(s32 *)(gMiniMatch + 0x154) = *(s32 *)(gMatch + 0x19F10);
    *(s32 *)(gMiniMatch + 0x158) = *(s32 *)(gMatch + 0x19F58);
    *(s32 *)(gMiniMatch + 0x15C) = *(s32 *)(gMatch + 0x19F70);
    *(s32 *)(gMiniMatch + 0x160) = *(s32 *)(gMatch + 0x19F88);
    for (i = 0; i < 9; i += 3) {
        *(s32 *)(gMiniMatch + i * 4 + 0x164) = *(s32 *)(gMatch + i * 0x18 + 0x19FA0);
        *(s32 *)(gMiniMatch + i * 4 + 0x168) = *(s32 *)(gMatch + i * 0x18 + 0x19FB8);
        *(s32 *)(gMiniMatch + i * 4 + 0x16C) = *(s32 *)(gMatch + i * 0x18 + 0x19FD0);
    }
}
/* Small field: adds a notice of a change or an injury to the list. */
void MiniMatch_AddNotice(int a_, int b_, int c_, int d_, void * e_) {
    s32 a = (s32)a_;
    s32 b = (s32)b_;
    s32 c = (s32)c_;
    s32 d = (s32)d_;
    s32 e = (s32)e_;
    u8 idx = 0xFF;
    u8 i;
    for (i = 0; i < 10; i++) {
        if (gMiniMatch[i * 16 + 0xB4] == 0) {
            idx = i;
            break;
        }
    }
    if (idx != 0xFF) {
        (gMiniMatch + idx * 16)[0xB4] = a;
        (gMiniMatch + idx * 16)[0xB5] = b;
        *(s32 *)(gMiniMatch + idx * 16 + 0xB8) = c;
        *(s32 *)(gMiniMatch + idx * 16 + 0xBC) = d;
        *(s32 *)(gMiniMatch + idx * 16 + 0xC0) = e;
    }
}

/* Small field: tells the kind of the first notice waiting. */
u8 MiniMatch_GetNextNotice(void) {
    extern u8 *gMiniMatch;
    return gMiniMatch[0xb4];
}

/* Small field: takes the first notice off the list. */
void MiniMatch_RemoveNotice(void) {
    s32 i;
    for (i = 0; i < 9; i++) {
        E294 *p = (E294 *)(gMiniMatch + 0xB4);
        s32 j = i + 1;
        MiniMatch_CopyNotice(p + i, p + j);
    }
    gMiniMatch[0x144] = 0;
    gMiniMatch[0x145] = 0;
    *(s32 *)(gMiniMatch + 0x148) = 0;
    *(s32 *)(gMiniMatch + 0x14C) = 0;
    *(s32 *)(gMiniMatch + 0x150) = 0;
}

/* Small field: copies a notice to another place of the list. */
void MiniMatch_CopyNotice(E294 *__restrict dst, E294 *__restrict src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
}
#define P294AE0(off) (*(u8 **)(gMatch + (off)))
/* Small field: compares with what it remembered and announces pinch hitters, runners, pitchers and fielders. */
void MiniMatch_NoticeChanges(void) {
    u8 i;
    u8 j;
    if (*(u32 *)(gMiniMatch + 0x154) != *(u32 *)(gMatch + 0x19F10)) {
        MiniMatch_AddNotice(1, P294AE0(0x19EF0)[1], *(u32 *)(gMiniMatch + 0x154), *(u32 *)(gMatch + 0x19F10), P294AE0(0x19EF0));
    }
    for (i = 0; i < 3; i++) {
        if (*(u32 *)(gMiniMatch + i * 4 + 0x158) != ((u32 *)(gMatch + i * 0x18 + 0x19F40))[6]) {
            MiniMatch_AddNotice(9, P294AE0(0x19EF0)[1], *(u32 *)(gMiniMatch + i * 4 + 0x158),
                        ((u32 *)(gMatch + i * 0x18 + 0x19F40))[6], P294AE0(0x19EF0));
        }
    }
    if (*(u32 *)(gMiniMatch + 0x164) != *(u32 *)(gMatch + 0x19FA0)) {
        MiniMatch_AddNotice(3, P294AE0(0x19EF4)[1], *(u32 *)(gMiniMatch + 0x164), *(u32 *)(gMatch + 0x19FA0), P294AE0(0x19EF4));
    }
    for (j = 1; j < 9; j++) {
        if (*(u32 *)(gMiniMatch + j * 4 + 0x164) != MT288F0C->field[j].player) {
            MiniMatch_AddNotice(4, P294AE0(0x19EF4)[1], 0, 0, P294AE0(0x19EF4));
            break;
        }
    }
}


/* Small field: hides fielders, batter and runners. */
void MiniMatch_HideMen(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        gMiniMatch[(i + 9) * 0x70 + 0x4C3] = 0;
    }
    for (i = 0; i < 3; i++) {
        u8 n = i * 3;
        gMiniMatch[n * 0x70 + 0x4C3] = 0;
        gMiniMatch[n * 0x70 + 0x533] = 0;
        gMiniMatch[n * 0x70 + 0x5A3] = 0;
    }
}

/* Small field: when it starts in the middle of a pitching change, finishes putting the new pitcher in. */
void MiniMatch_FinishPitcherChange(void) {
    u8 t = (gAtBat + 0x30000)[0x7568];
    u8 *p;
    if (t == 0x1A) {
        fn_1_73BEB4();
        AtBat_RegisterPitcher();
    } else if (t == 0x25) {
        p = *(u8 **)(gMatch + 0x20000 - 0x6054);
        if (*(u16 *)(p + 4) == 0 && p[8] == 0) {
            fn_1_73BEB4();
        } else {
            fn_1_73BECC();
        }
        AtBat_RegisterPitcher();
    }
}

/* Tells whether injuries are not looked at: the option is off, or it is the top of the first inning. */
s32 Injury_AreChecksOff(void) {
    if (!((*(u32 *)(gGameState + 0x14C) >> 16) & 1)) {
        return 1;
    }
    if (gMatch[0] == 1 && gMatch[2] == 0) {
        return 1;
    }
    return 0;
}

const u8 voice_293318[8] = { 16, 7, 6, 12, 15, 17, 14, 4 };
f32 lbl_1_data_6E438[4] = { 1.0f, 0.8f, 0.5f, 0.25f };
