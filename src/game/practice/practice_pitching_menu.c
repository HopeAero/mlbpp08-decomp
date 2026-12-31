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
extern void *lbl_1_data_6EB50[];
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
void *PracticePitcherMenu_Create(void *);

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
extern u8 lbl_1_rodata_23758[];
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
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

void PracticePitcherMenu_Build(void *);

#pragma cplusplus on

#pragma cplusplus on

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
extern "C" void PracticePitcherMenu_FillPitchers(void *, s32, s32);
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

#pragma cplusplus reset

extern "C" void PlayerCard_SetVisible(void *, s32);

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

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void Pitch_CopySlot(void *, void *);
extern void *PracticeBatterMenu_Create(void *);
extern void PracticeBatterMenu_Build(void *);

/* packs the screen needs (0 ends the list) */
#pragma cplusplus on
extern "C" {
extern u8 lbl_1_data_6E970[];
extern u8 lbl_1_data_6E970[];
void *Picture_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void *Picture_Destroy(void *, s32);
void *Player_Create(void *);
void *Player_Destroy(void *, s32);
void Player_Copy(void *, s32);
s32 PracticeBatterMenu_GetPlayerData(void *, s16);
void RosterSort_SortTeam(s32, void *, s32 *);
s32 Scene_GetPrevious(void *);
s32 Scene_GetCurrent(void *);
s32 Scene_LoadCursor(void *, s32, s32);
void SlideGroup_Create(void *);
void Lineup_InitRequest(void *);
s32 Team_IsArrange(s32);
s32 Match_GetTeam(s32);
void Match_BuildArrangeTeam(s32, s32, s32);
void fn_1_3FE010(s32, u8, void *);
u8 Lineup_GetStarterCount(s32 team);
u8 Lineup_GetFirstStarter(s32 team);
u8 Lineup_GetBenchCount(s32 team);
u8 Lineup_GetFirstBench(s32 team);
u8 Lineup_GetRelieverCount(s32 team);
u8 Lineup_GetMinorFielderCount(s32 team);
u8 Lineup_GetFirstMinorFielder(s32 team);
u8 Lineup_GetMinorPitcherCount(s32 team);
u8 Lineup_GetFirstMinorPitcher(s32 team);
u8 Player_GetMainPosition(void *);
void *Lineup_GetRow(s32, s16);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetIndex(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
s32 ListCursor_GetCount(void *);
void ListCursor_SetScrollByLine(void *, s32);
}
#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part29C5C4 {
    virtual ~Part29C5C4();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h); virtual void setTeam(s32 team); virtual void setPlayer(void *player);
};
struct Base29C5C4 {
    void *vtable;
    u8 pad4[0x293C];
    inline Base29C5C4() { MenuScreen_Create(this); vtable = lbl_1_data_6E970; }
    inline ~Base29C5C4() {}
};
struct Node29C5C4 {
    u8 data[0xE0];
    inline Node29C5C4() { Pane_Create(this); }
    inline ~Node29C5C4() {}
};
struct Image29C5C4 {
    u8 data[0x100];
    inline Image29C5C4() { Picture_Create(this); }
    inline ~Image29C5C4() {}
};
struct List29C5C4 {
    u8 data[0x6C];
    inline List29C5C4() { ListCursor_Create(this); }
    inline ~List29C5C4() {}
};
struct Slide29C5C4 {
    u8 data[0x1C];
    inline Slide29C5C4() { SlideGroup_Create(this); }
    inline ~Slide29C5C4() {}
};
struct Nodes29C5C4 {
    u8 item[2][0xE0];
    inline Nodes29C5C4() { __construct_array(this, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2); }
    inline ~Nodes29C5C4() {}
};
struct Images29C5C4 {
    u8 item[2][0x100];
    inline Images29C5C4() { __construct_array(this, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2); }
    inline ~Images29C5C4() {}
};
struct Card29C5C4 { u8 data[0xE4]; };
struct Cards29C5C4 {
    Card29C5C4 item[40];
    inline Cards29C5C4() { __construct_array(this, (void *)Player_Create, (void *)Player_Destroy, 0xE4, 40); }
    inline ~Cards29C5C4() {}
};
/* choice of the player: first the player, then what to do with him */
struct Screen29C5C4 : public Base29C5C4 {
    Node29C5C4 clip;                /* 0x2940 */
    Node29C5C4 cardPage;            /* 0x2A20 */
    Node29C5C4 cardRoot;            /* 0x2B00 */
    Node29C5C4 detailRoot;          /* 0x2BE0 */
    Nodes29C5C4 option;             /* 0x2CC0 */
    Images29C5C4 optionImage;       /* 0x2E80 */
    Part29C5C4 *button[2];          /* 0x3080 */
    Slide29C5C4 slide;              /* 0x3088 */
    Part29C5C4 *logo;               /* 0x30A4 */
    Part29C5C4 *title;              /* 0x30A8 */
    Part29C5C4 *cursor;             /* 0x30AC */
    Part29C5C4 *optionCursor;       /* 0x30B0 */
    List29C5C4 list;                /* 0x30B4 */
    List29C5C4 options;             /* 0x3120 */
    f32 x;                          /* 0x318C */
    f32 y;                          /* 0x3190 */
    f32 stepX;                      /* 0x3194 */
    f32 stepY;                      /* 0x3198 */
    u8 moving;                      /* 0x319C */
    f32 target;                     /* 0x31A0 */
    f32 speed;                      /* 0x31A4 */
    void *detail;                   /* 0x31A8 */
    Part29C5C4 *panel;              /* 0x31AC */
    void *bar;                      /* 0x31B0 */
    Part29C5C4 *card[40];           /* 0x31B4 */
    s32 player[40];                 /* 0x3254 */
    Cards29C5C4 sort;               /* 0x32F4 */
    s16 current;                    /* 0x5694 */
    s32 players;                    /* 0x5698 */
    s32 starters;                   /* 0x569C */
    s32 benchers;                   /* 0x56A0 */
    s32 pitchers;                   /* 0x56A4 */
    s32 x56A8;
    s32 state;                      /* 0x56AC */
    u8 replay;                      /* 0x56B0 */
    inline Screen29C5C4();
    inline ~Screen29C5C4() {}
};
struct Options29C5C4 { u8 a, b, level, kind; u8 rest[4]; inline Options29C5C4() { Lineup_InitRequest(this); } };
inline Screen29C5C4::Screen29C5C4() : optionCursor(0), moving(0), target(0.0f), speed(0.0f), detail(0), panel(0), bar(0),
    players(0), starters(0), benchers(0), pitchers(0), replay(0) {
    s32 i;
    s16 first;
    s16 last;
    s16 total;
    for (i = 0; i < 40; i++) {
        card[i] = 0;
        player[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        button[i] = 0;
    }
    Options29C5C4 rules;
    rules.level = 2;
    rules.kind = 1;
    if (Team_IsArrange(Match_GetTeam(0))) {
        Match_BuildArrangeTeam(0, Match_GetTeam(0), 2);
    } else {
        fn_1_3FE010(0, Match_GetTeam(0), &rules);
    }
    if (Team_IsArrange(Match_GetTeam(1))) {
        Match_BuildArrangeTeam(1, Match_GetTeam(1), 2);
    } else {
        fn_1_3FE010(1, Match_GetTeam(1), &rules);
    }
    total = 0;
    first = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        if (i == 0) {
            current = i;
        }
        player[total] = first + i;
        Player_Copy(&sort.item[total], PracticeBatterMenu_GetPlayerData(this, first + i));
        starters++;
        total++;
    }
    first = Lineup_GetFirstBench(0);
    last = Lineup_GetFirstReliever(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (benchers >= 17) break;
        player[total] = last + i;
        Player_Copy(&sort.item[total], PracticeBatterMenu_GetPlayerData(this, last + i));
        benchers++;
        total++;
    }
    first = Lineup_GetFirstMinorFielder(0);
    last = Lineup_GetFirstMinorPitcher(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (pitchers >= 19) break;
        player[total] = last + i;
        Player_Copy(&sort.item[total], PracticeBatterMenu_GetPlayerData(this, last + i));
        pitchers++;
        total++;
    }
    players = starters + benchers + pitchers;
    RosterSort_SortTeam(players, sort.item, player);
    ListCursor_SetOrientation(&list, 1);
    fn_1_8216C(&list, 0);
    ListCursor_SetCount(&list, players);
    ListCursor_SetColumns(&list, 3);
    ListCursor_SetVisibleColumns(&list, 3);
    ListCursor_SetVisibleRows(&list, 11);
    if (ListCursor_GetCount(&list) > 33) {
        ListCursor_SetScrollByLine(&list, 1);
    }
    ListCursor_SetIndex(&list, 0);
    ListCursor_SetOrientation(&options, 1);
    fn_1_8216C(&options, 1);
    ListCursor_SetCount(&options, 2);
    ListCursor_SetColumns(&options, 2);
    ListCursor_SetIndex(&options, 0);
    state = 1;
    if (Scene_GetPrevious(Scene_GetManager()) == 0x30) {
        replay = 1;
        state = 5;
        u8 *game = Match_GetPracticeSettings();
        ListCursor_SetIndex(&options, game[10] != 1);
        ListCursor_SetIndex(&list, Scene_LoadCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), 0));
    }
}

