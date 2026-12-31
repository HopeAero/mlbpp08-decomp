/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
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

extern s32 SuccessMatch_IsSpecialNow(void);
extern s32 Rand_Percent(s32);
extern u8 odds289560[][4];
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
extern const f32 lbl_1_rodata_23270;

extern const f32 lbl_1_rodata_23270;
extern const f32 lbl_1_rodata_23274;

extern f64 asin(f64);

s32 MiniMatch_GetThrowFrame(u8);
f32 MiniMatch_GetBatterX(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void MiniMatch_SetCatcherCatchPose(void);
extern void MiniMatch_ApplyAirDrag(void);
extern void MiniMatch_ApplyGravity(void);
extern void MiniMatch_BounceBall(void);
extern void MiniMatch_AddSlideDust(f32, f32);
extern void MiniMatch_StartBallRolling(void);
extern void MiniMatch_MoveHitBall(void);
extern void MiniMatch_ApplyGroundDrag(void);

#pragma dont_inline on

#pragma dont_inline reset

static inline f32 mirrorForSide(u8 side, f32 value) {
    if (side != 1) {
        return value;
    }
    return -value;
}

#pragma dont_inline off

#pragma dont_inline on

extern void MiniMatch_StartPitchBreak(void);
extern const f32 lbl_1_rodata_2344C;

extern const f32 lbl_1_rodata_23460;
extern const f32 lbl_1_rodata_231A8_t[];
extern f32 MiniMatch_GetPitchSideBreak(void);
extern f32 Math_GetDistance(f32, f32, f32, f32);
extern void MiniMatch_SetManState(u8 *arg0, int arg1);
extern u8 MiniMatch_ChoosePickoff(void);
extern u8 MiniMatch_AreRunnersSet(void);
extern void MiniMatch_SetPitcherWindupPose(void);

extern const f32 lbl_1_rodata_23354;

#pragma dont_inline on

#pragma dont_inline reset


extern void MiniMatch_SetPitcherShakenPose(void);
extern void MiniMatch_SetPitcherExhaustedPose(void);
extern void MiniMatch_SetPitcherTiredPose(void);
extern void MiniMatch_SetPitcherReadyPose(void);

void MiniMatch_SetManState(u8 *, int);
void MiniMatch_SetPitcherReadyPose(void);

extern u8 CpuPitch_PickPickoffBase(void);
extern void MiniMatch_UpdatePitcher(void);
extern void MiniMatch_UpdateFielder(void);
extern void MiniMatch_StartFielderRun(void);
extern u8 MiniMatch_IsBallInPlay(void);
extern void MiniMatch_SetFielderAlert(void);
#pragma dont_inline on

#pragma dont_inline reset

extern u8 Player_GetThrowingHand(void *);

extern void (*lbl_1_data_6E2F0[])(void);
extern void MiniMatch_SteerFielder(void *);
extern void MiniMatch_SendInfieldForBunt(void);
extern void MiniMatch_SendInfieldForSteal(void);
extern void MiniMatch_FindFielderBases(void);
extern void MiniMatch_CountFielderTimer(s32);

#pragma dont_inline reset

extern void (*lbl_1_data_6E318[3])(void);
void MiniMatch_SetFielderHolding(void);

s8 MiniMatch_ChooseThrow(u16 *, f32 *);
void MiniMatch_SetFielderThrowing(void);

extern f32 gInfieldPlacesRight[];
extern u8 lbl_1_data_6E330[];
#pragma opt_common_subs off

#pragma opt_common_subs reset

void MiniMatch_PlaceInfieldIn(void);

int MiniMatch_DecideSteal(void);

extern s32 Match_GetBattingDeficit();
extern s32 CpuRun_DecideSteal();

#pragma dont_inline on

#pragma dont_inline reset

/* The batter (0) and the runners on each base (1-3). */
typedef struct { u8 player; u8 pad[0x17]; } BaseSlot;
typedef struct { u8 pad[0x19F38]; BaseSlot slot[4]; } BaseSlotOwner;
static inline BaseSlot *getBaseSlot(s32 base) {
    return &((BaseSlotOwner *)gMatch)->slot[base];
}

extern u16 lbl_1_data_6E1F8[];

extern s8 MiniMatch_FindFreeMark();
void MiniMatch_StartMark();

extern f32 gBasePositions[];

extern void (*lbl_1_data_6E348[])(void);
void MiniMatch_ReplaceBatterInStance(void);
void MiniMatch_MakePitcherFielder(void);

#pragma dont_inline on

#pragma dont_inline reset
extern void (*lbl_1_data_6E348[])(void);
#pragma dont_inline on

#pragma dont_inline reset

void MiniMatch_BringBatter(void);
void MiniMatch_PlaceBatter(void);
void MiniMatch_ResetOrders(void);

void MiniMatch_SetBatterStandPose(void);
void MiniMatch_NextManState(u8 *);

u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset
u8 MiniMatch_ResolveContact(void);
void MiniMatch_StartBatterRun(void);
void MiniMatch_SetRunnerRunPose(s32 arg0);
u8 Player_GetBattingSide(void *);
u8 Player_GetThrowingHand(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void MiniMatch_SetBatterStancePose(void);

void MiniMatch_SetBatterStancePose(void);

void MiniMatch_ResetOrders(void);

void MiniMatch_SetBatterSwingPose(void);

extern f32 lbl_1_rodata_23488;
extern f32 lbl_1_rodata_2348C;

#pragma dont_inline on

#pragma dont_inline reset

extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_SetManStep(void *, s32);
int Match_GetBattingTeamNumber(void);
s32 MiniMatch_IsMachineSide();

extern s32 Math_GetDirTo(f32, f32, f32, f32);
extern void MiniMatch_NextManStep(u8 *);
extern void MiniMatch_ReachNextBase(void);
extern void MiniMatch_SetManRunSpeed(u8 *);

void MiniMatch_ReachBaseBehind(void);

extern void MiniMatch_SetManSlowSpeed(u8 *);
extern void MiniMatch_MoveMan(u8 *);
extern u8 Math_ArePointsClose(f32, f32, f32, f32);
extern void MiniMatch_SetManStep(void *, s32);

#pragma optimize_for_size off

u8 MiniMatch_UpdateMark(int arg0);

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern s8 MiniMatch_FindFreeMark(int, int);
void MiniMatch_StartMark(S291 *, s32);

extern u8 MiniMatch_StepMark(u8 *, u8 *, u8 *, s32);
extern void MiniMatch_StepFielderMovement(u8 *, u8 *, u8 *, u8 *, u8 *, u8 *, s32, u8, s32);
extern u8 voice_293318[];

typedef struct E291494 { u32 a; u8 b; u8 pad[3]; } E291494;
typedef struct F291494 { u32 a, b, c, d; } F291494;
typedef struct S291494 { u8 pad0[0x36]; u16 h36; u8 h38; u8 pad1[0x10]; u8 h49; u8 h4a; u8 pad2[5]; E291494 *m50; u8 pad3[4]; void *m58, *m5C, *m60, *m64; u8 pad4[7]; u8 h6f; } S291494;

#pragma dont_inline on

#pragma dont_inline off
typedef struct V3_292000 { f32 x, y, z; } V3_292000;
typedef struct S292000 { u8 pad0[0x14]; V3_292000 pos; V3_292000 vel; } S292000;

static inline void Move_292000(V3_292000 *pos, const V3_292000 *vel, f32 div)
{
    pos->z += vel->z / div;
    pos->x += vel->x / div;
    pos->y += vel->y / div;
}

#pragma dont_inline reset

extern const f32 lbl_1_rodata_233A0[];
extern const f32 lbl_1_rodata_23490[];
extern const f32 lbl_1_rodata_2334C[];
extern f32 lbl_1_data_6E438[];
extern void Math_GetDirVector(u16, f32 *, f32 *);
extern u8 MiniMatch_GetFacingPicture(u16, u8);
extern void MiniMatch_StepMovement(void *, void *, void *, void *, void *, void *, s32, u8);

void MiniMatch_SetManStep(void *, s32);

s32 QuickPlay_IsActive(void);

typedef struct F29397C { u32 a : 15; u32 on : 1; u32 b : 16; } F29397C;

typedef struct F293B4C { u32 a : 15; u32 on : 1; u32 b : 16; } F293B4C;

#pragma function_align 4

#pragma function_align reset

u8 Injury_HasMarkedFielder(int, int);
u8 Injury_HasMarkedRunner(int, int);
u8 Injury_HasMarkedBatter(int, int);

#pragma opt_unroll_loops off

s32 MiniMatch_GetSideOwner();
s32 Match_IsSuccessMode(void);
s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

#pragma cplusplus off
#pragma push
#pragma dont_inline off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
extern void Memory_Free(void *);
extern const f32 lbl_1_rodata_23540[28];

extern s32 gFrameCount;
extern u8 lbl_1_rodata_235B0[];

extern f64 sqrt(f64);
extern const f32 lbl_1_rodata_23708;
extern const f32 lbl_1_rodata_2370C;

extern u8 *gGameState;
s32 Match_IsSuccessMode(void);

s32 Match_IsLifeMode(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_bss_BA58[];

extern s32 SuccessMatch_IsSpecialKind(void);

extern s32 SuccessMatch_IsAnyKind(void);

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 screenPacks[68];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void);
u8 *Match_GetPracticeSettings(void);
Bits297E7C *Match_GetRules(void);
void MatchOptions_InitForPractice(void);
extern void *PracticePitcherMenu_Create(void *);

/* Creates the batting practice screen for picking a pitcher, condition, and pitch type. */
void *PracticePitcherMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x6500, 1);
    if (p != 0) {
        p = PracticePitcherMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void PracticePitcherMenu_ShowPitchPanel(void *, s32);
extern void PracticePitcherMenu_ShowConditionPanel(void *, s32);
extern void PracticePitcherMenu_ShowTeamList(void *, s32);
extern void PracticeBatterMenu_ShowBatterList(void *, s32);
extern void PracticeBatterMenu_ShowModeOptions(void *, s32);
extern s32 SlideGroup_IsOver(void *);
extern void CursorFrame_SetStill(void *, s32);
extern void ScrollBar_Show(void *, s32);
extern void TeamPicker_Show(void *, s32);
extern void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
#pragma cplusplus on
struct Layout298F54 {
    u8 pad0[0x2F80];
    u8 items[12][0x100];
    u8 pad3B80[0x2C];
    void *row[5];
    void *scrollBar;
    void *grid[40];
    u8 pad3C64[0x2444];
    u8 states[3][0x6C];
    void *cursors[3];
    u8 pad61F8[0xB0];
    f32 x[3], y[3], dx[3], dy[3];
    u8 pad62D8[0x218];
    void *overlay[2];
};
struct Panel298F54 : VDelObj {
    virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus reset
/* The trade screen's layout: boxes, the player grid, the three cursors and the menus behind them. */
typedef struct Screen2980 {
    u8 pad0[0x2940];
    u8 clipBox[0xE0];
    u8 listBox[0xE0];
    u8 gridBox[0xE0];
    u8 rowBox[0xE0];
    u8 topBox[0xE0];
    u8 filterBox[0xE0];
    u8 rowBack[0x100];
    u8 items[12][0x100];
    u8 pad3B80[4];
    f32 colorA[3];
    f32 colorB[2];
    void *listPanel;
    void *rowPanel;
    void *filterPanel;
    void *f3BA4;
    void *filterTitle;
    void *row[5];
    void *scrollBar;
    void *grid[40];
    void *players[40];
    u8 cards[40][0xE4];
    void *card;
    u8 menus[3][0x6C];
    void *cursors[3];
    void *teamList;
    void *topPanel;
    void *f6200;
    void *f6204;
    u8 tween[0x1C];
    u8 marks[12];
    /* the marks as the grid shows them, and the order in which it does */
    u8 shown[12];
    u8 slot[12];
    s32 count;
    s32 f624C[3];
    s16 order[40];
    f32 x[3], y[3], dx[3], dy[3];
    f32 scrollTo;
    f32 scrollStep;
    u8 scrolling;
    u8 waiting;
    u8 pad62E2[2];
    s32 slide;
    f32 slideTime;
    s32 team;
    s16 menu;
    u8 pad62F2[2];
    u32 step;
    u8 f62F8;
    u8 moved;
    u8 pad62FA[2];
    s32 askStep;
    u8 cancelled;
    u8 pad6301[3];
    f32 askTime;
    s32 answer;
    u8 pad630C[4];
    u8 shade[0xE0];
    u8 shadeQuad[0x100];
    void *overlay[2];
} Screen2980;
extern void *Picture_Create(void *);
extern void *Picture_Destroy(void *, s32);
extern void *Player_Create(void *);
extern void *ListCursor_Create(void *);
extern void *ListCursor_Destroy(void *, s32);
extern void *SlideGroup_Create(void *);
extern void *Quad_Create(void *);
extern void Match_UseLoadedTeams(void);
extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetVisibleColumns(void *, s32);
extern void ListCursor_SetVisibleRows(void *, s32);
extern void PitchSlot_SetType(void *, s32);
extern void PitchSlot_SetLevel(void *, s32);
extern void *lbl_1_data_6E874[];
/* Files this screen loads (0 ends the list). */
const u32 lbl_1_rodata_23758[15] = { 0x1f, 0x647, 0x495, 0x687, 0xbdd, 0x134, 0x689, 0x29f, 0x7bf, 0x687, 0xbdd, 0x219, 0x1084, 0xd96, 0x0 };
/* Texts, places and tables of this screen. */
static s32 lbl_1_data_6E6F0[] = {
    0x400C3470, 0x400C3474, 0x400C3478
};
s32 rowIds298F54_6E6FC[] = {
    0x40044E18, 0x40044E60, 0x40044EA8, 0x40044EF0, 0x40044F38
};
s32 panelIds298F54_6E710[] = {
    0x400BADF4, 0x400BADF8
};
static s32 lbl_1_data_6E718[] = {
    0, 0x400C433C, 0x400C43CC, 0x400C4414, 0x400C445C, 0x400C44A4,
    0x400C4804, 0x400C484C, 0x400C4894, 0x400C48DC, 0x400C496C, 0x400C49B4,
    0x400C45C4, 0x400C460C, 0x400C4654, 0x400C469C, 0x400C46E4, 0x400C472C,
    0x400C4774, 0x400C47BC, 0x400C49FC, 0x400C4A44, 0x400C4A8C, 0x400C44EC,
    0x400C4534, 0x400C457C, 0x400C433C, 0x400C433C, 0x400C4AD4, 0x400C4384
};
u8 order298F54_6E790[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};
static u8 lbl_1_data_6E79C[] = {5, 0, 1, 11, 6, 7, 4, 3, 2, 10, 9, 8};
static f32 lbl_1_data_6E7A8[][2] = {
    {19, 9}, {122, 9}, {225, 9},
    {25, 128}, {128, 128}, {231, 128},
    {25, 163}, {128, 163}, {231, 163},
    {25, 248}, {128, 248}, {231, 248},
    {25, 283}, {128, 283}, {231, 283}
};
static f32 lbl_1_data_6E820[] = {96, 70, 84, 33};
/* first and last line of each filter entry */
static u8 lbl_1_data_6E830[16][2] = { { 2, 2 }, { 0, 0 }, { 9, 9 }, { 6, 5 }, { 3, 3 }, { 5, 6 }, { 13, 12 }, { 10, 10 }, { 12, 13 }, { 8, 4 }, { 7, 7 }, { 4, 8 }, { 15, 11 }, { 14, 14 }, { 11, 15 }, { 0, 0 } };
/* Builds the trade screen: nothing loaded yet, the two menus and the marks of the six positions. */
#pragma cplusplus on
#pragma optimization_level 3
extern "C" void __construct_array(void *, void *(*)(void *), void *(*)(void *, s32), s32, s32);
extern "C" void MenuScreen_Create(void *);
extern "C" void Pane_Create(void *);
/* Sets up the batting practice pitcher and pitch-type screen with default machine pitches and cursors. */
extern "C" void *PracticePitcherMenu_Create(void *arg0) {
    Screen2980 *self = (Screen2980 *)arg0;
    s32 i;
    MenuScreen_Create(self);
    *(u8 **)self = ((u8 *)lbl_1_data_6E874);
    Pane_Create(self->clipBox);
    Pane_Create(self->listBox);
    Pane_Create(self->gridBox);
    Pane_Create(self->rowBox);
    Pane_Create(self->topBox);
    Pane_Create(self->filterBox);
    Picture_Create(self->rowBack);
    __construct_array(self->items, Picture_Create, Picture_Destroy, 0x100, 12);
    self->listPanel = 0;
    self->rowPanel = 0;
    self->filterPanel = 0;
    self->filterTitle = 0;
    self->scrollBar = 0;
    __construct_array(self->cards, Player_Create, Player_Destroy, 0xE4, 40);
    self->card = 0;
    __construct_array(self->menus, ListCursor_Create, ListCursor_Destroy, 0x6C, 3);
    self->teamList = 0;
    self->topPanel = 0;
    self->f6200 = 0;
    self->f6204 = 0;
    SlideGroup_Create(self->tween);
    self->count = 0;
    self->f624C[0] = 0;
    self->f624C[1] = 0;
    self->f624C[2] = 0;
    self->scrollTo = 0.0f;
    self->scrollStep = 0.0f;
    self->scrolling = 0;
    self->waiting = 0;
    self->slide = 0;
    self->slideTime = 0.0f;
    self->f62F8 = 0;
    Pane_Create(self->shade);
    Quad_Create(self->shadeQuad);
    for (i = 0; i < 40; i++) {
        self->grid[i] = 0;
        self->order[i] = 0;
    }
    self->cursors[0] = 0;
    self->cursors[1] = 0;
    self->cursors[2] = 0;
    self->row[0] = 0;
    self->row[1] = 0;
    self->row[2] = 0;
    self->row[3] = 0;
    self->row[4] = 0;
    self->askStep = 0;
    self->askTime = 0.0f;
    self->answer = 0;
    self->overlay[0] = 0;
    self->overlay[1] = 0;
    Match_UseLoadedTeams();
    ListCursor_SetOrientation(self->menus[1], 1);
    fn_1_8216C(self->menus[1], 0);
    ListCursor_SetCount(self->menus[1], 5);
    ListCursor_SetColumns(self->menus[1], 5);
    ListCursor_SetVisibleColumns(self->menus[1], 5);
    ListCursor_SetVisibleRows(self->menus[1], 1);
    ListCursor_SetIndex(self->menus[1], 0);
    ListCursor_SetOrientation(self->menus[2], 1);
    fn_1_8216C(self->menus[2], 0);
    ListCursor_SetCount(self->menus[2], 15);
    ListCursor_SetColumns(self->menus[2], 3);
    ListCursor_SetVisibleColumns(self->menus[2], 3);
    ListCursor_SetVisibleRows(self->menus[2], 5);
    ListCursor_SetIndex(self->menus[2], 0);
    PitchSlot_SetType(&self->marks[0], 1);
    PitchSlot_SetLevel(&self->marks[0], 3);
    PitchSlot_SetType(&self->marks[1], 3);
    PitchSlot_SetLevel(&self->marks[1], 3);
    PitchSlot_SetType(&self->marks[2], 6);
    PitchSlot_SetLevel(&self->marks[2], 3);
    PitchSlot_SetType(&self->marks[3], 12);
    PitchSlot_SetLevel(&self->marks[3], 3);
    PitchSlot_SetType(&self->marks[4], 20);
    PitchSlot_SetLevel(&self->marks[4], 3);
    PitchSlot_SetType(&self->marks[5], 23);
    PitchSlot_SetLevel(&self->marks[5], 3);
    for (i = 6; i < 12; i++) {
        PitchSlot_SetType(&self->marks[i], 0);
        PitchSlot_SetLevel(&self->marks[i], 0);
    }
    if ((*(bool *)&self->f62F8 = Match_GetPracticeSettings()[0xA] == 0)) {
        self->step = 1;
        self->menu = 0;
    } else {
        self->step = 7;
        self->menu = 2;
    }
    return self;
}
#pragma optimization_level reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void Quad_Destroy(void *, s32);
extern "C" void SlideGroup_Destroy(void *, s32);
extern "C" void Screen_DetachNode(void *);
/* gives back one object of the screen */
#define FREE_298308(field) \
    obj = (VDelObj *)(field); \
    if (obj != 0) { \
        if (obj != 0) { \
            obj->vf08(1); \
        } \
        (field) = 0; \
    }
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Cleans up the batting practice pitcher and pitch-type screen and all of its graphics. */
extern "C" void *PracticePitcherMenu_Destroy(Screen2980 *self, s32 kind) {
    VDelObj *obj;
    s32 off;
    s32 i;
    if (self != 0) {
        *(u8 **)self = ((u8 *)lbl_1_data_6E874);
        Screen_DetachNode(self->shade);
        FREE_298308(self->listPanel);
        FREE_298308(self->rowPanel);
        FREE_298308(self->filterPanel);
        FREE_298308(self->filterTitle);
        FREE_298308(self->f3BA4);
        FREE_298308(self->topPanel);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x64F0));
        }
        for (s32 i = 0, off = 0; i < 40; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x3BC4));
        }
        for (s32 i = 0, off = 0; i < 3; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x61EC));
        }
        for (s32 i = 0, off = 0; i < 5; i++, off += 4) {
            FREE_298308(*(void **)((u8 *)self + off + 0x3BAC));
        }
        FREE_298308(self->f6200);
        FREE_298308(self->f6204);
        Quad_Destroy(self->shadeQuad, -1);
        Pane_Destroy(self->shade, -1);
        SlideGroup_Destroy(self->tween, -1);
        __destroy_arr(self->menus, (void *)ListCursor_Destroy, 0x6C, 3);
        __destroy_arr(self->cards, (void *)Player_Destroy, 0xE4, 40);
        __destroy_arr(self->items, (void *)Picture_Destroy, 0x100, 12);
        Picture_Destroy(self->rowBack, -1);
        Pane_Destroy(self->filterBox, -1);
        Pane_Destroy(self->topBox, -1);
        Pane_Destroy(self->rowBox, -1);
        Pane_Destroy(self->gridBox, -1);
        Pane_Destroy(self->listBox, -1);
        Pane_Destroy(self->clipBox, -1);
        MenuScreen_Destroy(self, 0);
        if (kind > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
/* Loads the graphics archive for the batting practice pitcher selection screen. */
void PracticePitcherMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_23758, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Initializes the batting practice pitcher selection screen and enables its background. */
extern "C" void PracticePitcherMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

void PracticePitcherMenu_Build(u8 *);
/* Builds the batting practice pitcher screen layout, hides the loading sign, and starts entering. */
void PracticePitcherMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    PracticePitcherMenu_Build(arg0);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" void SlideGroup_Update(void *);
extern "C" void PracticePitcherMenu_UpdateScrollBar(u8 *);
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *);
extern "C" void PracticePitcherMenu_WaitTeamSlideIn(u8 *);
extern "C" void PracticePitcherMenu_UpdatePitcherPick(Screen2980 *);
extern "C" void PracticePitcherMenu_StartConditionSlideIn(u8 *);
extern "C" void PracticePitcherMenu_WaitConditionSlideIn(u8 *);
extern "C" void PracticePitcherMenu_UpdateConditionPick(u8 *);
extern "C" void PracticePitcherMenu_SwitchFromCondition(u8 *);
extern "C" void PracticePitcherMenu_WaitPitchSlideIn(u8 *);
extern "C" void PracticePitcherMenu_UpdatePitchPick(Screen2980 *);
extern "C" void PracticePitcherMenu_ReturnToCondition(u8 *);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" s32 ListCursor_GetVisibleColumn(void *);
extern "C" s32 ListCursor_GetVisibleRow(void *);
#pragma push
#pragma dont_inline off
#pragma fp_contract off
/* Runs the active selection step and moves the highlight cursor on the practice pitcher screen. */
extern "C" void PracticePitcherMenu_Update(Screen2980 *self) {
    u8 *arg0 = (u8 *)self;
    Screen_Update(self);
    SlideGroup_Update(self->tween);
    self->moved = 0;
    if (self->waiting != 0) {
        if (SlideGroup_IsOver(self->tween) != 0) {
            self->waiting = 0;
        } else {
            return;
        }
    }
    switch (self->step) {
    case 0:
        PracticePitcherMenu_WaitTeamSlideIn(arg0);
        break;
    case 1:
        PracticePitcherMenu_UpdatePitcherPick(self);
        break;
    case 2:
        PracticePitcherMenu_StartConditionSlideIn(arg0);
        break;
    case 3:
        PracticePitcherMenu_WaitConditionSlideIn(arg0);
        break;
    case 4:
        PracticePitcherMenu_UpdateConditionPick(arg0);
        break;
    case 5:
        PracticePitcherMenu_SwitchFromCondition(arg0);
        break;
    case 6:
        PracticePitcherMenu_WaitPitchSlideIn(arg0);
        break;
    case 7:
        PracticePitcherMenu_UpdatePitchPick(self);
        break;
    case 8:
        PracticePitcherMenu_ReturnToCondition(arg0);
        break;
    }
    if (self->moved != 0) {
        ((VDelObj *)self->cursors[self->menu])->vf10(1);
        PracticePitcherMenu_UpdateScrollBar(arg0);
        PracticePitcherMenu_UpdatePlayerCard(arg0);
        s32 menu = self->menu;
        if (menu != 2) {
            Pane_SetPosXY(self->cursors[menu], self->x[menu] + self->dx[menu] * ListCursor_GetVisibleColumn(self->menus[(u32)menu]),
                self->y[menu] + self->dy[menu] * ListCursor_GetVisibleRow(self->menus[menu]));
        } else {
            if (ListCursor_GetIndex(self->menus[2]) <= 2) {
                CursorFrame_SetSize(self->cursors[2], lbl_1_data_6E820[0], lbl_1_data_6E820[1]);
            } else {
                CursorFrame_SetSize(self->cursors[2], lbl_1_data_6E820[2], lbl_1_data_6E820[3]);
            }
            Pane_SetPosXY(self->cursors[2], lbl_1_data_6E7A8[ListCursor_GetIndex(self->menus[2])][0], lbl_1_data_6E7A8[ListCursor_GetIndex(self->menus[2])][1]);
        }
    }
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
struct V2989 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual s32 vf14(s32); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
extern "C" f32 Node_GetAlpha(void *);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Sound_Post(s32);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" V2989 *PadManager_GetGcPad(s32, s32);
extern "C" void Input_SetControllerType(s32, s32);
extern "C" void PracticePitcherMenu_ApplyChoice(Screen2980 *);
/* "Save before leaving?": dims the screen, waits for the answer and leaves. */
#pragma opt_common_subs off
/* Shows the second-player controller prompt when selecting a human pitcher in batting practice. */
extern "C" void PracticePitcherMenu_UpdateControllerJoin(Screen2980 *self) {
    f32 alpha;
    switch (self->askStep) {
    case 0:
        self->askTime = 0.0f;
        ((V2989 *)self->shade)->vf10(1);
        Node_SetAlphaTree(self->shade, 0.0f);
        ControllerPrompt_Show(self->overlay[1], 1, self->answer, 4, 2);
        self->askStep = 1;
        break;
    case 1:
        alpha = Node_GetAlpha(self->shade) + 0.1f;
        if (alpha > 1.0f) {
            alpha = 1.0f;
        }
        Node_SetAlphaTree(self->shade, alpha);
        if (alpha >= 1.0f) {
            self->askStep = 2;
        }
        break;
    case 2:
        if (Input_IsAcceptPressed(1) != 0) {
            Sound_Post(0x1001);
            if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 1)) != 0 && PadManager_GetGcPad(Engine_GetPad(), 1)->vf14(6) != 0) {
                self->answer = 3;
            } else {
                switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 1))) {
                case 1:
                    self->answer = 0;
                    break;
                case 2:
                    self->answer = 1;
                    break;
                case 3:
                    self->answer = 2;
                    break;
                default:
                    self->answer = 6;
                    break;
                }
            }
            if (self->answer == 0 || self->answer == 6) {
                ControllerPrompt_Show(self->overlay[1], 1, self->answer, 2, 2);
            } else {
                ControllerPrompt_Show(self->overlay[1], 1, self->answer, 0, 2);
                self->askTime = 0.0f;
                self->cancelled = 0;
                self->askStep = 3;
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            self->cancelled = 1;
            self->askStep = 4;
        }
        break;
    case 3:
        if (Input_IsAcceptPressed(0) != 0 || Input_IsAcceptPressed(1) != 0) {
            self->askStep = 4;
        }
        self->askTime += 1.0f;
        if (self->askTime > 30.0f) {
            self->askStep = 4;
        }
        break;
    case 4:
        alpha = Node_GetAlpha(self->shade) - 0.1f;
        if (alpha < 0.0f) {
            alpha = 0.0f;
        }
        Node_SetAlphaTree(self->shade, alpha);
        if (alpha <= 0.0f) {
            ((V2989 *)self->shade)->vf10(0);
            if (self->cancelled != 0) {
                self->askStep = 6;
            } else {
                self->askStep = 5;
            }
        }
        break;
    case 5:
        self->askStep = 0;
        Input_SetControllerType(1, self->answer);
        PracticePitcherMenu_ApplyChoice(self);
        ((V2989 *)self)->vfC0(0x199, 0);
        Screen_SetState(self, 7);
        break;
    case 6:
        self->askStep = 0;
        Screen_SetState(self, 6);
        break;
    }
}
#pragma cplusplus reset