#pragma opt_common_subs reset
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SlideGroup_Update(void *);
void Screen_Update(void *);
void PracticeBatterMenu_WaitListSlideIn(Unk29DF5C *);
void PracticeBatterMenu_StartModeSlideIn(Unk29DF5C *);
void PracticeBatterMenu_UpdateBatterPick(void *);
void PracticeBatterMenu_WaitModeSlideIn(void *);
void PracticeBatterMenu_UpdateModePick(void *);
void PracticeBatterMenu_StartListSlideIn(void *);
extern u8 packs29C5C4[68];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_23850[];
void *Lineup_GetPlayerInRow(s32, s16);
f32 Pane_GetY(void *);
s32 ListCursor_GetFirstRow(void *);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
void PracticeBatterMenu_ShowBatterList(void *, s32);
void PracticeBatterMenu_ShowModeOptions(void *, s32);
void PracticeBatterMenu_SetHelpBar(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset
void Pane_AddY();
#pragma cplusplus  on
#pragma dont_inline off
#pragma inline_depth(8)
class V29DB34 { public:
 virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
 virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
 virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
 virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
 virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32); };
static inline void V10_29DB34(void *p, s32 n) { ((V29DB34 *)p)->v10(n); }
static inline void V64_29DB34(void *p) { ((V29DB34 *)p)->v64(); }
static inline void VC0_29DB34(void *p, s32 a, s32 b) { ((V29DB34 *)p)->vC0(a, b); }
#pragma cplusplus reset
#pragma fp_contract off
#define F(o) (*(f32 *)(self + (o)))
#define X (self + 0x30B4)
static inline s32 Get29DB34(u8 *self, u16 i) {
    return PracticeBatterMenu_GetPlayerData(self, ((s32 *)(self + 0x3254))[i]);
}

#undef F
#undef X
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

extern void PlayerCard_SetInputLocked(void *, s32);