#pragma opt_common_subs reset



#pragma cplusplus on
/* Plays the screen open sound and shows the active selection cursor. */
extern "C" void PracticePitcherMenu_OnOpen(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (*(VDelObj **)((u8 *)arg0 + ((s32)*(s16 *)((u8 *)arg0 + 0x62F0) << 2) + 0x61EC))->vf10(1);
}

#pragma cplusplus on
/* Hides all cursors and top panels when leaving the batting practice pitcher screen. */
extern "C" void PracticePitcherMenu_OnClose(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 3; i++, p += 4) {
        (*(VDelObj **)(p + 0x61EC))->vf10(0);
    }
    (*(VDelObj **)(arg0 + 0x61FC))->vf10(0);
    (*(VDelObj **)(arg0 + 0x3B9C))->vf10(0);
}

/* Adds the help bar icons appropriate for the current step of the practice pitcher screen. */
extern "C" void PracticePitcherMenu_AddHelpItems(u8 *arg0, u32 arg1) {
    switch (arg1) {
    case 0:
    case 1:
    case 2:
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 3);
        Screen_AddHelpButtonPicture(arg0, 8, 0);
        Screen_AddHelpButton(arg0, 9, 13);
        break;
    case 3:
    case 4:
    case 5:
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        if (arg0[0x62F8] != 0) {
            Screen_AddHelpItem(arg0, 3);
        }
        Screen_AddHelpItem(arg0, 4);
        break;
    case 6:
    case 7:
    case 8:
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpItem(arg0, 4);
        break;
    }
}

#pragma cplusplus on
extern "C" void Screen_AddTitle(void *, s32, s32);
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void *TeamPicker_CreateIn(void *, void *, s32);
extern "C" s32 Team_GetByListPlace(s32);
extern "C" void TeamPicker_AddTeam(void *, s32, s32, s32);
extern "C" void TeamPicker_Add(void *, s32, s32, s32, s32, s32, s32);
extern "C" void TeamPicker_SetTeam(void *, s32);
extern "C" void Math_ClearVec4(void *);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" s32 PlayerPlate_GetWidth(void);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" s32 TeamPicker_GetTeam(void *);
extern "C" void PracticePitcherMenu_FillPitchers(struct Screen2980 *, s32, s32);
extern "C" void ListCursor_SetOrientation(void *, s32);
extern "C" void fn_1_8216C(void *, s32);
extern "C" void ListCursor_SetCount(void *, s32);
extern "C" void ListCursor_SetColumns(void *, s32);
extern "C" void ListCursor_SetVisibleColumns(void *, s32);
extern "C" void ListCursor_SetVisibleRows(void *, s32);
extern "C" void ListCursor_SetScrollByLine(void *, s32);
extern "C" s32 ListCursor_CountRows(void *, s32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPosX(void *, f32);
extern "C" void ScrollBar_SetPosY(void *, f32);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void CursorFrame_SetSizeKind(void *, s32);
extern "C" void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
extern "C" void *PlayerCard_GetNode(void *);
extern "C" void PlayerCard_SetPos(void *, f32, f32);
extern "C" void PlayerCard_SetSide(void *, s32);
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *);
extern "C" void PlayerCard_SetInputLocked(void *, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddFromFile(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *FormIcon_New(void *, void *);
extern "C" void FormIcon_SetForm(void *, u8);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
extern "C" void *Button_Create(void *, void *);
extern "C" void Button_SetPicture(void *, s32, u32);
extern "C" void Picture_SetAutoPos(void *, s32);
extern "C" u32 FileData_LoadPalette(int, u32);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void PlayerCard_SetVisible(void *arg0, s32 arg1);
extern "C" s32 ListCursor_GetVisibleRow(void *);
extern "C" s32 ListCursor_GetVisibleColumn(void *);
extern "C" void *Engine_GetRootNode(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *Math_SetFourFloats(void *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void *ControllerPrompt_New(void *);
extern "C" s32 Input_GetControllerType(s32);
extern "C" void ControllerPrompt_Show(void *, s32, s32, s32, s32);
extern "C" void Input_SetControllerType(s32, s32);
extern "C" s32 Match_GetTeam(s32);
extern "C" void *TeamCell_Create(void *, s32, s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Arrange_GetTeam(s32);
typedef Layout298F54 Layout298F54A __attribute__((aligned(16)));
/* Builds the whole trade screen: boxes, team list, player grid, filters, cursors and the dimmed layer. */
#pragma push
#pragma fp_contract off
/* Builds the team picker, 40 pitcher plates, player card, 5 condition faces, 12 pitch icons, and P2 prompt. */
extern "C" void PracticePitcherMenu_Build(u8 *self) {
    s32 i;
    s16 *pos;
    u8 *p;
    FQuat2AB260 v, bounds, rect, c0, c1, c2, c3;
    f32 x, y, dx, dy;
    s16 *origin;
    Screen_AddTitle(self, 0x495, 0x400BAF44);
    Screen_AttachNode(self + 0x2CC0, Screen_GetLayer(self, 3));
    Pane_SetRoot(self + 0x2CC0, 0);
    *(void **)(self + 0x61FC) = Screen_CreatePanel(self + 0x2CC0, 0);
    (*(Panel298F54 **)(self + 0x61FC))->vf3C(339.0f, 83.0f);
    Pane_SetRoot(*(void **)(self + 0x61FC), 0);
    pos = Layout_GetPlace(0x495, 0x400BAE0C);
    Pane_SetPosXY(*(void **)(self + 0x61FC), pos[0], pos[1]);
    *(void **)(self + 0x61F8) = TeamPicker_CreateIn(self, self + 0x2CC0, 15);
    for (s32 i = 1; i <= 30; i++) {
        if (1 <= i && i <= 14) {
            int team = i;
            if (1 <= team && team <= 5)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 0, 0, Team_GetByListPlace(team));
            else if (6 <= team && team <= 10)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 0, 1, Team_GetByListPlace(team));
            else if (11 <= team && team <= 14)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 0, 2, Team_GetByListPlace(team));
        } else if (15 <= i && i <= 30) {
            int team = i;
            if (15 <= team && team <= 19)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 1, 0, Team_GetByListPlace(team));
            else if (20 <= team && team <= 25)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 1, 1, Team_GetByListPlace(team));
            else if (26 <= team && team <= 30)
                TeamPicker_AddTeam(*(void **)(self + 0x61F8), 1, 2, Team_GetByListPlace(team));
        }
    }
    TeamPicker_Add(*(void **)(self + 0x61F8), 156, 1, 2, 2, 0, 0);
    for (s32 i = 166; i <= 168; i++) {
        TeamPicker_Add(*(void **)(self + 0x61F8), i, 2, 2, 2, 0, 0);
    }
    p = Match_GetPracticeSettings();
    *(s32 *)(self + 0x62EC) = *(s16 *)(p + 2);
    TeamPicker_SetTeam(*(void **)(self + 0x61F8), *(s16 *)(p + 2));
    pos = Layout_GetPlace(0x495, 0x400BAE08);
    Math_ClearVec4(&v);
    v.x = pos[0];
    v.y = pos[1];
    TeamPicker_SetPos(*(void **)(self + 0x61F8), &v);

    pos = Layout_GetPlace(0x495, lbl_1_data_6E6F0[0]);
    x = pos[0];
    y = pos[1];
    dx = Layout_GetPlace(0x495, lbl_1_data_6E6F0[1])[0] - x;
    dy = Layout_GetPlace(0x495, lbl_1_data_6E6F0[2])[1] - y;
    *(f32 *)(self + 0x62A8) = x;
    *(f32 *)(self + 0x62B4) = y;
    *(f32 *)(self + 0x62C0) = dx;
    *(f32 *)(self + 0x62CC) = dy;

    Screen_AttachNode(self + 0x2A20, Screen_GetLayer(self, 3));
    Pane_SetRoot(self + 0x2A20, 0);
    *(void **)(self + 0x3B98) = Screen_CreatePanel(self + 0x2A20, 0);
    Pane_SetRoot(*(void **)(self + 0x3B98), 0);
    pos = Layout_GetPlace(0x495, 0x400BADFC);
    Pane_SetPosXY(*(void **)(self + 0x3B98), pos[0], pos[1]);
    (*(Panel298F54 **)(self + 0x3B98))->vf3C(339.0f, 245.0f);
    Screen_AttachNode(self + 0x2940, *(void **)(self + 0x3B98));
    Pane_SetRoot(self + 0x2940, 0);
    Pane_SetClipping(self + 0x2940, 1);
    Pane_SetRectTransformed(self + 0x2940, 1);
    Pane_SetTreeRect(self + 0x2940, Math_SetRect(&bounds, x, y,
        x + (2.0f * dx) + (s16)PlayerPlate_GetWidth(),
        y + (7.0f * dy) + (s16)PlayerPlate_GetHeight()));
    Screen_AttachNode(self + 0x2B00, self + 0x2940);
    Pane_SetRoot(self + 0x2B00, 0);
    for (i = 0; i < 40; ++i) {
        ((Layout298F54A *)self)->grid[i] = PlayerPlate_New(self + 0x2B00, 1);
        Pane_SetRoot(((Layout298F54A *)self)->grid[i], 0);
        Pane_SetX(((Layout298F54A *)self)->grid[i], x + (dx * (i % 3)));
        Pane_SetY(((Layout298F54A *)self)->grid[i], y + (dy * (i / 3)));
        ((VDelObj *)((Layout298F54A *)self)->grid[i])->vf10(0);
    }
    PracticePitcherMenu_FillPitchers((struct Screen2980 *)self, TeamPicker_GetTeam(*(void **)(self + 0x61F8)), 0);
    ListCursor_SetOrientation(self + 0x60A8, 1);
    fn_1_8216C(self + 0x60A8, 0);
    ListCursor_SetCount(self + 0x60A8, *(s32 *)(self + 0x6248));
    ListCursor_SetColumns(self + 0x60A8, 3);
    ListCursor_SetVisibleColumns(self + 0x60A8, 3);
    ListCursor_SetVisibleRows(self + 0x60A8, 8);
    if (ListCursor_GetCount(self + 0x60A8) > 24) {
        ListCursor_SetScrollByLine(self + 0x60A8, 1);
    }
    ListCursor_SetIndex(self + 0x60A8, 0);
    *(void **)(self + 0x3BC0) = ScrollBar_Add(self, *(void **)(self + 0x3B98), ListCursor_CountRows(self + 0x60A8, 0), 8,
        0, (s16)PlayerPlate_GetHeight() * 8, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(*(void **)(self + 0x3BC0)), 0);
    pos = Layout_GetPlace(0x495, lbl_1_data_6E6F0[1]);
    ScrollBar_SetPosX(*(void **)(self + 0x3BC0), 5.0f + (pos[0] + dx + (s16)PlayerPlate_GetWidth()));
    ScrollBar_SetPosY(*(void **)(self + 0x3BC0), pos[1]);
    if (ListCursor_GetCount(self + 0x60A8) > 24) {
        ScrollBar_SetPosition(*(void **)(self + 0x3BC0), ListCursor_GetFirstRow(self + 0x60A8) + ListCursor_GetVisibleRows(self + 0x60A8) - 1, 0);
    }
    *(void **)(self + 0x61EC) = CursorFrame_New(*(void **)(self + 0x3B98), 0);
    CursorFrame_SetSizeKind(*(void **)(self + 0x61EC), 1);
    Pane_SetRoot(*(void **)(self + 0x61EC), 0);
    (*(VDelObj **)(self + 0x61EC))->vf10(0);
    Pane_SetPosXY(*(void **)(self + 0x61EC), x, y);

    *(void **)(self + 0x60A4) = PlayerCard_CreateIn(self, Screen_GetLayer(self, 2), 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(*(void **)(self + 0x60A4)), 0);
    pos = Layout_GetPlace(0x495, 0x400BADF0);
    PlayerCard_SetPos(*(void **)(self + 0x60A4), pos[0], pos[1]);
    PlayerCard_SetSide(*(void **)(self + 0x60A4), 0);
    PracticePitcherMenu_UpdatePlayerCard(self);
    if (!self[0x62F8])
        PlayerCard_SetInputLocked(*(void **)(self + 0x60A4), 1);

    Screen_AttachNode(self + 0x2BE0, Screen_GetLayer(self, 10));
    Pane_SetRoot(self + 0x2BE0, 0);
    *(void **)(self + 0x3B9C) = Screen_CreatePanel(self + 0x2BE0, 0);
    Pane_SetRoot(*(void **)(self + 0x3B9C), 0);
    pos = Layout_GetPlace(0x495, 0x400BAE00);
    Pane_SetPosXY(*(void **)(self + 0x3B9C), pos[0], pos[1]);
    (*(Panel298F54 **)(self + 0x3B9C))->vf3C(339.0f, 83.0f);
    *(void **)(self + 0x3BA4) = SurfBuilder_Create(64);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddFromFile(*(void **)(self + 0x3BA4), 0x495, rowIds298F54_6E6FC[i]);
    }
    Screen_AttachNode(self + 0x2E80, *(void **)(self + 0x3B9C));
    Pane_SetRoot(self + 0x2E80, 0);
    Picture_SetData(self + 0x2E80, SurfBuilder_Build(*(void **)(self + 0x3BA4), 1));
    f32 rowX, rowY, step, stepY;
    pos = Layout_GetPlace(0x495, 0x40044D20);
    rowX = pos[0];
    rowY = pos[1];
    pos = Layout_GetPlace(0x495, 0x40044D24);
    step = pos[0] - rowX;
    stepY = pos[1] - rowY;
    for (i = 0; i < 5; i++) {
        ((Layout298F54A *)self)->row[i] = FormIcon_New(*(void **)(self + 0x3B9C), self);
        Pane_SetRoot(((Layout298F54A *)self)->row[i], 0);
        Pane_SetX(((Layout298F54A *)self)->row[i], rowX + step * i);
        Pane_SetY(((Layout298F54A *)self)->row[i], rowY);
    }
    FormIcon_SetForm(*(void **)(self + 0x3BAC), 0);
    FormIcon_SetForm(*(void **)(self + 0x3BB0), 1);
    FormIcon_SetForm(*(void **)(self + 0x3BB4), 2);
    FormIcon_SetForm(*(void **)(self + 0x3BB8), 3);
    FormIcon_SetForm(*(void **)(self + 0x3BBC), 4);
    *(void **)(self + 0x61F0) = CursorFrame_New(*(void **)(self + 0x3B9C), 0);
    Pane_SetRoot(*(void **)(self + 0x61F0), 0);
    CursorFrame_SetSize(*(void **)(self + 0x61F0), 55.0f, 67.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    *(f32 *)(self + 0x62AC) = 23.0f;
    *(f32 *)(self + 0x62B8) = 8.0f;
    *(f32 *)(self + 0x62C4) = 60.0f;
    *(f32 *)(self + 0x62D0) = 0.0f;
    Pane_SetPosXY(*(void **)(self + 0x61F0), pos[0], pos[1]);
    (*(VDelObj **)(self + 0x61F0))->vf10(0);

    Screen_AttachNode(self + 0x2DA0, Screen_GetLayer(self, 3));
    Pane_SetRoot(self + 0x2DA0, 0);
    *(void **)(self + 0x3BA0) = Screen_CreatePanel(self + 0x2DA0, 0);
    Pane_SetRoot(*(void **)(self + 0x3BA0), 0);
    (*(Panel298F54 **)(self + 0x3BA0))->vf3C(339.0f, 328.0f);
    if (self[0x62F8])
        pos = Layout_GetPlace(0x495, panelIds298F54_6E710[0]);
    else
        pos = Layout_GetPlace(0x495, panelIds298F54_6E710[1]);
    Pane_SetPosXY(*(void **)(self + 0x3BA0), pos[0], pos[1]);
    *(void **)(self + 0x3BA8) = Button_Create(self, *(void **)(self + 0x3BA0));
    Pane_SetRoot(*(void **)(self + 0x3BA8), 0);
    Button_SetPicture(*(void **)(self + 0x3BA8), 0x495, 0x400C4300);
    f32 x1, y1, dx1, dy1;
    f32 x2, y2, dx2, dy2;
    pos = Layout_GetPlace(0x495, 0x400C34F0);
    x1 = pos[0];
    y1 = pos[1];
    dx1 = Layout_GetPlace(0x495, 0x400C34F4)[0] - x1;
    dy1 = Layout_GetPlace(0x495, 0x400C34FC)[1] - y1;
    pos = Layout_GetPlace(0x495, 0x400C34F8);
    x2 = pos[0];
    y2 = pos[1];
    dx2 = Layout_GetPlace(0x495, 0x400C3500)[0] - x2;
    dy2 = Layout_GetPlace(0x495, 0x400C3504)[1] - y2;
    for (i = 0; i < 12; i++) {
        Screen_AttachNode(((Layout298F54A *)self)->items[i], *(void **)(self + 0x3BA0));
        Pane_SetRoot(((Layout298F54A *)self)->items[i], 0);
        Picture_SetAutoPos(((Layout298F54A *)self)->items[i], 0);
        Picture_Load(((Layout298F54A *)self)->items[i], 0x495, lbl_1_data_6E718[29]);
        if (i < 6) {
            Pane_SetX(((Layout298F54A *)self)->items[i], x1 + (dx1 * (order298F54_6E790[0][i] % 3)));
            Pane_SetY(((Layout298F54A *)self)->items[i], y1 + (dy1 * (order298F54_6E790[0][i] / 3)));
        } else {
            Pane_SetX(((Layout298F54A *)self)->items[i], x2 + (dx2 * (order298F54_6E790[1][i - 6] % 3)));
            Pane_SetY(((Layout298F54A *)self)->items[i], y2 + (dy2 * (order298F54_6E790[1][i - 6] / 3)));
        }
    }
    *(u32 *)(self + 0x3B80) = FileData_LoadPalette(0x495, 0x400E5200);
    *(s32 *)(self + 0x3B84) = 1;
    *(void **)(self + 0x3B88) = self + 0x3B80;
    *(u32 *)(self + 0x3B8C) = FileData_LoadPalette(0x495, 0x400E4FE0);
    *(s32 *)(self + 0x3B90) = 1;
    *(void **)(self + 0x3B94) = self + 0x3B8C;
    *(void **)(self + 0x61F4) = CursorFrame_New(*(void **)(self + 0x3BA0), 0);
    Pane_SetRoot(*(void **)(self + 0x61F4), 0);
    CursorFrame_SetSize(*(void **)(self + 0x61F4), 96.0f, 70.0f);
    (*(VDelObj **)(self + 0x61F4))->vf10(0);
    SlideGroup_Add(self + 0x6208, self + 0x2CC0);
    SlideGroup_Add(self + 0x6208, self + 0x2BE0);
    SlideGroup_Add(self + 0x6208, self + 0x2A20);
    SlideGroup_Add(self + 0x6208, self + 0x2DA0);
    if (self[0x62F8]) {
        PracticePitcherMenu_ShowTeamList(self, 1);
        PracticePitcherMenu_ShowConditionPanel(self, 0);
        PracticePitcherMenu_ShowPitchPanel(self, 0);
    } else {
        PracticePitcherMenu_ShowTeamList(self, 0);
        PracticePitcherMenu_ShowConditionPanel(self, 0);
        PracticePitcherMenu_ShowPitchPanel(self, 1);
        PlayerCard_SetVisible(*(void **)(self + 0x60A4), 0);
    }
    for (i = 0; i < 3; i++) {
        if (i != 2) {
            Pane_SetPosXY(((Layout298F54A *)self)->cursors[i],
                ((Layout298F54A *)self)->x[i] + (((Layout298F54A *)self)->dx[i] * ListCursor_GetVisibleColumn(((Layout298F54A *)self)->states[i])),
                ((Layout298F54A *)self)->y[i] + (((Layout298F54A *)self)->dy[i] * ListCursor_GetVisibleRow(((Layout298F54A *)self)->states[i])));
        } else {
            if (ListCursor_GetIndex(((Layout298F54A *)self)->states[i]) <= 2)
                CursorFrame_SetSize(((Layout298F54A *)self)->cursors[i], lbl_1_data_6E820[0], lbl_1_data_6E820[1]);
            else
                CursorFrame_SetSize(((Layout298F54A *)self)->cursors[i], lbl_1_data_6E820[2], lbl_1_data_6E820[3]);
            Pane_SetPosXY(((Layout298F54A *)self)->cursors[i],
                lbl_1_data_6E7A8[ListCursor_GetIndex(((Layout298F54A *)self)->states[i])][0], lbl_1_data_6E7A8[ListCursor_GetIndex(((Layout298F54A *)self)->states[i])][1]);
        }
    }

    Screen_AttachNode(self + 0x6310, Engine_GetRootNode());
    ((VDelObj *)(self + 0x6310))->vf10(0);
    Screen_AttachNode(self + 0x63F0, self + 0x6310);
    Pane_SetRoot(self + 0x63F0, 0);
    Quad_SetRect(self + 0x63F0, Math_SetRect(&rect, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    Quad_SetCornerColor(self + 0x63F0, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self + 0x63F0, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self + 0x63F0, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.75f));
    Quad_SetCornerColor(self + 0x63F0, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.75f));
    for (i = 0; i < 2; i++) {
        ((Layout298F54A *)self)->overlay[i] = ControllerPrompt_New(self + 0x6310);
        Pane_SetRoot(((Layout298F54A *)self)->overlay[i], 0);
    }
    ControllerPrompt_Show(*(void **)(self + 0x64F0), 0, Input_GetControllerType(0), 1, 0);
    Input_SetControllerType(1, 5);
    *(void **)(self + 0x6204) = Screen_CreatePanel(Screen_GetLayer(self, 12), 4);
    Pane_SetRoot(*(void **)(self + 0x6204), 0);
    (*(Panel298F54 **)(self + 0x6204))->vf3C(78.0f, 65.0f);
    origin = Layout_GetPlace(0x1084, 0x40000050);
    Pane_SetPosXY(*(void **)(self + 0x6204), origin[0], origin[1]);
    *(void **)(self + 0x6200) = TeamCell_Create(Screen_GetLayer(self, 12), Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0)))
        (*(VObjF **)(self + 0x6200))->vf40(Arrange_GetTeam(Match_GetTeam(0)));
    pos = Layout_GetPlace(0x687, 0x40068980);
    Pane_SetPosXY(*(void **)(self + 0x6200), origin[0] + pos[0], origin[1] + pos[1]);
    Pane_SetRoot(*(void **)(self + 0x6200), 0);
    PracticePitcherMenu_AddHelpItems(self, *(u32 *)(self + 0x62F4));
    PracticePitcherMenu_RefreshPitchIcons(self, 0);
}
#pragma pop
#pragma cplusplus reset