/* packs the screen needs (0 ends the list) */
const u32 packs29E54C[11] = { 0x1F, 0x647, 0x495, 0x687, 0xBDD, 0x134, 0x689, 0x219, 0x29F, 0x7BF, 0 };
#pragma cplusplus on
extern "C" {
extern void *lbl_1_data_6EA74[];
void *Picture_Create(void *);
void __construct_array(void *, void *, void *, s32, s32);
void MenuScreen_Create(void *);
void ListCursor_Create(void *);
void ListCursor_Destroy(void *, s32);
void SlideGroup_Create(void *);
void Lineup_InitRequest(void *);
s32 Team_IsArrange(s32);
s32 Match_GetTeam(s32);
void Match_BuildArrangeTeam(s32, s32, s32);
void fn_1_3FE010(s32, u8, void *);
u8 Lineup_GetStarterCount(s32 team);
u8 Lineup_GetFirstStarter(s32 team);
u8 Lineup_GetBenchCount(s32 team);
u8 Lineup_GetFirstBench(s32 team);
u8 Lineup_GetRelieverCount(s32 team);
u8 Lineup_GetMinorFielderCount(s32 team);
u8 Lineup_GetFirstMinorFielder(s32 team);
u8 Lineup_GetMinorPitcherCount(s32 team);
u8 Lineup_GetFirstMinorPitcher(s32 team);
u8 Player_GetMainPosition(void *);
void *Lineup_GetRow(s32, s16);
void ListCursor_SetOrientation(void *, s32);
void fn_1_8216C(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetIndex(void *, s32);
void ListCursor_SetVisibleRows(void *, s32);
void ListCursor_SetVisibleColumns(void *, s32);
s32 ListCursor_GetCount(void *);
void ListCursor_SetScrollByLine(void *, s32);
}
#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_max_size(2000)
#pragma opt_unroll_loops on
/* things the screen draws: made by other files, freed through their own destructor */
struct Part29E54C {
    virtual ~Part29E54C();
    virtual void vf0C(); virtual void show(s32 on); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void setSize(f32 w, f32 h); virtual void setTeam(s32 team); virtual void setPlayer(void *player);
};
struct Base29E54C {
    void *vtable;
    u8 pad4[0x293C];
    inline Base29E54C() { MenuScreen_Create(this); vtable = ((u8 *)lbl_1_data_6EA74); }
};
struct Node29E54C {
    u8 data[0xE0];
    inline Node29E54C() { Pane_Create(this); }
};
struct Image29E54C {
    u8 data[0x100];
    inline Image29E54C() { Picture_Create(this); }
};
struct List29E54C { u8 data[0x6C]; };
struct Lists29E54C {
    List29E54C item[2];
    inline Lists29E54C() { __construct_array(this, (void *)ListCursor_Create, (void *)ListCursor_Destroy, 0x6C, 2); }
};
struct Slide29E54C {
    u8 data[0x1C];
    inline Slide29E54C() { SlideGroup_Create(this); }
};
struct Player29E54C { u8 pad0[2]; u8 order; u8 pad3[9]; void *data; };
/* choice of the starting pitcher: first the pitcher, then how he starts */
struct Screen29E54C : public Base29E54C {
    Node29E54C clip;                /* 0x2940 */
    Node29E54C cardRoot;            /* 0x2A20 */
    Node29E54C page;                /* 0x2B00 */
    Part29E54C *title;              /* 0x2BE0 */
    Part29E54C *stylePanel;         /* 0x2BE4 */
    Part29E54C *style[5];           /* 0x2BE8 */
    void *texture;                  /* 0x2BFC */
    Image29E54C back;               /* 0x2C00 */
    Part29E54C *logo;               /* 0x2D00 */
    void *bar;                      /* 0x2D04 */
    void *detail;                   /* 0x2D08 */
    Lists29E54C list;               /* 0x2D0C */
    Part29E54C *cursor[2];          /* 0x2DE4 */
    Part29E54C *panel;              /* 0x2DEC */
    Part29E54C *card[40];           /* 0x2DF0 */
    Slide29E54C slide;              /* 0x2E90 */
    s16 player[40];                 /* 0x2EAC */
    s32 current;                    /* 0x2EFC */
    s32 x2F00;
    s32 x2F04;
    s32 x2F08;
    s32 players;                    /* 0x2F0C */
    f32 x[2];                       /* 0x2F10 */
    f32 y[2];                       /* 0x2F18 */
    f32 stepX[2];                   /* 0x2F20 */
    f32 stepY[2];                   /* 0x2F28 */
    u8 moving;                      /* 0x2F30 */
    u8 sliding;                     /* 0x2F31 */
    f32 speed;                      /* 0x2F34 */
    f32 target;                     /* 0x2F38 */
    s16 step;                       /* 0x2F3C */
    inline Screen29E54C();
};
struct Options29E54C { u8 a, b, level, kind; u8 rest[4]; inline Options29E54C() { Lineup_InitRequest(this); } };
inline Screen29E54C::Screen29E54C() : title(0), stylePanel(0), texture(0), logo(0), bar(0), detail(0), panel(0),
    x2F00(0), x2F04(0), x2F08(0), players(0), moving(0), sliding(0), speed(0.0f), target(0.0f) {
    s32 i;
    s16 first;
    s16 last;
    for (i = 0; i < 40; i++) {
        card[i] = 0;
        player[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        cursor[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        style[i] = 0;
    }
    Options29E54C options;
    options.level = 2;
    options.kind = 1;
    if (Team_IsArrange(Match_GetTeam(0))) {
        Match_BuildArrangeTeam(0, Match_GetTeam(0), 2);
    } else {
        fn_1_3FE010(0, Match_GetTeam(0), &options);
    }
    if (Team_IsArrange(Match_GetTeam(1))) {
        Match_BuildArrangeTeam(1, Match_GetTeam(1), 2);
    } else {
        fn_1_3FE010(1, Match_GetTeam(1), &options);
    }
    first = Lineup_GetFirstStarter(0);
    for (i = 0; i < Lineup_GetStarterCount(0); i++) {
        Player29E54C *info = (Player29E54C *)Lineup_GetRow(0, first + i);
        if (Player_GetMainPosition(((Player29E54C *)Lineup_GetPlayerInRow(0, first + i))->data) == 1) {
            if (info->order == 1) {
                current = i;
            }
            player[players] = first + i;
            players++;
        }
    }
    first = Lineup_GetFirstBench(0);
    last = Lineup_GetFirstReliever(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetBenchCount(0) + Lineup_GetRelieverCount(0); i++) {
        if (Player_GetMainPosition(((Player29E54C *)Lineup_GetPlayerInRow(0, last + i))->data) == 1) {
            player[players] = last + i;
            players++;
        }
    }
    first = Lineup_GetFirstMinorFielder(0);
    last = Lineup_GetFirstMinorPitcher(0);
    if (first <= last) last = first;
    for (i = 0; i < Lineup_GetMinorFielderCount(0) + Lineup_GetMinorPitcherCount(0); i++) {
        if (Player_GetMainPosition(((Player29E54C *)Lineup_GetPlayerInRow(0, last + i))->data) == 1) {
            player[players] = last + i;
            players++;
        }
    }
    ListCursor_SetOrientation(&list.item[0], 1);
    fn_1_8216C(&list.item[0], 0);
    ListCursor_SetCount(&list.item[0], players);
    ListCursor_SetColumns(&list.item[0], 3);
    ListCursor_SetVisibleColumns(&list.item[0], 3);
    ListCursor_SetVisibleRows(&list.item[0], 11);
    if (ListCursor_GetCount(&list.item[0]) > 33) {
        ListCursor_SetScrollByLine(&list.item[0], 1);
    }
    ListCursor_SetIndex(&list.item[0], 0);
    ListCursor_SetOrientation(&list.item[1], 1);
    fn_1_8216C(&list.item[1], 0);
    ListCursor_SetCount(&list.item[1], 5);
    ListCursor_SetColumns(&list.item[1], 5);
    ListCursor_SetVisibleColumns(&list.item[1], 5);
    ListCursor_SetVisibleRows(&list.item[1], 1);
    ListCursor_SetIndex(&list.item[1], 0);
    step = 0;
}

/* Sets up the pitching practice screen and collects all pitchers from the selected team. */
extern "C" void *PracticePitchingMenu_Create(void *self) {
    ((Screen29E54C *)self)->__ct();
    return self;
}
#pragma opt_common_subs reset
#pragma pop
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
extern void *lbl_1_data_6EA74[];
/* Cleans up the pitching practice selection screen and all of its UI parts. */
extern "C" void *PracticePitchingMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *Picture_Destroy(void *, s32);
    extern void ListCursor_Destroy(void *, s32);
    extern void SlideGroup_Destroy(void *, s32);
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    s32 j;
    u32 joff;
    s32 k;
    u32 koff;
    VObj296FE0 *obj;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_6EA74);
        obj = *(VObj296FE0 **)(self + 0x2BE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BE0) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2D00);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2D00) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2DEC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2DEC) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2BE4);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BE4) = 0;
        }
        obj = *(VObj296FE0 **)(self + 0x2BFC);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)(self + 0x2BFC) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            obj = *(VObj296FE0 **)(self + off + 0x2DE4);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)off + 0x2DE4) = 0;
            }
        }
        for (j = 0, joff = 0; j < 40; j++, joff += 4) {
            obj = *(VObj296FE0 **)(self + joff + 0x2DF0);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)joff + 0x2DF0) = 0;
            }
        }
        for (k = 0, koff = 0; k < 5; k++, koff += 4) {
            obj = *(VObj296FE0 **)(self + koff + 0x2BE8);
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(VObj296FE0 **)(self + (s32)koff + 0x2BE8) = 0;
            }
        }
        SlideGroup_Destroy(self + 0x2E90, -1);
        __destroy_arr(self + 0x2D0C, (void *)ListCursor_Destroy, 0x6C, 2);
        Picture_Destroy(self + 0x2C00, -1);
        Pane_Destroy(self + 0x2B00, -1);
        Pane_Destroy(self + 0x2A20, -1);
        Pane_Destroy(self + 0x2940, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Initializes the pitching practice selection screen and enables its background. */
extern "C" void PracticePitchingMenu_Init(VObj2A50DC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_10C98(arg0->vfD0(), 1);
}
#pragma cplusplus reset

/* Loads the graphics archive for the pitching practice selection screen. */
void PracticePitchingMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs29E54C, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the pitching practice selection screen, hides the loading sign, and opens it. */
void PracticePitchingMenu_BuildStep(void *arg0) {
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticePitchingMenu_Build(arg0);
    LoadingSign_Show(0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
extern "C" {
void Screen_Update(void *);
void SlideGroup_Update(void *);
s32 SlideGroup_IsOver(void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
f32 Pane_GetY(void *);
void Pane_SetY(void *, f32);
void Pane_SetPosXY(void *, f32, f32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsDataPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void PracticePitchingMenu_StartGridScroll(void *, f32);
void PracticePitchingMenu_UpdatePlayerCard(void *);
void PracticePitchingMenu_UpdateScrollBar(void *);
s32 PracticePitchingMenu_GetPlayerData(void *, s16);
void CursorFrame_SetStill(void *, s32);
s32 ListCursor_GetIndex(void *);
s32 ListCursor_GetVisibleColumn(void *);
s32 ListCursor_GetVisibleRow(void *);
void Lineup_SwapPlayers(s32, s16, s16, s32);
u8 Lineup_GetStarterCount(s32 team);
void *Lineup_GetPlayerInRow(s32, s16);
s32 Match_GetUniformKind(s32);
void fn_1_77A10(void *, u8);
u8 *Match_GetPracticeSettings(void);
int Screen_SetState(void *, s32);
s32 Player_IsUsed(void *);
void PlayerSheet_ShowPlayer(void *, void *);
void *fn_1_E4E08(void *);
}
/* the screen as something with calls */
struct Control29ED50 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void showPlayer();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC(); virtual void leave(s32 next, s32 arg);
};
/* Handles picking a pitcher, sliding in the five condition faces, and starting pitching practice. */
extern "C" void PracticePitchingMenu_Update(void *arg0) {
    Screen29E54C *self = (Screen29E54C *)arg0;
    s32 count;
    Player29E54C *player;
    s32 j;
    void *data;
    s32 i;
    s32 moved;
    s32 step;
    Screen_Update(self);
    SlideGroup_Update(&self->slide);
    moved = 0;
    if (self->sliding) {
        if (SlideGroup_IsOver(&self->slide)) {
            self->sliding = 0;
            self->cursor[self->step]->show(1);
        } else {
            return;
        }
    } else if (self->moving) {
        if (self->target != Pane_GetY(&self->cardRoot)) {
            ((void (*)(void *, f32))Pane_AddY)(&self->cardRoot, self->speed);
            if (self->speed > 0.0f) {
                if (Pane_GetY(&self->cardRoot) > self->target) {
                    Pane_SetY(&self->cardRoot, self->target);
                }
            } else if (self->speed < 0.0f) {
                if (Pane_GetY(&self->cardRoot) < self->target) {
                    Pane_SetY(&self->cardRoot, self->target);
                }
            }
        }
        if (self->target == Pane_GetY(&self->cardRoot)) {
            self->moving = 0;
        }
        return;
    } else if (Input_IsRightPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsLeftPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(&self->list.item[self->step])) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        moved = 1;
        PracticePitchingMenu_StartGridScroll(self, 0.125f);
    } else if (Input_IsAcceptPressed(0)) {
        CursorFrame_SetStill(self->cursor[self->step], 1);
        self->step++;
        if (self->step >= 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->step = 1;
            Lineup_SwapPlayers(0, self->current, self->player[ListCursor_GetIndex(&self->list.item[0])], 1);
            Lineup_SwapPlayers(1, self->current, self->player[ListCursor_GetIndex(&self->list.item[0])], 1);
            for (i = 0; i < 2; i++) {
                count = Lineup_GetStarterCount((u8)i);
                for (j = 0; j < count; j++) {
                    player = (Player29E54C *)Lineup_GetPlayerInRow((u8)i, j);
                    player->pad3[0] = ListCursor_GetIndex(&self->list.item[1]);
                    player->pad3[1] = ListCursor_GetIndex(&self->list.item[1]);
                    s32 side = Match_GetUniformKind(i);
                    fn_1_77A10(player->data, side);
                }
            }
            u8 *game = Match_GetPracticeSettings();
            game[1] = ListCursor_GetIndex(&self->list.item[0]);
            game[4] = ListCursor_GetIndex(&self->list.item[1]);
            ((Control29ED50 *)self)->leave(0x199, 0);
            Screen_SetState(self, 7);
        } else if (self->step == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x100A);
            SlideGroup_Start(&self->slide, &self->page, 1, 2, 0, 5);
            self->stylePanel->show(1);
            ((Part29E54C *)&self->back)->show(1);
            self->sliding = 1;
        }
        CursorFrame_SetStill(self->cursor[self->step], 0);
        moved = 1;
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->cursor[self->step]->show(0);
        self->step--;
        if (self->step < 0) {
            self->step = 0;
            ((Control29ED50 *)self)->leave(0x1A1, 0);
            Screen_SetState(self, 7);
        } else if (self->step == 0) {
            SlideGroup_Start(&self->slide, &self->page, 2, 2, 0, 5);
            self->sliding = 1;
        }
        CursorFrame_SetStill(self->cursor[self->step], 0);
        moved = 1;
    } else if (Input_IsDataPressed(0) && self->step == 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        data = (void *)PracticePitchingMenu_GetPlayerData(self, self->player[ListCursor_GetIndex(&self->list.item[0])]);
        if (data != 0 && Player_IsUsed(data)) {
            PlayerSheet_ShowPlayer(fn_1_E4E08(self), data);
            ((Control29ED50 *)self)->showPlayer();
        }
    }
    if (moved) {
        PracticePitchingMenu_UpdatePlayerCard(self);
        step = self->step;
        u32 at = step * sizeof(f32);
        f32 y = *(f32 *)((u8 *)self->y + at) + *(f32 *)((u8 *)self->stepY + at) * ListCursor_GetVisibleRow(&self->list.item[step]);
        f32 x = *(f32 *)((u8 *)self->x + at) + *(f32 *)((u8 *)self->stepX + at) * ListCursor_GetVisibleColumn(&self->list.item[step]);
        Pane_SetPosXY(*(Part29E54C **)((u8 *)self->cursor + at), x, y);
        PracticePitchingMenu_UpdateScrollBar(self);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset


extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PracticePitchingMenu_Build(void *);
extern void LoadingSign_Show(s32);
extern void *PracticePitchingMenu_Create(void *);
#pragma cplusplus on
/* Plays the screen open sound and shows the active selection cursor. */
extern "C" void PracticePitchingMenu_OnOpen(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (*(VDelObj **)((u8 *)arg0 + ((s32)*(s16 *)((u8 *)arg0 + 0x2F3C) << 2) + 0x2DE4))->vf10(1);
}

/* Hides both cursors when leaving the pitching practice selection screen. */
extern "C" void PracticePitchingMenu_OnClose(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    for (i = 0; i < 2; i++, p += 4) {
        (*(VDelObj **)(p + 0x2DE4))->vf10(0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" {
void Screen_AddTitle(void *, s32, s32);
void *Screen_GetLayer(void *, s32);
void *Screen_CreatePanel(void *, s32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetX(void *, f32);
void Pane_SetY(void *, f32);
s32 Match_GetTeam(s32);
void *TeamCell_Create(void *, s32, s32);
s32 Team_IsArrange(s32);
s32 Arrange_GetTeam(s32);
void Screen_AttachNode(void *, void *);
void Screen_AddHelpItem(void *, s32);
s32 PlayerPlate_GetWidth(void);
s32 PlayerPlate_GetHeight(void);
void *PlayerPlate_New(void *, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void *SurfBuilder_Build(void *, s32);
void Picture_SetData(void *, void *);
void Pane_SetClipping(void *, s32);
void Pane_SetRectTransformed(void *, s32);
void Pane_SetTreeRect(void *, void *);
void *Math_SetRect(void *, f32, f32, f32, f32);
s32 ListCursor_CountRows(void *, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
void *fn_1_10D1C(void *);
void ScrollBar_SetPosX(void *, f32);
void ScrollBar_SetPosY(void *, f32);
void ScrollBar_SetPosition(void *, s32, s32);
void ScrollBar_Show(void *, s32);
void *PlayerCard_CreateIn(void *, void *, s32, s32, s32);
void *PlayerCard_GetNode(void *);
s32 ListCursor_GetFirstRow(void *);
s32 ListCursor_GetVisibleRows(void *);
s32 PracticePitchingMenu_GetPlayerData(void *, s16);
void PlayerCard_SetPos(void *, f32, f32);
void PlayerCard_SetVisible(void *, s32);
void PlayerCard_SetSide(void *, s32);
void PlayerCard_SetPlayer(void *, s32);
void *FormIcon_New(void *, void *);
void FormIcon_SetPlaying(void *, s32);
void FormIcon_SetForm(void *, u8);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetSizeKind(void *, s32);
void CursorFrame_SetSize(void *, f32, f32);
s32 ListCursor_GetCount(void *);
s32 ListCursor_GetIndex(void *);
void SlideGroup_Add(void *, void *);
}
struct Rect29F474 { f32 left, top, right, bottom; };
/* positions and textures inside the screen's pack */
extern u32 cardPos29F474[4] ;
extern u32 styleTexture29F474[5] ;
/* builds every part of the screen */
extern "C" void PracticePitchingMenu_Build(void *arg0) {
    s16 *pos;
    s32 i;
    Screen29E54C *self = (Screen29E54C *)arg0;
    Screen_AddTitle(self, 0x495, 0x4009A02C);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 3);
    Screen_AddHelpItem(self, 4);
    self->title = (Part29E54C *)Screen_CreatePanel(Screen_GetLayer(self, 7), 4);
    Pane_SetRoot(self->title, 0);
    self->title->setSize(78.0f, 65.0f);
    pos = Layout_GetPlace(0x495, 0x40099D70);
    Pane_SetPosXY(self->title, pos[0], pos[1]);
    self->logo = (Part29E54C *)TeamCell_Create(self->title, Match_GetTeam(0), 2);
    if (Team_IsArrange(Match_GetTeam(0))) {
        self->logo->setTeam(Arrange_GetTeam(Match_GetTeam(0)));
    }
    pos = Layout_GetPlace(0x1F, 0x40091500);
    Pane_SetPosXY(self->logo, pos[0], pos[1]);
    Pane_SetRoot(self->logo, 0);

    /* the cards */
    pos = Layout_GetPlace(0x495, cardPos29F474[0]);
    f32 left = pos[0];
    f32 top = pos[1];
    f32 stepX = Layout_GetPlace(0x495, cardPos29F474[1])[0] - left;
    f32 stepY = Layout_GetPlace(0x495, cardPos29F474[3])[1] - top;
    self->x[0] = left;
    self->y[0] = top - 1.0f;
    self->stepX[0] = stepX;
    self->stepY[0] = stepY;
    self->panel = (Part29E54C *)Screen_CreatePanel(Screen_GetLayer(self, 3), 0);
    Pane_SetRoot(self->panel, 0);
    self->panel->setSize(339.0f, 328.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    Pane_SetPosXY(self->panel, pos[0], pos[1]);
    Screen_AttachNode(&self->clip, Screen_GetLayer(self, 3));
    Pane_SetRoot(&self->clip, 0);
    Pane_SetClipping(&self->clip, 1);
    Pane_SetRectTransformed(&self->clip, 1);
    {
        Rect29F474 area;
        Pane_SetTreeRect(&self->clip, Math_SetRect(&area, 0.0f, top - 1.0f, 441.0f, top + 10.0f * stepY + (s16)PlayerPlate_GetHeight() - 2.0f));
    }
    Screen_AttachNode(&self->cardRoot, &self->clip);
    Pane_SetRoot(&self->cardRoot, 0);
    for (i = 0; i < self->players; i++) {
        void *player = (void *)PracticePitchingMenu_GetPlayerData(self, self->player[i]);
        self->card[i] = (Part29E54C *)PlayerPlate_New(&self->cardRoot, 1);
        Pane_SetRoot(self->card[i], 0);
        self->card[i]->setPlayer(player);
        Pane_SetX(self->card[i], left + stepX * (i % 3));
        Pane_SetY(self->card[i], top + stepY * (i / 3) - 1.0f);
    }
    self->bar = ScrollBar_Add(self, Screen_GetLayer(self, 3), ListCursor_CountRows(&self->list.item[0], 0), 11, 0, (s16)PlayerPlate_GetHeight() * 11, 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    pos = Layout_GetPlace(0x495, cardPos29F474[2]);
    ScrollBar_SetPosX(self->bar, 5.0f + (pos[0] + (s16)PlayerPlate_GetWidth()));
    ScrollBar_SetPosY(self->bar, pos[1]);
    if (ListCursor_GetCount(&self->list.item[0]) > 33) {
        ScrollBar_SetPosition(self->bar, ListCursor_GetFirstRow(&self->list.item[0]) + ListCursor_GetVisibleRows(&self->list.item[0]) - 1, 0);
    }
    ScrollBar_Show(self->bar, 1);

    /* the detail of the player */
    self->detail = PlayerCard_CreateIn(self, Screen_GetLayer(self, 9), 0, 0, 0);
    Pane_SetRoot(PlayerCard_GetNode(self->detail), 0);
    pos = Layout_GetPlace(0x495, 0x40099D74);
    PlayerCard_SetPos(self->detail, pos[0], pos[1]);
    PlayerCard_SetPlayer(self->detail, PracticePitchingMenu_GetPlayerData(self, self->player[ListCursor_GetIndex(&self->list.item[0])]));
    PlayerCard_SetSide(self->detail, 0);
    PlayerCard_SetVisible(self->detail, 1);

    /* the ways to play */
    Screen_AttachNode(&self->page, Screen_GetLayer(self, 10));
    Pane_SetRoot(&self->page, 0);
    self->stylePanel = (Part29E54C *)Screen_CreatePanel(&self->page, 0);
    Pane_SetRoot(self->stylePanel, 0);
    self->stylePanel->setSize(339.0f, 83.0f);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    Pane_SetPosXY(self->stylePanel, pos[0], pos[1]);
    self->stylePanel->show(0);
    self->texture = SurfBuilder_Create(0x40);
    for (i = 0; i < 5; i++) {
        SurfBuilder_AddFromFile(self->texture, 0x495, styleTexture29F474[i]);
    }
    Screen_AttachNode(&self->back, self->stylePanel);
    Picture_SetData(&self->back, SurfBuilder_Build(self->texture, 1));
    Pane_SetRoot(&self->back, 0);
    ((Part29E54C *)&self->back)->show(0);
    pos = Layout_GetPlace(0x495, 0x40044D20);
    f32 styleX = pos[0];
    f32 styleY = pos[1];
    pos = Layout_GetPlace(0x495, 0x40044D24);
    f32 styleStepX = pos[0] - styleX;
    f32 styleStepY = pos[1] - styleY;
    for (i = 0; i < 5; i++) {
        self->style[i] = (Part29E54C *)FormIcon_New(self->stylePanel, self);
        Pane_SetX(self->style[i], styleX + styleStepX * i);
        Pane_SetY(self->style[i], styleY);
        Pane_SetRoot(self->style[i], 0);
        FormIcon_SetPlaying(self->style[i], 1);
    }
    FormIcon_SetForm(self->style[0], 0);
    FormIcon_SetForm(self->style[1], 1);
    FormIcon_SetForm(self->style[2], 2);
    FormIcon_SetForm(self->style[3], 3);
    FormIcon_SetForm(self->style[4], 4);

    /* the cursors */
    self->cursor[0] = (Part29E54C *)CursorFrame_New(Screen_GetLayer(self, 3), 0);
    CursorFrame_SetSizeKind(self->cursor[0], 1);
    Pane_SetRoot(self->cursor[0], 0);
    self->cursor[0]->show(0);
    Pane_SetPosXY(self->cursor[0], left, top);
    self->cursor[1] = (Part29E54C *)CursorFrame_New(Screen_GetLayer(self, 10), 0);
    Pane_SetRoot(self->cursor[1], 0);
    self->cursor[1]->show(0);
    pos = Layout_GetPlace(0x495, 0x40099D78);
    self->x[1] = 23.0f + pos[0];
    self->y[1] = 8.0f + pos[1];
    self->stepX[1] = 60.0f;
    self->stepY[1] = 0.0f;
    CursorFrame_SetSize(self->cursor[1], 55.0f, 67.0f);
    Pane_SetPosXY(self->cursor[1], 23.0f, 8.0f);
    SlideGroup_Add(&self->slide, &self->page);
}
#pragma fp_contract reset
#pragma cplusplus reset


/* Gets the player record for a pitcher lineup slot on the pitching practice screen. */
s32 PracticePitchingMenu_GetPlayerData(void *arg0, s16 arg1) {
    return M2C_FIELD(Lineup_GetPlayerInRow(0, arg1), s32 *, 0xC);
}

/* Starts smoothly scrolling the pitcher grid when moving past visible rows. */
void PracticePitchingMenu_StartGridScroll(void *arg0, f32 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x2F3C) != 1) {
        f32 f = Pane_GetY((u8 *)arg0 + 0x2A20);
        s32 i = ListCursor_GetFirstRow((u8 *)arg0 + 0x2D0C);
        M2C_FIELD(arg0, f32 *, 0x2F38) = -(M2C_FIELD(arg0, f32 *, 0x2F28) * i);
        M2C_FIELD(arg0, u8 *, 0x2F30) = 1;
        M2C_FIELD(arg0, f32 *, 0x2F34) = arg1 * (M2C_FIELD(arg0, f32 *, 0x2F38) - f);
    }
}

/* Updates the side player card to show the currently highlighted pitcher. */
void PracticePitchingMenu_UpdatePlayerCard(void *arg0) {
    u8 *self = arg0;
    if (M2C_FIELD(arg0, s16 *, 0x2F3C) != 1) {
        u16 i = ListCursor_GetIndex(&self[0x2D0C]);
        s32 r = PracticePitchingMenu_GetPlayerData(arg0, M2C_FIELD(self + i * 2, s16 *, 0x2EAC));
        PlayerCard_SetPlayer(M2C_FIELD(arg0, void **, 0x2D08), r);
    }
}

/* Updates the pitcher grid scroll bar thumb position. */
void PracticePitchingMenu_UpdateScrollBar(void *arg0) {
    u8 *self = arg0;
    if (M2C_FIELD(arg0, s16 *, 0x2F3C) != 1) {
        if (ListCursor_GetCount(&self[0x2D0C]) > 0x21) {
            ScrollBar_SetPosition(M2C_FIELD(self, void **, 0x2D04), ListCursor_GetFirstRow(&self[0x2D0C]) + ListCursor_GetVisibleRows(&self[0x2D0C]) - 1, 0);
        }
    }
}

/* Creates the practice mode match options screen. */
void *PracticeOptionsMenu_New(void *arg0) {
    extern void *PracticeOptionsMenu_Create(char *);
    void *p = Memory_NewInHeap(0x31D0, 1);
    if (p != 0) {
        p = PracticeOptionsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Sets up the practice options screen and clears its saved option backups. */
void *PracticeOptionsMenu_Create(char *arg0) {
    char *p;
    int i;
    MatchOptionsMenu_Create(arg0);
    *(u8 **)arg0 = ((u8 *)lbl_1_data_6EB50);
    p = arg0 + 0x3198;
    *(int *)(arg0 + 0x3194) = 0;
    *(int *)(arg0 + 0x3190) = 0;
    *(u8 *)(arg0 + 0x31CA) = 0;
    for (i = 0; i < 2; i++) {
        memset(p, 0, 0x19);
        p += 0x19;
    }
    return arg0;
}

extern void MatchOptionsMenu_Destroy(void*, int);
extern void Memory_Delete(void*);
/* Cleans up the practice options screen. */
void* PracticeOptionsMenu_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        MatchOptionsMenu_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Loads current practice options and preset into the options menu and backs them up. */
void PracticeOptionsMenu_LoadSettings(char *arg0) {
    u8 *p;
    MatchOptionsMenu_Init(arg0);
    MatchOptions_CopyBlock(arg0 + 0x3198, Match_GetPracticeOptions(0));
    MatchOptions_CopyBlock(arg0 + 0x31B1, Match_GetPracticeOptions(1));
    Match_SetOptions(0, Match_GetPracticeOptions(0));
    Match_SetOptions(1, Match_GetPracticeOptions(1));
    p = Match_GetPracticeSettings();
    Match_SetOptionPreset(0, *(u8 *)((int)p + 0xE));
    Match_SetOptionPreset(1, 3);
}

#pragma cplusplus on
/* Leaves the practice options screen back to the practice menu. */
extern "C" s32 PracticeOptionsMenu_OnCancel(ObjA8F60 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

void MatchOptionsMenu_BuildParts(void *);
int MainSavePort_New(void *, int);
void MatchOptionsMenu_Init(void *);
void *Match_GetPracticeOptions(int);
void MatchOptionsMenu_Create(void *);
void MatchOptions_CopyBlock(void *, void *);
void Match_SetOptions(int, void *);
void Match_SetOptionPreset(int, int);
extern void *lbl_1_data_6EB50[];
/* Builds the practice options screen and creates its save job helper. */
void PracticeOptionsMenu_Build(char *arg0) {
    MatchOptionsMenu_BuildParts(arg0);
    *(int *)(arg0 + 0x3194) = MainSavePort_New(arg0, 0);
}

void MatchOptionsMenu_SetSaveMode(char *, int);
#pragma cplusplus on
struct ObjVtFC {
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
extern "C" int PracticeOptionsMenu_HasChanges(char *);
/* Applies edited practice options and triggers saving if anything changed. */
extern "C" void PracticeOptionsMenu_OnConfirm(V2A0248 *arg0) {
    ((ObjVtFC *)arg0)->vfFC();
    if (PracticeOptionsMenu_HasChanges((char *)arg0) != 0) {
        MatchOptionsMenu_SetSaveMode((char *)arg0, 1);
    } else {
        Screen_SetState(arg0, 7);
    }
}
#pragma cplusplus reset

/* Sets the post-confirm save state on a match options screen. */
void MatchOptionsMenu_SetSaveMode(char* arg0, int arg1) {
    *(int*)(arg0 + 0x3090) = arg1;
}

/* Runs the save sequence that writes updated practice options to storage. */
int PracticeOptionsMenu_UpdateSave(char* arg0) {
    switch (*(int*)(arg0 + 0x3190)) {
    case 0:
        *(int*)(arg0 + 0x3190) = 1;
    case 1:
        *(int*)(arg0 + 0x3190) = 2;
        break;
    case 2:
        MainSavePort_StartWrite(*(int*)(arg0 + 0x3194), 10, PracticeOptions_Pack(), 0x36);
        *(int*)(arg0 + 0x3190) = 3;
        break;
    case 3:
        if (SavePort_IsBusy(*(int*)(arg0 + 0x3194)) == 0) {
            Popup_Get();
            if (fn_1_B8908() == 0) {
                SavePort_GetResult(*(int*)(arg0 + 0x3194));
                return 1;
            }
        }
        break;
    }
    return 0;
}

/* Exits the practice options screen once saving has completed. */
void PracticeOptionsMenu_FinishSave(void* arg0) {
    Screen_SetState(arg0, 7);
}

void MatchOptionsMenu_ApplySettings(void *);
void MatchOptionsMenu_ReadLockedOptions(void *, int, void *);
void Match_SetOptionsAtStart(int, void *);
u8 MatchOptionsMenu_GetPresetChoice(void *, int);
int Match_GetOptionPreset(int);
#pragma scheduling off
/* Commits the edited option values and preset back into practice settings. */
void PracticeOptionsMenu_ApplySettings(char *arg0) {
    u8 *p;
    MatchOptionsMenu_ApplySettings(arg0);
    MatchOptionsMenu_ReadLockedOptions(arg0, 0, Match_GetPracticeOptions(0));
    MatchOptionsMenu_ReadLockedOptions(arg0, 1, Match_GetPracticeOptions(1));
    Match_SetOptionsAtStart(0, Match_GetPracticeOptions(0));
    Match_SetOptionsAtStart(1, Match_GetPracticeOptions(1));
    Match_SetOptionPreset(0, MatchOptionsMenu_GetPresetChoice(arg0, 0));
    Match_SetOptionPreset(1, MatchOptionsMenu_GetPresetChoice(arg0, 1));
    p = Match_GetPracticeSettings();
    if (p[0xE] != Match_GetOptionPreset(0)) {
        arg0[0x31CA] = 1;
    }
    p[0xE] = Match_GetOptionPreset(0);
}
#pragma scheduling reset
/* Checks whether the player changed any practice option or preset. */
int PracticeOptionsMenu_HasChanges(char* arg0) {
    if (*(unsigned char*)(arg0 + 0x31CA) != 0) {
        return 1;
    }
    if (memcmp(arg0 + 0x3198, Match_GetPracticeOptions(0), 0x19) != 0) {
        return 1;
    }
    return memcmp(arg0 + 0x31B1, Match_GetPracticeOptions(1), 0x19) != 0;
}
extern void MatchOptionsMenu_Build(void);
extern void MatchOptionsMenu_ChooseLayoutMode(void);
extern void MatchOptionsMenu_LoadFiles(void);
extern void MatchOptionsMenu_LoadSettings(void);
extern void MatchOptionsMenu_Refresh(void);
extern void MatchOptionsMenu_RefreshSide(void);
extern void MatchOptionsMenu_Release(void);
extern void MatchOptionsMenu_StartBuild(void);
extern void MatchOptionsMenu_StartLeave(void);
extern void MatchOptionsMenu_Update(void);
extern void MatchOptionsMenu_UpdateInput(void);
extern void MatchOptionsMenu_UpdateRowLocks(void);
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
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
u32 cardPos29F474[4] = { 0x40099d7c, 0x40099d80, 0x40099d84, 0x40099d88 };
u32 styleTexture29F474[5] = { 0x40044e18, 0x40044e60, 0x40044ea8, 0x40044ef0, 0x40044f38 };
void *lbl_1_data_6EA74[55] = {
    0, 0, (void *)PracticePitchingMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)fn_1_E4D1C, (void *)PracticePitchingMenu_Init, (void *)Screen_AreFilesReady,
    (void *)PracticePitchingMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)PracticePitchingMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)PracticePitchingMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)PracticePitchingMenu_OnOpen, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PracticePitchingMenu_OnClose, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_6EB50[66] = {
    0, 0, (void *)PracticeOptionsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)MatchOptionsMenu_Release, (void *)PracticeOptionsMenu_LoadSettings,
    (void *)Screen_AreFilesReady, (void *)MatchOptionsMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)MatchOptionsMenu_StartBuild, (void *)MatchOptionsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)MatchOptionsMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MatchOptionsMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)MatchOptionsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)PracticeOptionsMenu_OnCancel, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)PracticeOptionsMenu_Build, (void *)MatchOptionsMenu_LoadSettings, (void *)MatchOptionsMenu_RefreshSide,
    (void *)MatchOptionsMenu_UpdateRowLocks, (void *)MatchOptionsMenu_UpdateInput,
    (void *)PracticeOptionsMenu_UpdateSave, (void *)PracticeOptionsMenu_OnConfirm,
    (void *)PracticeOptionsMenu_FinishSave, (void *)PracticeOptionsMenu_ApplySettings,
    (void *)MatchOptionsMenu_ChooseLayoutMode, 0
};