/* Starts smoothly scrolling the pitcher grid to keep the highlighted row visible. */
extern "C" void PracticePitcherMenu_StartGridScroll(u8 *arg0, f32 arg1) {
    if (*(s16 *)(arg0 + 0x62F0) == 0) {
        f32 f = Pane_GetY(arg0 + 0x2B00);
        s32 i = ListCursor_GetFirstRow(arg0 + 0x60A8);
        *(f32 *)(arg0 + 0x62D8) = -(*(f32 *)(arg0 + 0x62CC) * i);
        *(u8 *)(arg0 + 0x62E0) = 1;
        *(f32 *)(arg0 + 0x62DC) = arg1 * (*(f32 *)(arg0 + 0x62D8) - f);
    }
}

/* Updates the pitcher grid scroll bar thumb position. */
extern "C" void PracticePitcherMenu_UpdateScrollBar(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62F0) == 0) {
        if (ListCursor_GetCount(arg0 + 0x60A8) > 0x18) {
            ScrollBar_SetPosition(*(void **)(arg0 + 0x3BC0), ListCursor_GetFirstRow(arg0 + 0x60A8) + ListCursor_GetVisibleRows(arg0 + 0x60A8) - 1, 0);
        }
    }
}

extern "C" void PlayerCard_SetVisible(void *, s32);
/* Updates the side player card to show the currently highlighted pitcher. */
extern "C" void PracticePitcherMenu_UpdatePlayerCard(u8 *arg0) {
    s32 p;
    if (*(s16 *)(arg0 + 0x62F0) == 0) {
        p = *(s32 *)(arg0 + (ListCursor_GetIndex(arg0 + 0x60A8) << 2) + 0x3C64);
        if (p != 0) {
            PlayerCard_SetVisible(*(void **)(arg0 + 0x60A4), 1);
            PlayerCard_SetPlayer(*(void **)(arg0 + 0x60A4), p);
        } else {
            PlayerCard_SetVisible(*(void **)(arg0 + 0x60A4), 0);
        }
    }
}
#pragma cplusplus on
/* mark of a position: how good a player is there */
struct Mark29A538 { u8 v; };
extern "C" Mark29A538 Player_GetPitchSlot(void *, u8);
extern "C" void Pitch_CopySlot(void *, void *);
extern "C" u8 PitchSlot_GetType(void *);
extern "C" u8 PitchSlot_GetLevel(void *);
extern "C" s8 *Text_GetLanguage(void);
extern "C" void Picture_SetPalettes(void *, void *);
/* Shows the marks of a player (or the screen's own ones) in the order of the grid. */
extern "C" void PracticePitcherMenu_RefreshPitchIcons(void *screen, s32 player) {
    Screen2980 *self = (Screen2980 *)screen;
    s32 i;
    s32 k;
    s32 j;
    s32 n;
    u8 *first;
    u8 *second;
    u8 *cell;
    for (i = 0; i < 12; i++) {
        if (player != 0) {
            Mark29A538 mark = Player_GetPitchSlot((void *)player, i + 1);
            Pitch_CopySlot(&self->shown[i], &mark);
        } else {
            Pitch_CopySlot(&self->shown[i], &self->marks[i]);
        }
        self->slot[i] = i;
    }
    if (player != 0 && Player_GetThrowingHand((void *)player) != 0) {
        self->slot[0] = 0;
        self->slot[1] = 5;
        self->slot[2] = 4;
        self->slot[3] = 3;
        self->slot[4] = 2;
        self->slot[5] = 1;
        self->slot[6] = 6;
        self->slot[7] = 11;
        self->slot[8] = 10;
        self->slot[9] = 9;
        self->slot[10] = 8;
        self->slot[11] = 7;
    }
    for (j = 0; j < 6; j++) {
        first = &self->shown[self->slot[j]];
        n = self->slot[j + 6];
        second = &self->shown[n];
        if (PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) != 0) {
            if (PitchSlot_GetLevel(first) > 7) {
                PitchSlot_SetLevel(first, 7);
            }
        } else if ((PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) == 0) || (PitchSlot_GetType(first) == 0 && PitchSlot_GetLevel(first) != 0)) {
            PitchSlot_SetType(first, 0);
            PitchSlot_SetLevel(first, 0);
        }
        if (PitchSlot_GetType(second) != 0 && PitchSlot_GetLevel(second) != 0) {
            if (n == 6) {
                if (PitchSlot_GetLevel(second) > 3) {
                    PitchSlot_SetLevel(second, 3);
                }
            } else if (PitchSlot_GetType(first) == 0) {
                PitchSlot_SetType(second, 0);
                PitchSlot_SetLevel(second, 0);
            } else if (PitchSlot_GetLevel(second) > 7) {
                PitchSlot_SetLevel(second, 7);
            }
        } else if ((PitchSlot_GetType(first) != 0 && PitchSlot_GetLevel(first) == 0) || (PitchSlot_GetType(first) == 0 && PitchSlot_GetLevel(first) != 0)) {
            PitchSlot_SetType(second, 0);
            PitchSlot_SetLevel(second, 0);
        }
    }
    for (k = 0; k < 12; k++) {
        cell = &self->shown[self->slot[k]];
        if (PitchSlot_GetType(cell) != 0) {
            if (PitchSlot_GetType(cell) == 1 && *Text_GetLanguage() == 1) {
                Picture_Load(self->items[k], 0x495, lbl_1_data_6E718[29]);
            } else {
                Picture_Load(self->items[k], 0x495, lbl_1_data_6E718[PitchSlot_GetType(cell)]);
            }
            if (k < 6) {
                Picture_SetPalettes(self->items[k], self->colorA);
            } else {
                Picture_SetPalettes(self->items[k], &self->colorB);
            }
            ((VDelObj *)self->items[k])->vf10(1);
        } else {
            ((VDelObj *)self->items[k])->vf10(0);
        }
    }
}
#pragma cplusplus reset


/* Shows or hides the team picker, pitcher grid, and scroll bar. */
extern "C" void PracticePitcherMenu_ShowTeamList(void *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    (*(VDelObj **)((u8 *)arg0 + 0x61FC))->vf10(arg1);
    (*(VDelObj **)((u8 *)arg0 + 0x3B98))->vf10(arg1);
    for (p = (u8 *)arg0, i = 0; i < *(s32 *)((u8 *)arg0 + 0x6248); p += 4, i++) {
        (*(VDelObj **)(p + 0x3BC4))->vf10(arg1);
    }
    ScrollBar_Show(*(void **)((u8 *)arg0 + 0x3BC0), arg1);
    TeamPicker_Show(*(void **)((u8 *)arg0 + 0x61F8), arg1);
}

/* Shows or hides the pitcher condition selection panel and its five condition faces. */
extern "C" void PracticePitcherMenu_ShowConditionPanel(void *arg0, s32 arg1) {
    s32 i;
    (*(VDelObj **)((u8 *)arg0 + 0x3B9C))->vf10(arg1);
    ((VDelObj *)((u8 *)arg0 + 0x2E80))->vf10(arg1);
    for (i = 0; i < 5; i++, arg0 = (u8 *)arg0 + 4) {
        (*(VDelObj **)((u8 *)arg0 + 0x3BAC))->vf10(arg1);
    }
}

/* Shows or hides the pitch-type selection panel and its twelve pitch icons. */
extern "C" void PracticePitcherMenu_ShowPitchPanel(void *arg0, s32 arg1) {
    VDelObj *o;
    s32 i;
    (*(VDelObj **)((u8 *)arg0 + 0x3BA0))->vf10(arg1);
    o = (VDelObj *)((u8 *)arg0 + 0x2F80);
    for (i = 0; i < 12; i++) {
        o->vf10(arg1);
        o = (VDelObj *)((u8 *)o + 0x100);
    }
    (*(VDelObj **)((u8 *)arg0 + 0x3BA8))->vf10(arg1);
}

/* Waits for the team and pitcher panels to finish sliding in before allowing selection. */
extern "C" void PracticePitcherMenu_WaitTeamSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        *(s32 *)(arg0 + 0x62F4) = 1;
        CursorFrame_SetStill(*(void **)(arg0 + 0x61EC), 0);
    }
}
#pragma cplusplus on
extern "C" void Pane_AddY(void *, f32);
extern "C" s32 TeamPicker_IsMoving(void *);
extern "C" s32 Input_IsGroupLeftPressed(s32);
extern "C" s32 Input_IsGroupRightPressed(s32);
extern "C" s32 Input_IsTeamLeftPressed(s32);
extern "C" s32 Input_IsTeamRightPressed(s32);
extern "C" void TeamPicker_StartPreviousGroup(void *);
extern "C" void TeamPicker_StartNextGroup(void *);
extern "C" void TeamPicker_StartBack(void *);
extern "C" void TeamPicker_StartForward(void *);
extern "C" s32 TeamPicker_GetPreviousGroupTeam(void *);
extern "C" s32 TeamPicker_GetNextGroupTeam(void *);
extern "C" s32 TeamPicker_GetPreviousTeam(void *);
extern "C" s32 TeamPicker_GetNextTeam(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsDataPressed(s32);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void ListCursor_MoveRight(void *);
extern "C" void *fn_1_E4E08(void *);
#pragma push
#pragma dont_inline off
#pragma fp_contract off
/* Step 1: changing teams (the list slides out and in), moving on the list and choosing a player. */
extern "C" void PracticePitcherMenu_UpdatePitcherPick(Screen2980 *self) {
    f32 speed = 0.2f;
    if (self->slide != 0) {
        if (self->slideTime < 1.0f) {
            f32 next = self->slideTime + speed;
            self->slideTime = next > 1.0f ? 1.0f : next;
            if (self->slide == 1) {
                Pane_SetX(self->gridBox, 340.0f * self->slideTime);
            } else if (self->slide == 2) {
                Pane_SetX(self->gridBox, -340.0f * self->slideTime);
            }
            if (self->slideTime >= 1.0f) {
                ListCursor_SetIndex(self->menus[0], 0);
                if (ListCursor_GetCount(self->menus[0]) > 24) {
                    ScrollBar_SetPosition(self->scrollBar, ListCursor_GetFirstRow(self->menus[0]) + ListCursor_GetVisibleRows(self->menus[0]) - 1, 0);
                }
                PracticePitcherMenu_FillPitchers((struct Screen2980 *)self, self->team, 0);
                self->scrollTo = 0.0f;
                self->scrollStep = 0.0f;
                self->scrolling = 0;
                Pane_SetY(self->gridBox, 0.0f);
                s32 menu = self->menu;
                Pane_SetPosXY(self->cursors[menu], self->x[menu] + self->dx[menu] * ListCursor_GetVisibleColumn(self->menus[(u32)menu]),
                    self->y[menu] + self->dy[menu] * ListCursor_GetVisibleRow(self->menus[menu]));
                void *player = self->players[ListCursor_GetIndex(self->menus[0])];
                if (player != 0) {
                    PlayerCard_SetPlayer(self->card, (s32)player);
                }
            }
        } else if (self->slideTime < 2.0f) {
            f32 next = self->slideTime + speed;
            f32 back;
            self->slideTime = next > 2.0f ? 2.0f : next;
            back = self->slideTime - 1.0f;
            if (self->slide == 1) {
                Pane_SetX(self->gridBox, -340.0f + 340.0f * back);
            } else if (self->slide == 2) {
                Pane_SetX(self->gridBox, 340.0f + -340.0f * back);
            }
        } else {
            self->slide = 0;
            self->slideTime = 0.0f;
            self->moved = 1;
        }
    } else if (self->scrolling != 0) {
        if (self->scrollTo != Pane_GetY(self->gridBox)) {
            Pane_AddY(self->gridBox, self->scrollStep);
            if (self->scrollStep > 0.0f) {
                if (Pane_GetY(self->gridBox) > self->scrollTo) {
                    Pane_SetY(self->gridBox, self->scrollTo);
                }
            } else if (self->scrollStep < 0.0f) {
                if (Pane_GetY(self->gridBox) < self->scrollTo) {
                    Pane_SetY(self->gridBox, self->scrollTo);
                }
            }
        }
        if (self->scrollTo == Pane_GetY(self->gridBox)) {
            self->scrolling = 0;
        }
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsGroupLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartPreviousGroup(self->teamList);
        self->slide = 3;
        self->team = TeamPicker_GetPreviousGroupTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsGroupRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartNextGroup(self->teamList);
        self->slide = 4;
        self->team = TeamPicker_GetNextGroupTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsTeamLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartBack(self->teamList);
        self->slide = 1;
        self->team = TeamPicker_GetPreviousTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsTeamRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x100E);
        TeamPicker_StartForward(self->teamList);
        self->slide = 2;
        self->team = TeamPicker_GetNextTeam(self->teamList);
        PlayerCard_SetVisible(self->card, 0);
        ((VDelObj *)self->cursors[0])->vf10(0);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self->menus[self->menu]);
        self->moved = 1;
        PracticePitcherMenu_StartGridScroll((u8 *)self, 0.125f);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsAcceptPressed(0) != 0) {
        void *player = self->players[ListCursor_GetIndex(self->menus[0])];
        if (player != 0 && Player_IsUsed(player) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->menu = 1;
            self->step = 2;
            CursorFrame_SetStill(self->cursors[0], 1);
            SlideGroup_Start(self->tween, self->topBox, 2, 2, 0, 5);
            self->waiting = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((V2989 *)self)->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
    } else if (TeamPicker_IsMoving(self->teamList) == 0 && Input_IsDataPressed(0) != 0) {
        void *player = self->players[ListCursor_GetIndex(self->menus[0])];
        if (player != 0 && Player_IsUsed(player) != 0) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), player);
            ((V2989 *)self)->vf64();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    }
}
#pragma pop
#pragma cplusplus reset


/* Slides the condition selection bar into view after a pitcher is chosen. */
extern "C" void PracticePitcherMenu_StartConditionSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        PracticePitcherMenu_ShowConditionPanel(arg0, 1);
        SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2BE0, 1, 2, 0, 5);
        *(s32 *)(arg0 + 0x62F4) = 3;
        arg0[0x62E1] = 1;
    }
}

/* Waits for the condition selection bar to finish sliding in and shows its cursor. */
extern "C" void PracticePitcherMenu_WaitConditionSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        *(s32 *)(arg0 + 0x62F4) = 4;
        CursorFrame_SetStill(*(void **)(arg0 + 0x61EC), 1);
        (*(VDelObj **)(arg0 + 0x61EC))->vf10(1);
        (*(VDelObj **)(arg0 + 0x61F0))->vf10(1);
    }
}
#pragma cplusplus on
struct V29B3DC { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
extern "C" void ListCursor_MoveRight(void *);
extern "C" void ListCursor_MoveLeft(void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
/* Handles choosing the pitcher's condition face or backing out to the pitcher list. */
extern "C" void PracticePitcherMenu_UpdateConditionPick(u8 *p) {
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(p + *(s16 *)(p + 0x62F0) * 0x6C + 0x60A8);
        p[0x62F9] = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(p + *(s16 *)(p + 0x62F0) * 0x6C + 0x60A8);
        p[0x62F9] = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        *(s16 *)(p + 0x62F0) = 2;
        *(s32 *)(p + 0x62F4) = 5;
        (*(V29B3DC **)(p + 0x61EC))->vf10(0);
        (*(V29B3DC **)(p + 0x61F0))->vf10(0);
        SlideGroup_Start(p + 0x6208, p + 0x2A20, 2, 2, 0, 5);
        SlideGroup_Start(p + 0x6208, p + 0x2BE0, 2, 2, 0, 5);
        p[0x62E1] = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        (*(V29B3DC **)(p + 0x61F0))->vf10(0);
        SlideGroup_Start(p + 0x6208, p + 0x2BE0, 2, 2, 0, 5);
        CursorFrame_SetStill(*(void **)(p + 0x61EC), 0);
        (*(V29B3DC **)(p + 0x61F0))->vf10(0);
        *(s16 *)(p + 0x62F0) = 0;
        *(s32 *)(p + 0x62F4) = 5;
        p[0x62E1] = 1;
    }
}
#pragma cplusplus reset


/* Slides either the team list or the pitch-type panel into view after leaving condition selection. */
extern "C" void PracticePitcherMenu_SwitchFromCondition(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        if (*(s16 *)(arg0 + 0x62F0) == 0) {
            *(s32 *)(arg0 + 0x62F4) = 0;
            SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2CC0, 1, 2, 0, 5);
            arg0[0x62E1] = 1;
        } else {
            *(s32 *)(arg0 + 0x62F4) = 6;
            PracticePitcherMenu_ShowPitchPanel(arg0, 1);
            SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2DA0, 1, 2, 0, 5);
            arg0[0x62E1] = 1;
            PracticePitcherMenu_RefreshPitchIcons(arg0, *(s32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x60A8) * 4 + 0x3C64));
        }
    }
}

/* Waits for the pitch-type panel to finish sliding in and shows its cursor. */
extern "C" void PracticePitcherMenu_WaitPitchSlideIn(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        *(s32 *)(arg0 + 0x62F4) = 7;
        PracticePitcherMenu_ShowTeamList(arg0, 0);
        (*(VDelObj **)(arg0 + 0x61F4))->vf10(1);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Batter29B6D4 { u8 pad0[0xC]; void *card; };
extern "C" Batter29B6D4 *Lineup_FindPlayerByPosition(s32, s32);
/* Handles choosing a pitch type or human-pitcher mode and either starts practice or prompts for Player 2. */
extern "C" void PracticePitcherMenu_UpdatePitchPick(Screen2980 *self) {
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveUp(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveDown(self->menus[self->menu]);
        self->moved = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 allowed = 0;
        if (Match_GetPracticeSettings()[0xA] != 0) {
            u8 line = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][0];
            if (line < 10 || line > 15) {
                allowed = 1;
            }
        } else if (ListCursor_GetIndex(self->menus[2]) <= 1) {
            allowed = 1;
        } else if (ListCursor_GetIndex(self->menus[2]) == 2) {
            allowed = 1;
        } else if (ListCursor_GetIndex(self->menus[2]) >= 3 && ListCursor_GetIndex(self->menus[2]) <= 14) {
            if (PitchSlot_GetType(&self->shown[self->slot[lbl_1_data_6E79C[(u8)(ListCursor_GetIndex(self->menus[2]) - 3)]]]) != 0) {
                allowed = 1;
            }
        }
        if (allowed) {
            s32 side;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            side = Player_GetThrowingHand(Lineup_FindPlayerByPosition(1, 1)->card);
            if (lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][side] == 9) {
                if (MergedPad_IsGcPadConnected(PadManager_GetMergedPad(Engine_GetPad(), 0)) != 0 && PadManager_GetGcPad(Engine_GetPad(), 0)->vf14(6) != 0) {
                    self->answer = 3;
                } else {
                    switch (MergedPad_GetDeviceKind(PadManager_GetMergedPad(Engine_GetPad(), 0))) {
                    case 1:
                        self->answer = 0;
                        break;
                    case 2:
                        self->answer = 1;
                        break;
                    case 3:
                        self->answer = 2;
                        break;
                    default:
                        return;
                    }
                }
                Screen_SetState(self, 15);
            } else {
                PracticePitcherMenu_ApplyChoice(self);
                ((V2989 *)self)->vfC0(0x35, 0);
                Screen_SetState(self, 7);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->f62F8 != 0) {
            ((VDelObj *)self->cursors[1])->vf10(0);
            SlideGroup_Start(self->tween, self->filterBox, 2, 2, 0, 5);
            ((VDelObj *)self->cursors[2])->vf10(0);
            self->menu = 1;
            self->step = 8;
            self->waiting = 1;
        } else {
            ((V2989 *)self)->vfC0(0x1A1, 0);
            Screen_SetState(self, 7);
        }
    }
}
#pragma cplusplus reset


/* Slides the pitcher list and condition bar back into view when cancelling pitch selection. */
void PracticePitcherMenu_ReturnToCondition(u8 *arg0) {
    if (SlideGroup_IsOver(arg0 + 0x6208)) {
        PracticePitcherMenu_ShowPitchPanel(arg0, 0);
        *(s32 *)(arg0 + 0x62F4) = 3;
        PracticePitcherMenu_ShowConditionPanel(arg0, 1);
        PracticePitcherMenu_ShowTeamList(arg0, 1);
        SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2BE0, 1, 2, 0, 5);
        SlideGroup_Start(arg0 + 0x6208, arg0 + 0x2A20, 1, 2, 0, 5);
        arg0[0x62E1] = 1;
    }
}
/* mark of a position: how good a player is there */
typedef struct Mark29C0C8 { u8 v; } Mark29C0C8;
#pragma cplusplus on

struct Batter29C0C8 { u8 pad0[3]; s8 at, order; u8 pad5[7]; void *card; };
extern "C" void Player_SetThrowingHand(void *, s32);
extern "C" void Player_SetPitchingForm(void *, s32);
extern "C" void Player_SetPitchSpeed(void *, s32);
extern "C" void Player_SetControl(void *, s32);
extern "C" void Player_SetStamina(void *, s32);
extern "C" void Player_SetPitchSlot(u8 *, u32, Mark29C0C8);
extern "C" u8 *Match_GetSide(s32);
extern "C" u8 Player_GetRecordTeam(void *);
extern "C" Batter29C0C8 *Lineup_GetPlayerInRow(s32, s16);
extern "C" void Player_SetRecordTeam(void *, u8);
extern "C" u8 Match_GetUniformKind(s32);
extern "C" void fn_1_77A10(void *, u8);
extern "C" u8 Lineup_GetSubstituteCount(s32);
#pragma push
#pragma dont_inline off
static inline void setName29C0C8(s32 name) {
    *(s32 *)(Match_GetSide(1) + 0x894) = name;
}
#pragma cplusplus on
/* one cell of the grid of players */
struct Cell29BB70 {
    virtual void vf08(s32); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(void *); virtual void vf48(); virtual void vf4C(s32, s32, s32);
};
extern "C" s32 Roster_CountTeamPlayers(u8);
extern "C" u16 Roster_GetTeamPlayerIdAt(u8, s16);
extern "C" void *PlayerTable_GetById(u16);
extern "C" void *Roster_GetTeamSlot(u8, s16);
extern "C" u8 PackedPlayer_GetMainPosition(void *);
extern "C" void Player_Unpack(void *, void *);
extern "C" void Player_ReadRosterEntry(void *, void *);
extern "C" void Player_SetSavedNameLetter(void *, s32, u16);
extern "C" void Player_CreateCopy(void *, void *);
extern "C" void *Player_Copy(void *, void *);
extern "C" void ScrollBar_SetCount(void *, s32);
#define CELL_29BB70(i) ((Cell29BB70 *)self->grid[i])
/* Fills the grid with the players of a list: a team (1 to 30), a page of the free ones or a page of the ones made in the game. */
extern "C" void PracticePitcherMenu_FillPitchers(Screen2980 *self, s32 team, s32 line) {
    u8 *made[90];
    s32 m;
    s32 all;
    s32 at;
    u8 (*cards)[0xE4];
    s32 k;
    s32 j;
    s32 from;
    cards = (u8 (*)[0xE4])self->cards;
    self->count = 0;
    for (s32 i = 0; i < 40; i++) {
        CELL_29BB70(i)->vf10(0);
        self->players[i] = 0;
        memset(self->cards[i], 0, 0xE4);
        Player_SetSavedNameLetter(self->cards[i], 0, 0xFFFF);
    }
    if (team >= 1 && team <= 30) {
        for (from = Roster_CountTeamPlayers(team), j = 0; j < from; j++) {
            if (self->count < 40) {
                void *name = PlayerTable_GetById(Roster_GetTeamPlayerIdAt(team, j));
                void *skill = Roster_GetTeamSlot(team, j);
                if (PackedPlayer_GetMainPosition(name) == 1) {
                    Player_Unpack(self->cards[self->count], name);
                    Player_ReadRosterEntry(self->cards[self->count], skill);
                    self->players[self->count] = self->cards[self->count];
                    CELL_29BB70(self->count)->vf10(1);
                    CELL_29BB70(self->count)->vf44(self->players[self->count]);
                    self->count++;
                }
            }
        }
        ListCursor_SetCount(self->menus[0], self->count);
    } else if (team >= 0x9C && team <= 0x9F) {
        all = Roster_CountTeamPlayers(0);
        for (from = (team - 0x9C) * 40, k = 0; k < 40; k++, from++) {
            if (from < all) {
                void *name = PlayerTable_GetById(Roster_GetTeamPlayerIdAt(0, from));
                void *skill = Roster_GetTeamSlot(0, from);
                if (PackedPlayer_GetMainPosition(name) == 1) {
                    Player_Unpack(self->cards[self->count], name);
                    Player_ReadRosterEntry(self->cards[self->count], skill);
                    self->players[self->count] = self->cards[self->count];
                    CELL_29BB70(self->count)->vf10(1);
                    CELL_29BB70(self->count)->vf44(self->players[self->count]);
                    self->count += 1;
                }
            }
        }
        ListCursor_SetCount(self->menus[0], self->count);
    } else if (team >= 0xA6 && team <= 0xAA) {
        j = team - 0xA6;
        for (s32 l = 0; l < 200; l++) {
            if (l % 40 < 18) {
                made[l % 40 + l / 40 * 18] = gMatch + 0xECD0 + l * 0xE4;
            }
        }
        for (m = 0; m < 40; m++) {
            at = j * 40 + m;
            if (at < 90) {
                u8 card[0xE4];
                Player_CreateCopy(card, made[(u32)at]);
                if (Player_IsUsed(card) == 0) {
                    Player_SetSavedNameLetter(cards[m], 0, 0xFFFF);
                    self->players[m] = 0;
                    CELL_29BB70(m)->vf4C(0, 15, 6);
                } else {
                    Player_Copy(cards[m], card);
                    self->players[m] = cards[m];
                    CELL_29BB70(m)->vf44((u8 *)self->cards[0] + m * 0xE4);
                }
                CELL_29BB70(m)->vf10(1);
                self->count++;
                Player_Destroy(card, -1);
            }
        }
        ListCursor_SetCount(self->menus[0], self->count);
    }
    if (ListCursor_GetCount(self->menus[0]) > 24) {
        ListCursor_SetScrollByLine(self->menus[0], 1);
        if (self->scrollBar != 0) {
            ScrollBar_SetCount(self->scrollBar, ListCursor_CountRows(self->menus[0], 0));
            ScrollBar_SetPosition(self->scrollBar, ListCursor_GetVisibleRows(self->menus[0]) + ListCursor_GetFirstRow(self->menus[0]) - 1, 0);
        }
    } else {
        ListCursor_SetScrollByLine(self->menus[0], 0);
        if (self->scrollBar != 0) {
            ScrollBar_SetCount(self->scrollBar, ListCursor_CountRows(self->menus[0], 0));
        }
    }
    ListCursor_SetIndex(self->menus[0], line);
}
#pragma cplusplus reset

/* Writes the choice into the settings of the practice: the player, his position and the marks of a made-up one. */
extern "C" void PracticePitcherMenu_ApplyChoice(Screen2980 *self) {
    void *card = ((Batter29C0C8 *)Lineup_FindPlayerByPosition(1, 1))->card;
    u8 *set = Match_GetPracticeSettings();
    s32 i;
    u8 number;
    if (set[0xA] != 0) {
        Mark29C0C8 mark;
        Player_SetThrowingHand(card, 0);
        Player_SetPitchingForm(card, 0);
        Player_SetPitchSpeed(card, 150);
        Player_SetControl(card, 200);
        Player_SetStamina(card, 200);
        PitchSlot_SetType(&mark, 1);
        PitchSlot_SetLevel(&mark, 1);
        Player_SetPitchSlot((u8 *)card, 1, mark);
        PitchSlot_SetType(&mark, 3);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 2, mark);
        PitchSlot_SetType(&mark, 6);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 3, mark);
        PitchSlot_SetType(&mark, 12);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 4, mark);
        PitchSlot_SetType(&mark, 20);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 5, mark);
        PitchSlot_SetType(&mark, 23);
        PitchSlot_SetLevel(&mark, 4);
        Player_SetPitchSlot((u8 *)card, 6, mark);
        PitchSlot_SetType(&mark, 2);
        PitchSlot_SetLevel(&mark, 2);
        Player_SetPitchSlot((u8 *)card, 7, mark);
        number = 0;
        if (Team_IsArrange(*Match_GetSide(1)) != 0) {
            setName29C0C8(Arrange_GetTeam(*Match_GetSide(1)) + 0x42);
        } else {
            setName29C0C8(0);
        }
    } else {
        void *player = self->players[ListCursor_GetIndex(self->menus[0])];
        memcpy(card, player, 0xE4);
        if (self->team < 31) {
            number = self->team;
        } else if (self->team >= 0x9C && self->team < 0xA0) {
            number = 0;
        } else if (self->team >= 0xA6 && self->team < 0xAB) {
            number = Player_GetRecordTeam(player);
        } else {
            number = 0;
        }
        setName29C0C8(0);
    }
    for (i = 0; i < Lineup_GetSubstituteCount(1); i++) {
        Batter29C0C8 *batter = Lineup_GetPlayerInRow(1, i);
        batter->at = batter->order = ListCursor_GetIndex(self->menus[1]);
        Player_SetRecordTeam(batter->card, number);
        fn_1_77A10(batter->card, Match_GetUniformKind(1));
    }
    for (i = 0; i < Lineup_GetSubstituteCount(0); i++) {
        Batter29C0C8 *batter = Lineup_GetPlayerInRow(0, i);
        batter->at = batter->order = 0;
        fn_1_77A10(batter->card, Match_GetUniformKind(0));
    }
    if (set[0xA] != 0) {
        set[8] = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][Player_GetThrowingHand(card)];
        set[9] = 0;
        if ((s8)set[8] == 9) {
            gGameState[0xE] = 1;
        } else {
            gGameState[0xE] = 0;
        }
    } else {
        set[8] = 1;
        set[9] = lbl_1_data_6E830[ListCursor_GetIndex(self->menus[2])][Player_GetThrowingHand(card)];
        if ((s8)set[9] == 9) {
            gGameState[0xE] = 1;
        } else {
            gGameState[0xE] = 0;
        }
    }
    set[1] = ListCursor_GetIndex(self->menus[0]);
    set[0] = ListCursor_GetIndex(self->menus[2]);
    set[4] = ListCursor_GetIndex(self->menus[1]);
    *(s16 *)(set + 2) = self->team;
}
#pragma pop
#pragma cplusplus reset


extern void Pitch_CopySlot(void *, void *);
extern void *PracticeBatterMenu_Create(void *);
extern void PracticeBatterMenu_Build(void *);
/* Writes a pitch type and break level into one of a player's twelve pitch slots. */
void Player_SetPitchSlot(u8 *arg0, u32 arg1, Mark29C0C8 mark) {
    if (arg1 > 0xC) {
        arg1 = 0xC;
    }
    Pitch_CopySlot((u8 *)(arg1 + (u32)arg0) + 0xA8, &mark);
}

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_6E874[55] = {
    0, 0, (void *)PracticePitcherMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticePitcherMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticePitcherMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticePitcherMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticePitcherMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)PracticePitcherMenu_UpdateControllerJoin,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PracticePitcherMenu_OnOpen,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)PracticePitcherMenu_OnClose, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts
};
