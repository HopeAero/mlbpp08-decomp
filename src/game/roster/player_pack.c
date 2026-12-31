/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
/* Packs this screen loads (0 ends the list). */

enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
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
typedef struct S2A7F10 {
    u8 pad0[0x2CC0];
    u8 view[2][0xE0];        /* 0x2CC0 */
    u8 pad2E80[0x83C];
    u8 items[2][4][0x6C];    /* 0x36BC */
    u8 pad3A1C[0xC];
    s32 page;                /* 0x3A28 */
    u8 pad3A2C[0x40];
    u8 flag[4];              /* 0x3A6C */
    f32 x[2];                /* 0x3A70 */
    f32 y[2];                /* 0x3A78 */
} S2A7F10;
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
static s32 lbl_1_data_724E0[2];
static s32 lbl_1_data_724E8[4][4];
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
extern void *ModelFiles_Get(void);
extern void Sound_LoadGroup(void *, s32);
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
struct VObj2BC4F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void *vf28();
};
#pragma cplusplus reset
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
f32 Math_SinFloat(f32);
extern f32 Random_GetFloatRange_800195E4(f32, f32);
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
struct Obj2ABDD0 {
    void *model;
    u8 pad4[0xC];
    f32 pos[4];
    f32 rot[4];
    u8 pad30[0x28];
    f32 time;
    void (Obj2ABDD0::*update)();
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

#pragma dont_inline reset

extern f32 TextWindow_GetSpeed();

extern f32 TextWindow_GetSpeed();

#pragma cplusplus on

#pragma cplusplus reset
extern void Pane_SetPosXY(void *, f32, f32);
extern void TextWindow_UpdateClipping(void *);
extern void TextWindow_SetPosXY(void *, f32, f32);

extern void Pane_SetRectTransformed(void *, s32);
extern void Pane_ResetRect(void *);
extern void Pane_SetClipping(void *, s32);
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

#pragma dont_inline on

#pragma dont_inline reset

extern u32 *Player_GetConditionData(u32);
extern u8 Condition_GetInjuryType(u32 *);
extern void PawaCode_GetText(const void *, s32);

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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

void YesNoWindow_BuildAnswers(void *);
void MessageWindow_Build(void *);

void MessageWindow_SetPicture(void *, s32);

void MessageWindow_SetText(void *, s32, s32);

void MessageWindow_Open(void *);

void MessageWindow_OpenQuietly(void *);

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

void MiniMatch_PlaceInfieldIn(void);

int MiniMatch_DecideSteal(void);

extern s32 Match_GetBattingDeficit();
extern s32 CpuRun_DecideSteal();

#pragma dont_inline on

#pragma dont_inline reset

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

#pragma dont_inline on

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

u8 Injury_HasMarkedFielder(int, int);
u8 Injury_HasMarkedRunner(int, int);
u8 Injury_HasMarkedBatter(int, int);

#pragma opt_unroll_loops off

s32 MiniMatch_GetSideOwner();
s32 Match_IsSuccessMode(void);
s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma cplusplus reset

extern void Pitch_CopySlot(void *, void *);
extern void *PracticeBatterMenu_Create(void *);
extern void PracticeBatterMenu_Build(void *);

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

extern void PlayerCard_SetInputLocked(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 packs29E54C[68];

extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void Scene_ShowBackground(void *);
extern void PracticePitchingMenu_Build(void *);
extern void LoadingSign_Show(s32);
extern void *PracticePitchingMenu_Create(void *);
#pragma cplusplus on

#pragma cplusplus reset

extern void MatchOptionsMenu_Destroy(void*, int);
extern void Memory_Delete(void*);

#pragma cplusplus on

#pragma cplusplus reset

void MatchOptionsMenu_BuildParts(void *);
int MainSavePort_New(void *, int);
void MatchOptionsMenu_Init(void *);
void *Match_GetPracticeOptions(int);
void MatchOptionsMenu_Create(void *);
void MatchOptions_CopyBlock(void *, void *);
void Match_SetOptions(int, void *);
void Match_SetOptionPreset(int, int);
extern u8 lbl_1_data_6EB50[];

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

#pragma cplusplus reset

void MatchOptionsMenu_ApplySettings(void *);
void MatchOptionsMenu_ReadLockedOptions(void *, int, void *);
void Match_SetOptionsAtStart(int, void *);
u8 MatchOptionsMenu_GetPresetChoice(void *, int);
int Match_GetOptionPreset(int);
#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

extern void PracticeDefenseMenu_Build(void *);

extern s32 ListCursor_GetRow(void *);
extern f32 Pane_GetX(void *);
extern void Pane_AddY(void *, f32);
extern s32 Input_IsPreviousTabPressed(s32);
extern s32 Input_IsNextTabPressed(s32);
void PracticeDefenseMenu_StartScroll(u8 *, s32, f32);
extern s32 ListCursor_GetColumnBottom(void *, s32);
extern void ListCursor_MoveRight(void *);
extern void ListCursor_MoveLeft(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_DidMove(void *);
extern s32 fn_1_83590(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern void PlayerCard_SetSideByPosition(void *);
extern void ListCursor_CopyPlace(void *, void *);
extern void PracticeDefenseMenu_SwapSlots(void *, s32, s32, s32, s32);
extern void *fn_1_E4E08(void *);
extern s32 PracticeDefenseMenu_GetLineupRow(u8 *, int, int);
extern s32 PracticeDefenseMenu_GetPlayerData(void *, s16);
extern u8 rowHasDetail_2A302C[];
#pragma cplusplus on
struct VObj2A11C0 {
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
};
#pragma cplusplus reset

u8 *Lineup_GetRow(s32, s16);
void *PracticeOrderMenu_Create(void *);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 packs_2A5124[68];

extern void PracticeOrderMenu_Build(void *);

extern void PracticeOrderMenu_StartScroll(u8 *, s32, f32);
extern s32 PracticeOrderMenu_GetLineupRow(u8 *, int, int);
extern s32 PracticeOrderMenu_GetPlayerData(void *, s16);
extern void PracticeOrderMenu_SwapSlots(u8 *, int, int, int, int);
extern u8 lbl_1_data_6EE60[];

extern s32 ListCursor_GetCount(void *);
extern s32 ListCursor_GetVisibleRows(void *);

extern void *PracticeMenu_Create(void *);
extern void ListCursor_Destroy(void *, s32);
extern u8 lbl_1_data_6EF84[220];
/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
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
typedef struct S2A8078 {
    void *vt;
    u8 pad4[0x2934];
    s32 unk2938;
    u8 pad293C[4];
    u8 pos[2][0x10];         /* 0x2940 */
    s32 unk2960;
    u8 cursor[0x6C];         /* 0x2964 */
} S2A8078;

extern void Lineup_SwapPlayers(s32, s16, s16, s32);
#pragma cplusplus on
struct V2A7E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(s32 v);
};
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void ListCursor_Create(void *);
extern void ListCursor_InitGrid(void *, s32, s32, s32, s32);
extern s32 TeamList_GetTeam(s32, s32);

extern u8 packs_2A8004[68];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_rodata_239F0[8];
extern void fn_1_DA864(void *, void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MenuScreen_Destroy(void*, int);

extern u8 packs_2A90D0[68];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_6F248[];
void FieldScene_Create(void *);
void Math_ClearVec4(void *);
void SideChangeCamera_Create(u8 *arg0);

#pragma cplusplus on
extern "C" void SceneMan_Destroy(void *, s32);
extern "C" void FieldScene_Release(void *);
extern "C" void *lbl_1_bss_EAF8[];

#pragma cplusplus reset

extern f32 lbl_1_rodata_23AE0[];
extern f32 lbl_1_rodata_23AE8[];
extern u8 *gField;
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(int *);
extern void SceneMan_SetupMember(void *, s32, s32, s32);
extern s32 SideChangeScene_CanWalkToDugout(u8 *, u8);

extern u8 *gMatch;
extern f32 lbl_1_rodata_23AE0[];
typedef struct { f32 f[4]; } V4_2AAE58;
extern s32 MatchCrew_GetFirstCoach(void *);
extern s32 MatchCrew_GetThirdCoach(void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_Dress(void *, s32, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(int *);

extern void Math_CopyVec4_F118();

extern u8 *gMatch;
extern f32 lbl_1_rodata_23AE0[];
extern s32 MatchCrew_GetFirstCoach(void *);
extern s32 MatchCrew_GetThirdCoach(void *);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_Dress(void *, s32, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);

void* StadiumMesh_Get(void);
extern void* gStadiumMesh[];

extern void FieldScene_Update();
extern void Camera_SaveProjection();
extern void SideChangeScene_UpdateMen();
extern void SideChangeScene_UpdateFirstInning();
extern void SideChangeScene_UpdatePitcherView();
extern s32 BatModel_IsVisible();
extern void Model_GetBoneTransform();
extern void BatModel_SetTransform();

extern s32 fn_1_2AB344(void *);
extern s32 fn_1_2AB34C(void *);
extern int fn_1_2AB354(int *);
extern void SideChangeCamera_LookAt(u8 *, f32 *);
extern void SceneMan_SetVisible(void *, s32);
extern void SceneMan_Update(void *);

void* fn_1_2AB800(void);
extern void* gGameRoot[];

#pragma cplusplus on

#pragma cplusplus reset

extern void CommentaryTask_CallSideChange(void *);
extern void *Announcer_Get(void);
extern void Announcer_ForgetBatter(void *);
extern s32 fn_1_234828(void *);
extern void Announcer_CallHalfInning(void *);
extern void Announcer_CallSituation(void);
extern void Announcer_OpenSideChange(void *);
extern void *RecordedCamera_Destroy(void *, s32);
extern const f32 lbl_1_rodata_23B80[];
extern const f32 lbl_1_rodata_23B90[];
extern Unk6F388 __ptmf_null;
extern void Sound_PlayEffect(void *, s32);

extern s32 Fade_IsRunning(void);
extern void fn_80044A08(void *, s32);
extern void *Engine_GetGraphics(void);
extern void *InningBreakBoard_New(void *, s32);
extern void *SideChangeCamera_Destroy(void *, s32);
extern void *FieldScene_Destroy(void *, s32);
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void RecordedCamera_Apply(void *, void *);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Camera_SetChanged(void *, s32);
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

extern void Vec_Subtract(f32 *, void *, void *);
extern void *Mtx_SetIdentity(void *);
extern f32 *Mtx_RotateY(void *, f32);
extern void Mtx_MultVec4(f32 *, void *, void *);

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop
extern void BenchPlayers_Destroy(void *, s32);
#pragma cplusplus on
extern "C" void RecordedModel_Destroy(void *, s32);
extern "C" void *Ballpark_GetStadium(void);
extern "C" void fn_1_2AD784(u8 *, s32);
extern "C" void *lbl_1_bss_EB00[];

#pragma cplusplus reset

#pragma cplusplus on
class VCls2AD784 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void fn_1_2AD784(u8 *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
extern u8 *Match_GetChangeState(void);
extern void Camera_SetChanged(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Init(void *);
extern void SlideGroup_Create(void *);
extern u8 lbl_1_data_6F468[224];
void *RemoteGuide_Create(void *arg0, int arg1);

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern u8 lbl_1_rodata_23CD8[68];

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
struct Screen2B0878 {
    void *vtbl;
    u8 unk4[0x2B00 - 4];
    Del28276C *unk2B00[2][3];
    u8 unk2B18[0x2B50 - 0x2B18];
    Del28276C *unk2B50[2];
    u8 unk2B58[0x3D60 - 0x2B58];
    Del28276C *unk3D60[2];
    u8 unk3D68[0x3F70 - 0x3D68];
    Del28276C *unk3F70[2];
};
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset
extern void MenuScreen_Build(void *);
extern void RemoteGuide_BuildPages(void *);

#pragma cplusplus on
extern "C" void RemoteGuide_StartSlide(char *arg0, s32 arg1, VDelObj *arg2, s32 arg3);
extern "C" void RemoteGuide_ResetSlide(char *arg0);
class V2B03BC {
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
    virtual void vB8(); virtual void vBC(); virtual void vC0(s32, s32);
};

#pragma cplusplus reset


extern void SlideGroup_ShowAll(void *);
extern void SlideGroup_Reset(void *);
extern void SlideGroup_AddFullScreen(void *, void *);
extern void *ControlMenu_Create(void *, s32);
extern s32 fn_80020318(void *);
extern u8 s_textures[];

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_6F628[224];
#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void ControlPanel_ShowLayout(u8 *, s32);
extern "C" void fn_1_2B457C(void *, s32);
extern "C" void ControlPanel_ShowRumble(u8 *, s32);
extern "C" s32 Picture_Load(void *, s32, s32);
extern "C" s32 s_choice2Text[][2];

#pragma cplusplus reset
#pragma use_lmw_stmw reset

typedef struct UnkEB08 { s32 i; f32 f; } UnkEB08;
extern UnkEB08 lbl_1_bss_EB08;
extern const f32 lbl_1_rodata_23D18;
extern const f32 lbl_1_rodata_23CFC;
extern u8 s_rumbleOrder[];
#pragma cplusplus on
struct VObj2B2E14 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(void *arg);
};
extern "C" {
VObj2B2E14 *PadManager_GetGcPad(s32, s32);
VObj2B2E14 *PadManager_GetRemote(s32, s32);
void fn_80010CB8(void *, s32);
}

#pragma cplusplus reset

extern void CommentaryTask_UpdateBigMoment(void *);
extern void CommentaryTask_ResetBatter(void *);
extern void CommentaryTask_CallNewBatter(void *);
extern void Announcer_CallNewBatter(void *);
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct VObj2B3214 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32);
};
extern "C" void ControllerNotice_SetDisabled(void *arg0);
extern "C" s32 MergedPad_GetDeviceKind(void *);
extern "C" s32 MergedPad_IsGcPadConnected(void *);
#pragma use_lmw_stmw on
struct V2B3060 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
struct E2B3060 { void *a, *b, *c; };
struct S2B3060 { u8 pad[0x2B00]; E2B3060 e[4]; };

#pragma use_lmw_stmw reset

extern "C" void *ControllerNotice_Create(void *, s32, s32, s32, s32, s32);
extern "C" void ControllerNotice_Build(void *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void *lbl_1_data_72548[];
extern "C" void __destroy_arr(void *, void *, s32, s32);
extern "C" void *Picture_Destroy(void *, s32);
extern "C" void *ControllerNoticePart_Destroy(void *, s32);
/* Destructor: frees every part, then the members and the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma cplusplus reset
typedef struct { u16 id; u16 pad; s32 text; s32 voice; } Ent2B3758;
typedef struct {
    u8 head[0xE0];
    void *list0;
    u8 pad0[0xC];
    u8 spr0[0x100];
    void *list1;
    u8 pad1[0xC];
    u8 spr1[0x100];
    void *list2;
    u8 pad2[0xC];
    u8 spr2[0x100];
    void *list3;
    u8 pad3[0xC];
    u8 spr3[0x100];
} Side2B3758;
typedef struct {
    u8 pad0[0xDC];
    s32 type;
    s32 sub;
    u8 quick;
    u8 pad1[3];
    s32 single;
    s32 kind;
    s32 voice;
    u8 pad2[0x100 - 0xF4];
    u8 win[0xE0];
    void *cursor;
    void *list;
    u8 pad3[0x1F0 - 0x1E8];
    u8 title[0x100];
    void *mark[3];
    u8 pad4[4];
    Side2B3758 side[2];
    u8 help[0x100];
    u8 caption[0x100];
    u8 note[0x100];
    u8 foot[0x100];
    u8 last[0x100];
    void *frame;
} Self2B3758;
#pragma explicit_zero_data on
static s32 first_2B[30] = {0x40053ae4,0x40053b2c,0x40053b74,0x40053bbc,0x40053c04,0x40053c4c,0x40053c94,0x40053cdc,0x40053d24,0x40053d6c,0x40053db4,0x40053dfc,0x40053e44,0x40053e8c,0x40053ed4,0x40053f1c,0x40053f64,0x40053fac,0x4005405c,0x400544d8,0x40000dfc,0x0,0x0,0x0,0x40054400,0x40054550,0x400e85dc,0x400e885c,0x40000d24,0x40000f0c};
s32 lbl_1_data_6F780[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40054778,0x400547c0,0x400546a0,0x400546e8,0x40054730,0x400549ac,0x40054d38,0x40054d80,0x40054df0,0x40054e38,0x40054ea8,0x40054ef0,0x40054f38,0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054c60,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e7ef8,0x400e7f40,0x400e7e20,0x400e7e68,0x400e7eb0,0x400e812c,0x40054d38,0x40054d80,0x40054df0,0x40054e38,0x40054ea8,0x40054ef0,0x40054f38,0x400e8498,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054c60,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40001214,0x4000125c,0x400010f4,0x4000113c,0x40001184,0x400011cc,0x4000144c,0x40054d38,0x40054d80,0x40054df0,0x40054e38,0x40054ea8,0x40054ef0,0x40054f38,0x400017b8,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054c60,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6F960[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x4005483c,0x40054884,0x400548cc,0x40054940,0x40054a18,0x40054ba8,0x40055084,0x40055214,0x4005525c,0x40055338,0x40054a84,0x40054bf0,0x400551a8,0x400553a4,0x400552cc,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e7fbc,0x400e8004,0x400e804c,0x400e8204,0x40055084,0x40055214,0x4005525c,0x40055338,0x400e8270,0x400e82b8,0x400e83e0,0x400e8428,0x400551a8,0x400553a4,0x400552cc,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400012dc,0x40001324,0x4000136c,0x40001524,0x40055084,0x40055214,0x4005525c,0x40055338,0x40001590,0x400015d8,0x40001700,0x40001748,0x400551a8,0x400553a4,0x400552cc,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6FB40[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x4005483c,0x40054884,0x400548cc,0x40054940,0x40054a18,0x40055084,0x40055214,0x4005525c,0x40055338,0x40054af0,0x40054b38,0x400550f0,0x40055138,0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e7fbc,0x400e8004,0x400e804c,0x400e8204,0x40055084,0x40055214,0x4005525c,0x40055338,0x400e8328,0x400e8370,0x400550f0,0x40055138,0x400e8498,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400012dc,0x40001324,0x4000136c,0x40001524,0x40055084,0x40055214,0x4005525c,0x40055338,0x40001648,0x40001690,0x400550f0,0x40055138,0x400017b8,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6FD20[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e80c0,0x400e8504,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40001824,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6FF00[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e8198,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_700E0[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40001824,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
Ent2B3758 lbl_1_data_702C0[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a89bc,0x40052338},{0x1f,0x0,0x400a9440,0x4005233c},{0x1f,0x0,0x400a8a94,0x40052340},{0x1f,0x0,0x400a9440,0x40052344},{0x1f,0x0,0x400a8cd4,0x40052348},{0x12d,0x0,0x40054348,0x4005234c},{0x1f,0x0,0x400a9034,0x40052350},{0x1f,0x0,0x400a9488,0x40052354},{0x1f,0x0,0x400a8cd4,0x40052358},{0x12d,0x0,0x40054348,0x4005235c},{0x1f,0x0,0x400a94d0,0x40052360},{0x1f,0x0,0x400a9488,0x40052364},{0x12d,0x0,0x40054348,0x40052368},{0x1f,0x0,0x400a9440,0x4005236c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8e3c,0x400e7280},{0x1f,0x0,0x400a8e84,0x400e7284},{0x1f,0x0,0x400a8ecc,0x400e7288},{0x1f,0x0,0x400a8e84,0x400e728c},{0x1f,0x0,0x400a8d1c,0x400e7290},{0x12d,0x0,0x40054348,0x400e7294},{0x1f,0x0,0x400a8ecc,0x400e7298},{0x1f,0x0,0x400a8fec,0x400e729c},{0x1f,0x0,0x400a8d1c,0x400e72a0},{0x12d,0x0,0x40054348,0x400e72a4},{0x1f,0x0,0x400a8f14,0x400e72a8},{0x1f,0x0,0x400a8fec,0x400e72ac},{0x12d,0x0,0x40054348,0x400e72b0},{0x1f,0x0,0x400a8e84,0x400e72b4},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8310,0x400001c0},{0x1f,0x0,0x400a84c0,0x400001c4},{0x1f,0x0,0x400a83e8,0x400001c8},{0x1f,0x0,0x400a84c0,0x400001cc},{0x1f,0x0,0x400a8598,0x400001d0},{0x12d,0x0,0x40054348,0x400001d4},{0x1f,0x0,0x400a83e8,0x400001d8},{0x1f,0x0,0x400a8478,0x400001dc},{0x1f,0x0,0x400a8598,0x400001e0},{0x12d,0x0,0x40054348,0x400001e4},{0x1f,0x0,0x400a8430,0x400001e8},{0x1f,0x0,0x400a8478,0x400001ec},{0x12d,0x0,0x40054348,0x400001f0},{0x1f,0x0,0x400a84c0,0x400001f4},{0x12d,0x0,0x400013e0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_70860[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a89bc,0x40052338},{0x1f,0x0,0x400a9440,0x4005233c},{0x1f,0x0,0x400a8a94,0x40052340},{0x1f,0x0,0x400a9440,0x40052344},{0x1f,0x0,0x400a8cd4,0x40052348},{0x12d,0x0,0x40054348,0x4005234c},{0x1f,0x0,0x400a9034,0x40052350},{0x1f,0x0,0x400a9488,0x40052354},{0x1f,0x0,0x400a8cd4,0x40052358},{0x12d,0x0,0x40054348,0x4005235c},{0x1f,0x0,0x400a94d0,0x40052360},{0x1f,0x0,0x400a9488,0x40052364},{0x12d,0x0,0x40054348,0x40052368},{0x1f,0x0,0x400a9440,0x4005236c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8e3c,0x400e7280},{0x1f,0x0,0x400a8e84,0x400e7284},{0x1f,0x0,0x400a8ecc,0x400e7288},{0x1f,0x0,0x400a8e84,0x400e728c},{0x1f,0x0,0x400a8cd4,0x400e7290},{0x12d,0x0,0x40054348,0x400e7294},{0x1f,0x0,0x400a8ecc,0x400e7298},{0x1f,0x0,0x400a8fec,0x400e729c},{0x1f,0x0,0x400a8cd4,0x400e72a0},{0x12d,0x0,0x40054348,0x400e72a4},{0x1f,0x0,0x400a8f14,0x400e72a8},{0x1f,0x0,0x400a8fec,0x400e72ac},{0x12d,0x0,0x40054348,0x400e72b0},{0x1f,0x0,0x400a8e84,0x400e72b4},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8310,0x400001c0},{0x1f,0x0,0x400a84c0,0x400001c4},{0x1f,0x0,0x400a83e8,0x400001c8},{0x1f,0x0,0x400a84c0,0x400001cc},{0x1f,0x0,0x400a8550,0x400001d0},{0x12d,0x0,0x40054348,0x400001d4},{0x1f,0x0,0x400a83e8,0x400001d8},{0x1f,0x0,0x400a8478,0x400001dc},{0x1f,0x0,0x400a8550,0x400001e0},{0x12d,0x0,0x40054348,0x400001e4},{0x1f,0x0,0x400a8430,0x400001e8},{0x1f,0x0,0x400a8478,0x400001ec},{0x12d,0x0,0x40054348,0x400001f0},{0x1f,0x0,0x400a84c0,0x400001f4},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_70E00[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8a4c,0x400522b8},{0x12d,0x0,0x40054348,0x400522bc},{0x1f,0x0,0x400a9440,0x400522c0},{0x12d,0x0,0x40054390,0x400522c4},{0x1f,0x0,0x400a9488,0x400522c8},{0x1f,0x0,0x400a8a4c,0x400522cc},{0x12d,0x0,0x40054348,0x400522d0},{0x1f,0x0,0x400a94d0,0x400522d4},{0x12d,0x0,0x40054390,0x400522d8},{0x1f,0x0,0x400a9034,0x400522dc},{0x1f,0x0,0x400a8a4c,0x40052308},{0x1f,0x0,0x400a89bc,0x400522e0},{0x1f,0x0,0x400a9488,0x400522e4},{0x1f,0x0,0x400a94d0,0x400522e8},{0x1f,0x0,0x400a9440,0x400522ec},{0x1f,0x0,0x400a9034,0x400522f0},{0x1f,0x0,0x400a8a94,0x400522f4},{0x1f,0x0,0x400a8a04,0x400522f8},{0x1f,0x0,0x400a8cd4,0x400522fc},{0x12d,0x0,0x40054348,0x40052300},{0x12d,0x0,0x40055748,0x40052304},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8df4,0x400e7200},{0x12d,0x0,0x40054348,0x400e7204},{0x1f,0x0,0x400a8e84,0x400e7208},{0x12d,0x0,0x40054390,0x400e720c},{0x1f,0x0,0x400a8fec,0x400e7210},{0x1f,0x0,0x400a8df4,0x400e7214},{0x12d,0x0,0x40054348,0x400e7218},{0x1f,0x0,0x400a8ecc,0x400e721c},{0x12d,0x0,0x40054390,0x400e7220},{0x1f,0x0,0x400a8f14,0x400e7224},{0x1f,0x0,0x400a8df4,0x400e7250},{0x1f,0x0,0x400a8e3c,0x400e7228},{0x1f,0x0,0x400a8fec,0x400e722c},{0x1f,0x0,0x400a8f14,0x400e7230},{0x1f,0x0,0x400a8e84,0x400e7234},{0x1f,0x0,0x400a8ecc,0x400e7238},{0x1f,0x0,0x400a8ecc,0x400e723c},{0x1f,0x0,0x400a8fa4,0x400e7240},{0x1f,0x0,0x400a8d1c,0x400e7244},{0x12d,0x0,0x40054348,0x400e7248},{0x1f,0x0,0x400a8e3c,0x400e724c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a82c8,0x40000140},{0x12d,0x0,0x40054348,0x40000144},{0x1f,0x0,0x400a8478,0x40000148},{0x12d,0x0,0x40054390,0x4000014c},{0x1f,0x0,0x400a84c0,0x40000150},{0x1f,0x0,0x400a82c8,0x40000154},{0x12d,0x0,0x40054348,0x40000158},{0x1f,0x0,0x400a8430,0x4000015c},{0x12d,0x0,0x40054390,0x40000160},{0x1f,0x0,0x400a83e8,0x40000164},{0x1f,0x0,0x400a82c8,0x40000190},{0x1f,0x0,0x400a8310,0x40000168},{0x1f,0x0,0x400a8478,0x4000016c},{0x1f,0x0,0x400a8430,0x40000170},{0x1f,0x0,0x400a84c0,0x40000174},{0x1f,0x0,0x400a83e8,0x40000178},{0x1f,0x0,0x400a83e8,0x4000017c},{0x1f,0x0,0x400a8358,0x40000180},{0x1f,0x0,0x400a8598,0x40000184},{0x12d,0x0,0x40054348,0x40000188},{0x12d,0x0,0x40000cb4,0x4000018c},{0x12d,0x0,0x400014b8,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_713A0[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8a4c,0x400522b8},{0x12d,0x0,0x40054348,0x400522bc},{0x1f,0x0,0x400a9440,0x400522c0},{0x12d,0x0,0x40054390,0x400522c4},{0x1f,0x0,0x400a9488,0x400522c8},{0x1f,0x0,0x400a8a4c,0x400522cc},{0x12d,0x0,0x40054348,0x400522d0},{0x1f,0x0,0x400a94d0,0x400522d4},{0x12d,0x0,0x40054390,0x400522d8},{0x1f,0x0,0x400a9034,0x400522dc},{0x1f,0x0,0x400a8a4c,0x40052308},{0x1f,0x0,0x400a89bc,0x400522e0},{0x1f,0x0,0x400a8a94,0x4005230c},{0x1f,0x0,0x400a8a04,0x40052310},{0x1f,0x0,0x400a8cd4,0x40052314},{0x12d,0x0,0x40054348,0x40052318},{0x12d,0x0,0x40055748,0x4005231c},{0x1f,0x0,0x400a8cd4,0x40052320},{0x12d,0x0,0x40054348,0x40052324},{0x1f,0x0,0x400a8a94,0x40052328},{0x1f,0x0,0x400a8cd4,0x4005232c},{0x12d,0x0,0x40054348,0x40052330},{0x1f,0x0,0x400a94d0,0x40052334},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8df4,0x400e7200},{0x12d,0x0,0x40054348,0x400e7204},{0x1f,0x0,0x400a8e84,0x400e7208},{0x12d,0x0,0x40054390,0x400e720c},{0x1f,0x0,0x400a8fec,0x400e7210},{0x1f,0x0,0x400a8df4,0x400e7214},{0x12d,0x0,0x40054348,0x400e7218},{0x1f,0x0,0x400a8ecc,0x400e721c},{0x12d,0x0,0x40054390,0x400e7220},{0x1f,0x0,0x400a8f14,0x400e7224},{0x1f,0x0,0x400a8df4,0x400e7250},{0x1f,0x0,0x400a8e3c,0x400e7228},{0x1f,0x0,0x400a8ecc,0x400e7254},{0x1f,0x0,0x400a8fa4,0x400e7258},{0x1f,0x0,0x400a8d1c,0x400e725c},{0x12d,0x0,0x40054348,0x400e7260},{0x1f,0x0,0x400a8e3c,0x400e7264},{0x1f,0x0,0x400a8d1c,0x400e7268},{0x12d,0x0,0x40054348,0x400e726c},{0x1f,0x0,0x400a8ecc,0x400e7270},{0x1f,0x0,0x400a8d1c,0x400e7274},{0x12d,0x0,0x40054348,0x400e7278},{0x1f,0x0,0x400a8f14,0x400e727c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a82c8,0x40000140},{0x12d,0x0,0x40054348,0x40000144},{0x1f,0x0,0x400a8478,0x40000148},{0x12d,0x0,0x40054390,0x4000014c},{0x1f,0x0,0x400a84c0,0x40000150},{0x1f,0x0,0x400a82c8,0x40000154},{0x12d,0x0,0x40054348,0x40000158},{0x1f,0x0,0x400a8430,0x4000015c},{0x12d,0x0,0x40054390,0x40000160},{0x1f,0x0,0x400a83e8,0x40000164},{0x1f,0x0,0x400a82c8,0x400e7250},{0x1f,0x0,0x400a8310,0x40000168},{0x1f,0x0,0x400a83e8,0x40000194},{0x1f,0x0,0x400a8358,0x40000198},{0x1f,0x0,0x400a8598,0x4000019c},{0x12d,0x0,0x40054348,0x400001a0},{0x12d,0x0,0x40000cb4,0x400001a4},{0x1f,0x0,0x400a8598,0x400001a8},{0x12d,0x0,0x40054348,0x400001ac},{0x1f,0x0,0x400a83e8,0x400001b0},{0x1f,0x0,0x400a8598,0x400001b4},{0x12d,0x0,0x40054348,0x400001b8},{0x1f,0x0,0x400a8430,0x400001bc},{0x12d,0x0,0x400014b8,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_71940[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8a4c,0x400522b8},{0x12d,0x0,0x40054348,0x400522bc},{0x1f,0x0,0x400a9440,0x400522c0},{0x12d,0x0,0x40054390,0x400522c4},{0x1f,0x0,0x400a9488,0x400522c8},{0x1f,0x0,0x400a8a4c,0x400522cc},{0x12d,0x0,0x40054348,0x400522d0},{0x1f,0x0,0x400a94d0,0x400522d4},{0x12d,0x0,0x40054390,0x400522d8},{0x1f,0x0,0x400a9034,0x400522dc},{0x1f,0x0,0x400a8a4c,0x40052308},{0x1f,0x0,0x400a89bc,0x400522e0},{0x1f,0x0,0x400a9488,0x400522e4},{0x1f,0x0,0x400a94d0,0x400522e8},{0x1f,0x0,0x400a9440,0x400522ec},{0x1f,0x0,0x400a9034,0x400522f0},{0x1f,0x0,0x400a8a94,0x400522f4},{0x1f,0x0,0x400a8a04,0x400522f8},{0x1f,0x0,0x400a8cd4,0x400522fc},{0x12d,0x0,0x40054348,0x40052300},{0x12d,0x0,0x40055748,0x40052304},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8df4,0x400e7200},{0x12d,0x0,0x40054348,0x400e7204},{0x1f,0x0,0x400a8e84,0x400e7208},{0x12d,0x0,0x40054390,0x400e720c},{0x1f,0x0,0x400a8fec,0x400e7210},{0x1f,0x0,0x400a8df4,0x400e7214},{0x12d,0x0,0x40054348,0x400e7218},{0x1f,0x0,0x400a8ecc,0x400e721c},{0x12d,0x0,0x40054390,0x400e7220},{0x1f,0x0,0x400a8f14,0x400e7224},{0x1f,0x0,0x400a8df4,0x400e7250},{0x1f,0x0,0x400a8e3c,0x400e7228},{0x1f,0x0,0x400a8fec,0x400e722c},{0x1f,0x0,0x400a8f14,0x400e7230},{0x1f,0x0,0x400a8e84,0x400e7234},{0x1f,0x0,0x400a8ecc,0x400e7238},{0x1f,0x0,0x400a8ecc,0x400e723c},{0x1f,0x0,0x400a8fa4,0x400e7240},{0x1f,0x0,0x400a8cd4,0x400e7244},{0x12d,0x0,0x40054348,0x400e7248},{0x1f,0x0,0x400a8e3c,0x400e724c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a82c8,0x40000140},{0x12d,0x0,0x40054348,0x40000144},{0x1f,0x0,0x400a8478,0x40000148},{0x12d,0x0,0x40054390,0x4000014c},{0x1f,0x0,0x400a84c0,0x40000150},{0x1f,0x0,0x400a82c8,0x40000154},{0x12d,0x0,0x40054348,0x40000158},{0x1f,0x0,0x400a8430,0x4000015c},{0x12d,0x0,0x40054390,0x40000160},{0x1f,0x0,0x400a83e8,0x40000164},{0x1f,0x0,0x400a8310,0x40000168},{0x1f,0x0,0x400a82c8,0x40000190},{0x1f,0x0,0x400a8478,0x4000016c},{0x1f,0x0,0x400a8430,0x40000170},{0x1f,0x0,0x400a84c0,0x40000174},{0x1f,0x0,0x400a83e8,0x40000178},{0x1f,0x0,0x400a83e8,0x4000017c},{0x1f,0x0,0x400a8358,0x40000180},{0x1f,0x0,0x400a8550,0x40000184},{0x12d,0x0,0x40054348,0x40000188},{0x12d,0x0,0x40000cb4,0x4000018c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_71EE0[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8a4c,0x400522b8},{0x12d,0x0,0x40054348,0x400522bc},{0x1f,0x0,0x400a9440,0x400522c0},{0x12d,0x0,0x40054390,0x400522c4},{0x1f,0x0,0x400a9488,0x400522c8},{0x1f,0x0,0x400a8a4c,0x400522cc},{0x12d,0x0,0x40054348,0x400522d0},{0x1f,0x0,0x400a94d0,0x400522d4},{0x12d,0x0,0x40054390,0x400522d8},{0x1f,0x0,0x400a9034,0x400522dc},{0x1f,0x0,0x400a8a4c,0x40052308},{0x1f,0x0,0x400a89bc,0x400522e0},{0x1f,0x0,0x400a8a94,0x4005230c},{0x1f,0x0,0x400a8a04,0x40052310},{0x1f,0x0,0x400a8cd4,0x40052314},{0x12d,0x0,0x40054348,0x40052318},{0x12d,0x0,0x40055748,0x4005231c},{0x1f,0x0,0x400a8cd4,0x40052320},{0x12d,0x0,0x40054348,0x40052324},{0x1f,0x0,0x400a8a94,0x40052328},{0x1f,0x0,0x400a8cd4,0x4005232c},{0x12d,0x0,0x40054348,0x40052330},{0x1f,0x0,0x400a94d0,0x40052334},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8df4,0x400e7200},{0x12d,0x0,0x40054348,0x400e7204},{0x1f,0x0,0x400a8e84,0x400e7208},{0x12d,0x0,0x40054390,0x400e720c},{0x1f,0x0,0x400a8fec,0x400e7210},{0x1f,0x0,0x400a8df4,0x400e7214},{0x12d,0x0,0x40054348,0x400e7218},{0x1f,0x0,0x400a8ecc,0x400e721c},{0x12d,0x0,0x40054390,0x400e7220},{0x1f,0x0,0x400a8f14,0x400e7224},{0x1f,0x0,0x400a8df4,0x400e7250},{0x1f,0x0,0x400a8e3c,0x400e7228},{0x1f,0x0,0x400a8ecc,0x400e7254},{0x1f,0x0,0x400a8fa4,0x400e7258},{0x1f,0x0,0x400a8cd4,0x400e725c},{0x12d,0x0,0x40054348,0x400e7260},{0x1f,0x0,0x400a8e3c,0x400e7264},{0x1f,0x0,0x400a8cd4,0x400e7268},{0x12d,0x0,0x40054348,0x400e726c},{0x1f,0x0,0x400a8ecc,0x400e7270},{0x1f,0x0,0x400a8cd4,0x400e7274},{0x12d,0x0,0x40054348,0x400e7278},{0x1f,0x0,0x400a8f14,0x400e727c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a82c8,0x40000140},{0x12d,0x0,0x40054348,0x40000144},{0x1f,0x0,0x400a8478,0x40000148},{0x12d,0x0,0x40054390,0x4000014c},{0x1f,0x0,0x400a84c0,0x40000150},{0x1f,0x0,0x400a82c8,0x40000154},{0x12d,0x0,0x40054348,0x40000158},{0x1f,0x0,0x400a8430,0x4000015c},{0x12d,0x0,0x40054390,0x40000160},{0x1f,0x0,0x400a83e8,0x40000164},{0x1f,0x0,0x400a82c8,0x400e7250},{0x1f,0x0,0x400a8310,0x40000168},{0x1f,0x0,0x400a83e8,0x40000194},{0x1f,0x0,0x400a8358,0x40000198},{0x1f,0x0,0x400a8550,0x4000019c},{0x12d,0x0,0x40054348,0x400001a0},{0x12d,0x0,0x40000cb4,0x400001a4},{0x1f,0x0,0x400a8550,0x400001a8},{0x12d,0x0,0x40054348,0x400001ac},{0x1f,0x0,0x400a83e8,0x400001b0},{0x1f,0x0,0x400a8550,0x400001b4},{0x12d,0x0,0x40054348,0x400001b8},{0x1f,0x0,0x400a8430,0x400001bc},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
static Ent2B3758 voice_2B[4][2] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{0x1f,0x0,0x400a8b24,0x400522ac},{0x1f,0x0,0x400a8b24,0x400522a8}},{{0x1f,0x0,0x400a8b24,0x400e71f4},{0x1f,0x0,0x400a8b24,0x400e71f0}},{{0x1f,0x0,0x400a8358,0x40000134},{0x1f,0x0,0x400a8358,0x40000130}}};
static s32 lbl_1_data_724E0[2] = {0x40054490, 0x40054448};
static s32 lbl_1_data_724E8[4][4] = {{0x0, 0x0, 0x0, 0x0}, {0x400544d8, 0x40054400, 0x40054400, 0x40054448}, {0x400e87d4, 0x400e85dc, 0x40054448, 0x40054448}, {0x40000e8c, 0x40000d24, 0x40000dfc, 0x40000d6c}};
static s32 title_2B[4] = {0x0, 0x40052374, 0x400e72b8, 0x40052374};
static s32 extra_2B[4] = {0x0, 0x40055820, 0x0, 0x400018fc};
#pragma explicit_zero_data reset

void *Screen_CreatePanel(void *, s32);
void Screen_AttachNode(void *, void *);
void *Screen_CreateButtonIcon(void *, s32);
void *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
s32 CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);
void *SurfBuilder_Build(void *, s32);
s32 Engine_GetPad(void);
void Node_SetAlpha(void *, f32);
void Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
s16 *Layout_GetPlace(s32, s32);
void Picture_SetAutoPos(void *, s32);
s32 Picture_Load(void *, s32, s32);
s32 PadManager_IsMotorEnabled(void);
void Picture_SetData(void *, void *);

#pragma cplusplus on
struct Screen2B3758 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
/* Builds the panel that shows how to hold the controller. */
extern "C" void ControllerNotice_Build(void *self_) {
    Self2B3758 *self = (Self2B3758 *)self_;
    s32 side;
    s32 k;

    Screen_AttachNode(self->win, self);
    Pane_SetRoot(self->win, 0);
    Pane_SetPosXY(self->win, 0.0f, 0.0f);
    self->cursor = Screen_CreatePanel(self->win, 0);
    Pane_SetRoot(self->cursor, 0);
    ((Screen2B3758 *)self->cursor)->vf3C(443.0f, 430.0f);
    {
        s16 *p = Layout_GetPlace(0x12D, 0x40052370);
        Pane_SetPosXY(self->cursor, p[0], p[1]);
    }
    self->list = SurfBuilder_Create(0x40);
    if (self->quick) {
        for (k = 0; *(const s32 *)&first_2B[k] != 0; k++) {
            SurfBuilder_AddFromFile(self->list, 0x12D, first_2B[k]);
        }
        if (self->type == 0) {
            SurfBuilder_AddFromFile(self->list, 0x12D, 0x40054278);
        } else {
            SurfBuilder_AddFromFile(self->list, 0x12D, 0x400542C0);
        }
        if (self->kind == 2) {
            SurfBuilder_AddFromFile(self->list, 0x12D, 0x400E866C);
            SurfBuilder_AddFromFile(self->list, 0x12D, 0x400E8624);
            SurfBuilder_AddFromFile(self->list, 0x12D, 0x400E86B4);
        }
    }
    if (self->kind == 3) {
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x40000C6C);
    } else if (self->kind == 2) {
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x400E7DB4);
    } else {
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x400540C8);
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x40054110);
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x40054158);
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x400541A0);
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x400541E8);
        SurfBuilder_AddFromFile(self->list, 0x12D, 0x40054230);
    }
    if (!self->quick) {
        SurfBuilder_AddFromFileAtPlace(self->list, voice_2B[self->kind][self->type].id, voice_2B[self->voice][self->type].text, 0x12D,
                    voice_2B[self->voice][self->type].voice);
    }
    Screen_AttachNode(self->title, self->win);
    Pane_SetRoot(self->title, 0);
    Picture_SetData(self->title, SurfBuilder_Build(self->list, 1));
    if (!self->quick) {
        if (self->type == 0) {
            s16 *p;
            self->mark[0] = Screen_CreateButtonIcon(self->win, 1);
            Pane_SetRoot(self->mark[0], 0);
            p = Layout_GetPlace(0x12D, 0x400522A4);
            Pane_SetPosXY(self->mark[0], p[0], p[1]);
        } else {
            s16 *p;
            self->mark[0] = Screen_CreateButtonIcon(self->win, 0);
            Pane_SetRoot(self->mark[0], 0);
            p = Layout_GetPlace(0x12D, 0x400522A0);
            Pane_SetPosXY(self->mark[0], p[0], p[1]);
        }
    }
    {
        s16 *p;
        self->mark[1] = Screen_CreateButtonIcon(self->win, 4);
        Pane_SetRoot(self->mark[1], 0);
        p = Layout_GetPlace(0x12D, 0x400522B0);
        Pane_SetPosXY(self->mark[1], p[0], p[1]);
        self->mark[2] = Screen_CreateButtonIcon(self->win, 5);
        Pane_SetRoot(self->mark[2], 0);
        p = Layout_GetPlace(0x12D, 0x400522B4);
        Pane_SetPosXY(self->mark[2], p[0], p[1]);
    }
    for (side = 0; side < 2; side++) {
        Screen_AttachNode(self->side[side].head, self->win);
        Pane_SetRoot(self->side[side].head, 0);
        if (self->single == 0) {
            self->side[side].list0 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_6F780[self->kind][k] != 0; k++) {
                SurfBuilder_AddFromFile(self->side[side].list0, 0x12D, lbl_1_data_6F780[self->kind][k]);
            }
            Screen_AttachNode(self->side[side].spr0, self->side[side].head);
            Pane_SetRoot(self->side[side].spr0, 0);
            Picture_SetData(self->side[side].spr0, SurfBuilder_Build(self->side[side].list0, 1));
            self->side[side].list1 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_6FD20[self->kind][k] != 0; k++) {
                SurfBuilder_AddFromFile(self->side[side].list1, 0x12D, lbl_1_data_6FD20[self->kind][k]);
            }
            Screen_AttachNode(self->side[side].spr1, self->side[side].head);
            Pane_SetRoot(self->side[side].spr1, 0);
            Picture_SetData(self->side[side].spr1, SurfBuilder_Build(self->side[side].list1, 1));
            self->side[side].list2 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_702C0[self->kind][k].text != 0; k++) {
                if (lbl_1_data_702C0[self->kind][k].voice) {
                    SurfBuilder_AddFromFileAtPlace(self->side[side].list2, lbl_1_data_702C0[self->kind][k].id, lbl_1_data_702C0[self->kind][k].text, 0x12D, lbl_1_data_702C0[self->kind][k].voice);
                } else {
                    SurfBuilder_AddFromFile(self->side[side].list2, lbl_1_data_702C0[self->kind][k].id, lbl_1_data_702C0[self->kind][k].text);
                }
            }
            Screen_AttachNode(self->side[side].spr2, self->side[side].head);
            Pane_SetRoot(self->side[side].spr2, 0);
            Picture_SetData(self->side[side].spr2, SurfBuilder_Build(self->side[side].list2, 1));
            self->side[side].list3 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_70860[self->kind][k].text != 0; k++) {
                if (lbl_1_data_70860[self->kind][k].voice) {
                    SurfBuilder_AddFromFileAtPlace(self->side[side].list3, lbl_1_data_70860[self->kind][k].id, lbl_1_data_70860[self->kind][k].text, 0x12D, lbl_1_data_70860[self->kind][k].voice);
                } else {
                    SurfBuilder_AddFromFile(self->side[side].list3, lbl_1_data_70860[self->kind][k].id, lbl_1_data_70860[self->kind][k].text);
                }
            }
            Screen_AttachNode(self->side[side].spr3, self->side[side].head);
            Pane_SetRoot(self->side[side].spr3, 0);
            Picture_SetData(self->side[side].spr3, SurfBuilder_Build(self->side[side].list3, 1));
        } else {
            self->side[side].list0 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_6F960[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list0, 0x12D, lbl_1_data_6F960[self->kind][k]);
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_6FB40[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list0, 0x12D, lbl_1_data_6FB40[self->kind][k]);
                }
            }
            Screen_AttachNode(self->side[side].spr0, self->side[side].head);
            Pane_SetRoot(self->side[side].spr0, 0);
            Picture_SetData(self->side[side].spr0, SurfBuilder_Build(self->side[side].list0, 1));
            self->side[side].list1 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_6FF00[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list1, 0x12D, lbl_1_data_6FF00[self->kind][k]);
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_700E0[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list1, 0x12D, lbl_1_data_700E0[self->kind][k]);
                }
            }
            Screen_AttachNode(self->side[side].spr1, self->side[side].head);
            Pane_SetRoot(self->side[side].spr1, 0);
            Picture_SetData(self->side[side].spr1, SurfBuilder_Build(self->side[side].list1, 1));
            self->side[side].list2 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_70E00[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_70E00[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list2, lbl_1_data_70E00[self->kind][k].id, lbl_1_data_70E00[self->kind][k].text, 0x12D, lbl_1_data_70E00[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list2, lbl_1_data_70E00[self->kind][k].id, lbl_1_data_70E00[self->kind][k].text);
                    }
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_713A0[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_713A0[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list2, lbl_1_data_713A0[self->kind][k].id, lbl_1_data_713A0[self->kind][k].text, 0x12D, lbl_1_data_713A0[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list2, lbl_1_data_713A0[self->kind][k].id, lbl_1_data_713A0[self->kind][k].text);
                    }
                }
            }
            Screen_AttachNode(self->side[side].spr2, self->side[side].head);
            Pane_SetRoot(self->side[side].spr2, 0);
            Picture_SetData(self->side[side].spr2, SurfBuilder_Build(self->side[side].list2, 1));
            self->side[side].list3 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_71940[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_71940[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list3, lbl_1_data_71940[self->kind][k].id, lbl_1_data_71940[self->kind][k].text, 0x12D, lbl_1_data_71940[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list3, lbl_1_data_71940[self->kind][k].id, lbl_1_data_71940[self->kind][k].text);
                    }
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_71EE0[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_71EE0[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list3, lbl_1_data_71EE0[self->kind][k].id, lbl_1_data_71EE0[self->kind][k].text, 0x12D, lbl_1_data_71EE0[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list3, lbl_1_data_71EE0[self->kind][side].id, lbl_1_data_71EE0[self->kind][side].text);
                    }
                }
            }
            Screen_AttachNode(self->side[side].spr3, self->side[side].head);
            Pane_SetRoot(self->side[side].spr3, 0);
            Picture_SetData(self->side[side].spr3, SurfBuilder_Build(self->side[side].list3, 1));
        }
    }
    if (self->quick) {
        Screen_AttachNode(self->help, self->win);
        Pane_SetRoot(self->help, 0);
        Screen_AttachNode(self->caption, self->win);
        Pane_SetRoot(self->caption, 0);
        Picture_SetAutoPos(self->caption, 0);
        {
            s16 *p = Layout_GetPlace(0x12D, title_2B[self->kind]);
            Pane_SetPosXY(self->caption, p[0], p[1]);
        }
        ((Screen2B3758 *)self->caption)->vf10(self->kind != 1);
        if (self->kind != 2) {
            Screen_AttachNode(self->note, self->win);
            Pane_SetRoot(self->note, 0);
        }
        Screen_AttachNode(self->foot, self->win);
        Pane_SetRoot(self->foot, 0);
        if (extra_2B[self->kind] != 0) {
            Picture_Load(self->foot, 0x12D, extra_2B[self->kind]);
        }
        Node_SetAlpha(self->foot, 0.5f);
        Engine_GetPad();
        ((Screen2B3758 *)self->foot)->vf10(PadManager_IsMotorEnabled() == 0);
        Screen_AttachNode(self->last, self->win);
        Pane_SetRoot(self->last, 0);
        Picture_Load(self->last, 0x12D, 0x400557B4);
        Node_SetAlpha(self->last, 0.5f);
        ((Screen2B3758 *)self->last)->vf10(0);
        self->frame = CursorFrame_New(self->win, 0);
        Pane_SetRoot(self->frame, 0);
        CursorFrame_SetKind(self->frame, 2);
        CursorFrame_FitPictureFromFile(self->frame, 0x12D, lbl_1_data_724E8[self->kind][self->sub], 1);
    }
}
#pragma cplusplus reset


extern void Panel_SetPalette(void *, s32);
extern s32 lbl_1_data_6F760[][2];
#pragma cplusplus on

extern "C" void ControlPanel_ShowLayout(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        Panel_SetPalette(*(void **)(arg0 + 0x1E0), 3);
        if (*(u32 *)(arg0 + 0xE8) <= 1) {
            Picture_Load(arg0 + 0xD40, 0x12D, lbl_1_data_6F760[*(u32 *)(arg0 + 0xEC)][0]);
        }
        ((VObj2B485C *)(arg0 + 0x300))->vf10(1);
        ((VObj2B485C *)(arg0 + 0x820))->vf10(0);
    } else {
        Panel_SetPalette(*(void **)(arg0 + 0x1E0), 0);
        if (*(u32 *)(arg0 + 0xE8) <= 1) {
            Picture_Load(arg0 + 0xD40, 0x12D, lbl_1_data_6F760[*(u32 *)(arg0 + 0xEC)][1]);
        }
        ((VObj2B485C *)(arg0 + 0x300))->vf10(0);
        ((VObj2B485C *)(arg0 + 0x820))->vf10(1);
    }
}

#pragma cplusplus on
extern "C" void fn_1_2B457C(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;

    if (*(u32 *)(p + 0xE8) <= 1) {
        if (arg1 != 0) {
            if (*(s32 *)(p + 0xEC) == 3) {
                Picture_Load(p + 0xE40, 0x1F, 0x400A8550);
            } else {
                Picture_Load(p + 0xE40, 0x1F, 0x400A8CD4);
            }
        } else {
            if (*(s32 *)(p + 0xEC) == 3) {
                Picture_Load(p + 0xE40, 0x1F, 0x400A8598);
            } else {
                Picture_Load(p + 0xE40, 0x1F, 0x400A8D1C);
            }
        }
    }
    u8 *a = p + 0x500;
    u8 *b = p + 0x720;
    u8 *c = p + 0x610;
    s32 off = arg1 == 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        ((VObj2B485C *)a)->vf10(arg1);
        ((VObj2B485C *)b)->vf10(arg1);
        ((VObj2B485C *)c)->vf10(off);
        a += 0x520;
        b += 0x520;
        c += 0x520;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void ControlPanel_ShowRumble(u8 *arg0, s32 arg1) {
    if (*(u32 *)(arg0 + 0xE8) <= 1) {
        if (arg1 != 0) {
            Picture_Load(arg0 + 0xF40, 0x12D, lbl_1_data_724E0[1]);
        } else {
            Picture_Load(arg0 + 0xF40, 0x12D, lbl_1_data_724E0[0]);
        }
    }
}


void ControlPanel_SelectNextOption(u8 *arg0) {
    s32 mode;
    *(s32 *)(arg0 + 0xE0) += 1;
    if (*(s32 *)(arg0 + 0xE0) > 3) {
        *(s32 *)(arg0 + 0xE0) = 0;
    }
    mode = *(s32 *)(arg0 + 0xEC);
    if (mode == 1 && *(s32 *)(arg0 + 0xE0) == 2) {
        *(s32 *)(arg0 + 0xE0) = 3;
    } else if (mode == 2 && *(s32 *)(arg0 + 0xE0) == 3) {
        *(s32 *)(arg0 + 0xE0) = 0;
    }
    if (*(u8 *)(arg0 + 0xE4) == 0) return;
    CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x1240), 0x12D, lbl_1_data_724E8[*(s32 *)(arg0 + 0xEC)][*(s32 *)(arg0 + 0xE0)], 1);
}


void ControlPanel_SelectPrevOption(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0xE0);
    *p -= 1;
    if (*p < 0) {
        *p = 3;
    }
    if (*(s32 *)(arg0 + 0xEC) == 1 && *p == 2) {
        *p = 1;
    } else if (*(s32 *)(arg0 + 0xEC) == 2 && *p == 3) {
        *p = 2;
    }
    if (*(u8 *)(arg0 + 0xE4) != 0) {
        CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x1240), 0x12D, lbl_1_data_724E8[*(s32 *)(arg0 + 0xEC)][*p], 1);
    }
}


s32 ControlPanel_ResetOption(u8 *arg0) {
    *(s32 *)(arg0 + 0xE0) = 0;
    if (*(u8 *)(arg0 + 0xE4) == 0) {
        return;
    }
    return CursorFrame_FitPictureFromFile(*(void **)(arg0 + 0x1240), 0x12D, lbl_1_data_724E8[*(s32 *)(arg0 + 0xEC)][0], 1);
}


extern s32 PadManager_IsMotorEnabled(void);
#pragma cplusplus on
extern "C" void fn_1_2B485C(u8 *arg0) {
    if ((*(u8 *)(arg0 + 0x1164) >> 6) & 1) {
        ((VObj2B485C *)(arg0 + 0x1040))->vf10(0);
    } else {
        Engine_GetPad();
        ((VObj2B485C *)(arg0 + 0x1040))->vf10(PadManager_IsMotorEnabled() == 0);
    }
}
#pragma cplusplus reset
extern void Player_Unpack(void *dst, int srcAddr);
extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetPinchRunnerRole(void *, s32);
extern void Traits_SetDefensiveSubRole(void *, s32);
extern void Traits_SetDefensiveLiability(void *, s32);
extern void Traits_SetPitcherRole(void *, u32);
typedef struct { u32 p0 : 16; u32 lvl : 2; u32 r0 : 14; u32 p1 : 12; u32 f0 : 1; u32 f1 : 1; u32 f2 : 1; u32 f3 : 1; u32 n : 6; u32 r1 : 10; } B2B48D4;
void *ControlPanel_GetOption(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

void Player_UnpackWithRosterEntry(u8 *arg0, const Bits2B60C8 *arg1, int arg2) {
    u32 v;
    Player_Unpack(arg0, arg2);
    v = arg1->mode;
    if (v > 2) {
        v = 2;
    }
    arg0[0x55] = v;
    if (arg1->flag12) {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag13) {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag14) {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag15) {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 0);
    }
    Traits_SetPitcherRole(arg0 + 0x7C, arg1->val16);
}

/* Opens the packed record of a player into the one the game works with. */
void Player_Unpack(void *dst, int srcAddr) {
    extern unsigned int PackedPlayer_GetFace(unsigned int *);
    extern void Player_SetFace(void *, s32);
    extern u16 PackedPlayer_GetId(void *);
    extern void Player_SetId(void *, u16);
    extern char *PackedPlayer_GetSavedName(char *);
    extern void Player_SetSavedName(u8 *, u16 *);
    extern char *PackedPlayer_GetLastName(char *);
    extern void Player_SetLastName(u8 *, u16 *);
    extern char *PackedPlayer_GetFirstName(char *);
    extern void Player_SetFirstName(u8 *, u16 *);
    extern u32 fn_1_2B5910(u32 *);
    extern void fn_1_779E0(void *, u8);
    extern u32 fn_1_2B591C(u32 *);
    extern void fn_1_773C(void *, u32);
    extern u32 fn_1_2B5928(u32 *);
    extern void fn_1_7750(void *, u8);
    extern u32 PackedPlayer_GetOrigin(u32 *);
    extern void Player_SetOrigin(void *, u32);
    extern u32 fn_1_2B5940(Bits50 *);
    extern void fn_1_779F4(void *, u8);
    extern u8 PackedPlayer_GetRecordTeam(Bits50x *);
    extern void Player_SetRecordTeam(void *, u32);
    extern u32 PackedPlayer_GetUniformNumber(Bits50 *);
    extern void Player_SetUniformNumber(void *, u16);
    extern u32 PackedPlayer_GetSkinColor(Bits50 *);
    extern void Player_SetSkinColor(void *, u32);
    extern u32 PackedPlayer_GetBatType(Bits50 *);
    extern void Player_SetBatType(void *, u32);
    extern u32 PackedPlayer_GetGloveColor(Bits54x *);
    extern void Player_SetGloveColor(void *, u32);
    extern u32 PackedPlayer_GetAccessory1(Bits54y *);
    extern void Player_SetAccessory1(void *, u32);
    extern u32 PackedPlayer_GetAccessory2(Bits54z *);
    extern void Player_SetAccessory2(void *, u32);
    extern u32 fn_1_2B59A0(W54Lo *);
    extern void fn_1_779FC(void *, u32);
    extern u32 PackedPlayer_GetBattingForm(W5CA *);
    extern void Player_SetBattingForm(void *, u16);
    extern u32 PackedPlayer_GetPitchingForm(W5CB *);
    extern void Player_SetPitchingForm(void *, u16);
    extern u32 PackedPlayer_GetMainPosition(u8 *);
    extern void Player_SetMainPosition(void *, u8);
    extern u8 PackedPlayer_GetAptitude(void *, s32);
    extern void Player_SetAptitude(void *, u32, u32);
    extern u32 PackedPlayer_GetRoleAptitude(void *, u32);
    extern void Player_SetRoleAptitude(void *, u32, u32);
    extern u32 PackedPlayer_GetBattingSide(u8 *);
    extern void Player_SetBattingSide(void *, u8);
    extern u32 PackedPlayer_GetThrowingHand(u8 *);
    extern void Player_SetThrowingHand(void *, u8);
    extern s8 PackedPlayer_GetInjuryTrait(W68 *);
    extern void Player_SetInjuryTrait(void *, s8);
    extern u32 PackedPlayer_GetTrajectory(u8 *);
    extern void Player_SetTrajectory(void *, u8);
    extern u32 PackedPlayer_GetContact(u8 *);
    extern void Player_SetContact(void *, u32);
    extern u32 PackedPlayer_GetPower(u8 *);
    extern void Player_SetPower(void *, u8);
    extern u32 PackedPlayer_GetRunSpeed(u8 *);
    extern void Player_SetRunSpeed(void *, u32);
    extern u32 PackedPlayer_GetArmStrength(u8 *);
    extern void Player_SetArmStrength(void *, u32);
    extern u32 PackedPlayer_GetFielding(u8 *);
    extern void Player_SetFielding(void *, u32);
    extern u32 PackedPlayer_GetErrorResistance(u8 *);
    extern void Player_SetErrorResistance(void *, u32);
    extern s8 PackedPlayer_GetConsistencyTrait(void *);
    extern void Player_SetConsistencyTrait(void *, s8);
    extern s8 PackedPlayer_GetVersusLeftyTrait(void *);
    extern void Player_SetVersusLeftyTrait(void *, s8);
    extern s8 PackedPlayer_GetClutchTrait(void *);
    extern void Player_SetClutchTrait(void *, s8);
    extern s8 PackedPlayer_GetTableSetterTrait(void *);
    extern void Player_SetTableSetterTrait(void *, s8);
    extern s8 PackedPlayer_GetTeamMoraleTrait(void *);
    extern void Player_SetTeamMoraleTrait(void *, s8);
    extern s8 PackedPlayer_GetMoodMakerTrait(void *);
    extern void Player_SetMoodMakerTrait(void *, s8);
    extern signed char PackedPlayer_GetRallyHitterTrait(void *);
    extern void Player_SetRallyHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetHotHitterTrait(void *);
    extern void Player_SetHotHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetBackToBackTrait(void *);
    extern void Player_SetBackToBackTrait(void *, s8);
    extern signed char PackedPlayer_GetToughOutTrait(void *);
    extern void Player_SetToughOutTrait(void *, s8);
    extern signed char PackedPlayer_GetOppositeFieldTrait(void *);
    extern void Player_SetOppositeFieldTrait(void *, s8);
    extern signed char PackedPlayer_GetSprayHitterTrait(void *);
    extern void Player_SetSprayHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetInfieldHitTrait(void *);
    extern void Player_SetInfieldHitTrait(void *, s8);
    extern signed char PackedPlayer_GetHitForAvgTrait(void *);
    extern void Player_SetHitForAvgTrait(void *, s8);
    extern signed char PackedPlayer_GetPowerHitterTrait(void *);
    extern void Player_SetPowerHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetPinchHitterTrait(void *);
    extern void Player_SetPinchHitterTrait(void *, s8);
    extern s8 PackedPlayer_GetTwoStrikeWeaknessTrait(Bits70d *);
    extern void Player_SetTwoStrikeWeaknessTrait(void *, s8);
    extern s8 PackedPlayer_GetFirstPitchTrait(Bits70 *);
    extern void Player_SetFirstPitchTrait(void *, s8);
    extern s8 PackedPlayer_GetBuntTrait(Bits70 *);
    extern void Player_SetBuntTrait(void *, s8);
    extern u32 PackedPlayer_GetWalkOffTrait(Bits70 *);
    extern void Player_SetWalkOffTrait(void *, u8);
    extern u32 PackedPlayer_GetBasesLoadedTrait(Bits70a *);
    extern void Player_SetBasesLoadedTrait(void *, u8);
    extern s8 PackedPlayer_GetRefinedTrait(Bits70 *);
    extern void Player_SetRefinedTrait(void *, s8);
    extern s8 PackedPlayer_GetIntimidatingHitterTrait(Bits70b *);
    extern void Player_SetIntimidatingHitterTrait(void *, s8);
    extern s8 PackedPlayer_GetStealingTrait(Bits70c *);
    extern void Player_SetStealingTrait(void *, s8);
    extern s8 PackedPlayer_GetBaseRunningTrait(void *);
    extern void Player_SetBaseRunningTrait(void *, s8);
    extern u32 PackedPlayer_GetHeadfirstSlideTrait(void *);
    extern void Player_SetHeadfirstSlideTrait(void *, u8);
    extern s8 PackedPlayer_GetTackleTrait(void *);
    extern void Player_SetTackleTrait(void *, s8);
    extern s8 PackedPlayer_GetBreakupTrait(void *);
    extern void Player_SetBreakupTrait(void *, s8);
    extern s8 PackedPlayer_GetThrowingTrait(void *);
    extern void Player_SetThrowingTrait(void *, s8);
    extern s8 PackedPlayer_GetLaserBeamTrait(void *);
    extern void Player_SetLaserBeamTrait(void *, s8);
    extern signed char PackedPlayer_GetGoldGloverTrait(void *);
    extern void Player_SetGoldGloverTrait(void *, s8);
    extern s8 PackedPlayer_GetSpiderCatchTrait(void *);
    extern void Player_SetSpiderCatchTrait(void *, s8);
    extern signed char PackedPlayer_GetErrorProneTrait(void *);
    extern void Player_SetErrorProneTrait(void *, s8);
    extern signed char PackedPlayer_GetCatcherTrait(void *);
    extern void Player_SetCatcherTrait(void *, s8);
    extern signed char PackedPlayer_GetBlockerTrait(void *);
    extern void Player_SetBlockerTrait(void *, s8);
    extern s8 PackedPlayer_GetTrashTalkTrait(void *);
    extern void Player_SetTrashTalkTrait(void *, s8);
    extern s8 PackedPlayer_GetReachTrait(void *);
    extern void Player_SetReachTrait(void *, s8);
    extern s8 PackedPlayer_GetBuntTacticTrait(void *);
    extern void Player_SetBuntTacticTrait(void *, s8);
    extern s8 PackedPlayer_GetSwingTrait(void *);
    extern void Player_SetSwingTrait(void *, s8);
    extern s8 PackedPlayer_GetPatienceTrait(void *);
    extern void Player_SetPatienceTrait(void *, s8);
    extern s8 PackedPlayer_GetStealTacticTrait(void *);
    extern void Player_SetStealTacticTrait(void *, s8);
    extern s8 PackedPlayer_GetAggressiveRunningTrait(void *);
    extern void Player_SetAggressiveRunningTrait(void *, s8);
    extern s8 PackedPlayer_GetAggressiveFieldingTrait(void *);
    extern void Player_SetAggressiveFieldingTrait(void *, s8);
    extern signed char PackedPlayer_GetPopularBatterTrait(void *);
    extern void Player_SetPopularBatterTrait(void *, s8);
    extern signed char PackedPlayer_GetOwnMannerTrait(void *);
    extern void Player_SetOwnMannerTrait(void *, s8);
    extern u8 PackedPlayer_GetPitchSpeed(void *);
    extern void Player_SetPitchSpeed(void *, u32);
    extern u32 PackedPlayer_GetControl(u8 *);
    extern void Player_SetControl(void *, u8);
    extern u32 PackedPlayer_GetStamina(u8 *);
    extern void Player_SetStamina(void *, u8);
    extern s8 PackedPlayer_GetRecoveryTrait(void *);
    extern void Player_SetRecoveryTrait(void *, s8);
    extern s8 PackedPlayer_GetPitcherConsistencyTrait(void *);
    extern void Player_SetPitcherConsistencyTrait(void *, s8);
    extern s8 PackedPlayer_GetHeavyBallTrait(void *);
    extern void Player_SetHeavyBallTrait(void *, s8);
    extern s8 PackedPlayer_GetSafePitchTrait(void *);
    extern void Player_SetSafePitchTrait(void *, s8);
    extern s8 PackedPlayer_GetBreakingSpinTrait(void *);
    extern void Player_SetBreakingSpinTrait(void *, s8);
    extern s8 PackedPlayer_GetFastballLifeTrait(void *);
    extern void Player_SetFastballLifeTrait(void *, s8);
    extern s8 PackedPlayer_GetGyroballTrait(void *);
    extern void Player_SetGyroballTrait(void *, s8);
    extern s8 PackedPlayer_GetNaturalCutTrait(void *);
    extern void Player_SetNaturalCutTrait(void *, s8);
    extern s8 PackedPlayer_GetPinchPitchingTrait(void *);
    extern void Player_SetPinchPitchingTrait(void *, s8);
    extern s8 PackedPlayer_GetAfterHitTrait(void *);
    extern void Player_SetAfterHitTrait(void *, s8);
    extern s8 PackedPlayer_GetLuckTrait(void *);
    extern void Player_SetLuckTrait(void *, s8);
    extern s8 PackedPlayer_GetQuickReleaseTrait(void *);
    extern void Player_SetQuickReleaseTrait(void *, s8);
    extern s8 PackedPlayer_GetVersusLeftyBatterTrait(void *);
    extern void Player_SetVersusLeftyBatterTrait(void *, s8);
    extern signed char PackedPlayer_GetPoorSetPositionTrait(void *);
    extern void Player_SetPoorSetPositionTrait(void *, s8);
    extern signed char PackedPlayer_GetPickoffTrait(void *);
    extern void Player_SetPickoffTrait(void *, s8);
    extern signed char PackedPlayer_GetSameDeliveryTrait(void *);
    extern void Player_SetSameDeliveryTrait(void *, s8);
    extern signed char PackedPlayer_GetLowPitchTrait(void *);
    extern void Player_SetLowPitchTrait(void *, s8);
    extern s8 PackedPlayer_GetDrKTrait(void *);
    extern void Player_SetDrKTrait(void *, s8);
    extern signed char PackedPlayer_GetWildTrait(void *);
    extern void Player_SetWildTrait(void *, s8);
    extern signed char PackedPlayer_GetCarelessTrait(void *);
    extern void Player_SetCarelessTrait(void *, s8);
    extern signed char PackedPlayer_GetPokerFaceTrait(void *);
    extern void Player_SetPokerFaceTrait(void *, s8);
    extern s8 PackedPlayer_GetIntimidatingPitcherTrait(void *);
    extern void Player_SetIntimidatingPitcherTrait(void *, s8);
    extern s8 PackedPlayer_GetBattlerTrait(void *);
    extern void Player_SetBattlerTrait(void *, s8);
    extern s8 PackedPlayer_GetShortTemperTrait(void *);
    extern void Player_SetShortTemperTrait(void *, s8);
    extern signed char PackedPlayer_GetSlowStarterTrait(void *);
    extern void Player_SetSlowStarterTrait(void *, s8);
    extern signed char PackedPlayer_GetStrongFinisherTrait(void *);
    extern void Player_SetStrongFinisherTrait(void *, s8);
    extern signed char PackedPlayer_GetPoorCloserTrait(void *);
    extern void Player_SetPoorCloserTrait(void *, s8);
    extern signed char PackedPlayer_GetReflexesTrait(void *);
    extern void Player_SetReflexesTrait(void *, s8);
    extern s8 PackedPlayer_GetPitchMixTrait(void *);
    extern void Player_SetPitchMixTrait(void *, s8);
    extern signed char PackedPlayer_GetQuickTempoTrait(void *);
    extern void Player_SetQuickTempoTrait(void *, s8);
    extern signed char PackedPlayer_GetPopularPitcherTrait(void *);
    extern void Player_SetPopularPitcherTrait(void *, s8);
    extern u8 fn_1_286208(void *);
    extern void fn_1_77ACC(void *, u8);
    extern s8 PackedPlayer_IsRookie(void *);
    extern void Player_SetRookie(void *, s8);
    extern unsigned int PackedPlayer_GetBirthYear(void *);
    extern void Player_SetBirthYear(void *, u32);
    extern unsigned int PackedPlayer_GetBirthMonth(void *);
    extern void Player_SetBirthMonth(void *, u16);
    extern unsigned int PackedPlayer_GetBirthDay(void *);
    extern void Player_SetBirthDay(void *, u32);
    extern u8 PackedPlayer_GetProYears(void *);
    extern void Player_SetProYears(void *, u32);
    extern u32 PackedPlayer_GetRunsBattedIn(u8 *);
    extern void Player_SetRunsBattedIn(void *, u16);
    extern u32 PackedPlayer_GetHomeRuns(u8 *);
    extern void Player_SetHomeRuns(void *, u16);
    extern u32 PackedPlayer_GetBattingAverage(u8 *);
    extern void Player_SetBattingAverage(void *, u32);
    extern u32 PackedPlayer_GetEarnedRunAverage(u8 *);
    extern void Player_SetEarnedRunAverage(void *, u32);
    extern unsigned int fn_1_2B5F14(void *);
    extern void fn_1_77B60(void *, u8);
    extern u32 fn_1_2B5F20(void *);
    extern void fn_1_77C9C(void *, u32);
    extern s32 PackedPlayer_GetVoiceKey(void *);
    extern void Player_SetVoiceKey(void *, s32);
    extern u32 PackedPlayer_GetPitchType(void *, u32);
    extern void Player_SetPitchType(void *, s32, s32);
    extern u8 PackedPlayer_GetPitchLevel(void *, u32);
    extern void Player_SetPitchLevel(void *, u32, u32);
    extern void *fn_1_2B5F34(void *);
    extern void fn_1_3FB5D0(void *, u8 *);
    extern u8 PackedPlayer_GetOwnPitchType(void *);
    extern void Player_SetOwnPitchType(void *, u32);
    extern s32 PackedPlayer_GetOwnPitchSpeedKept(B5F44 *);
    extern void Player_SetOwnPitchSpeedKept(void *, s8);
    extern signed char PackedPlayer_GetOwnPitchLateness(void *);
    extern void Player_SetOwnPitchLateness(void *, s8);
    extern signed char PackedPlayer_GetOwnPitchSideBreak(void *);
    extern void Player_SetOwnPitchSideBreak(void *, s8);
    extern s32 PackedPlayer_GetOwnPitchDrop(B5F44 *);
    extern void Player_SetOwnPitchDrop(void *, s8);
    extern s32 PackedPlayer_GetOwnPitchSpeedCut(B5F44 *);
    extern void Player_SetOwnPitchSpeedCut(void *, s8);
    extern u32 fn_1_4E5A78(void *, u32);
    extern void fn_1_77C70(void *, u32, u32);
    extern s32 PackedPlayer_GetZoneUpIn(B5F80 *);
    extern void Player_SetZoneUpIn(void *, s32);
    extern s32 PackedPlayer_GetZoneUp(B5F90 *);
    extern void Player_SetZoneUp(void *, s32);
    extern s32 PackedPlayer_GetZoneUpAway(B5F90 *);
    extern void Player_SetZoneUpAway(void *, s32);
    extern s32 PackedPlayer_GetZoneIn(B5F90 *);
    extern void Player_SetZoneIn(void *, s32);
    extern s32 PackedPlayer_GetZoneMiddle(B5F90 *);
    extern void Player_SetZoneMiddle(void *, s32);
    extern s32 PackedPlayer_GetZoneAway(void *);
    extern void Player_SetZoneAway(void *, s32);
    extern s32 PackedPlayer_GetZoneDownIn(void *);
    extern void Player_SetZoneDownIn(void *, s32);
    extern s32 PackedPlayer_GetZoneDown(void *);
    extern void Player_SetZoneDown(void *, s32);
    extern s32 PackedPlayer_GetZoneDownAway(W68b *);
    extern void Player_SetZoneDownAway(void *, s32);
    extern u32 PackedPlayer_GetHairStyle(W58a *);
    extern void Player_SetHairStyle(void *, u32);
    extern u32 PackedPlayer_GetHairColor(W58b *);
    extern void Player_SetHairColor(void *, u32);
    extern u32 PackedPlayer_GetBeard(W58c *);
    extern void Player_SetBeard(void *, u32);
    extern u32 PackedPlayer_GetBeardColor(W58d *);
    extern void Player_SetBeardColor(void *, u32);
    extern u32 PackedPlayer_GetEarringSide(W58e *);
    extern void Player_SetEarringSide(void *, u32);
    extern u32 PackedPlayer_GetEarringColor(W58f *);
    extern void Player_SetEarringColor(void *, u32);
    extern u32 PackedPlayer_GetGlasses(W58g *);
    extern void Player_SetGlasses(void *, u32);
    extern u32 PackedPlayer_GetGlassesColor(u8 *);
    extern void Player_SetGlassesColor(void *, u32);
    extern u32 PackedPlayer_GetBarehandTrait(u8 *);
    extern void Player_SetBarehandTrait(void *, s32);
    extern u32 PackedPlayer_GetPivotManTrait(u8 *);
    extern void Player_SetPivotManTrait(void *, s32);
    extern u32 PackedPlayer_GetPullHitterTrait(u8 *);
    extern void Player_SetPullHitterTrait(void *, s32);
    extern s32 PackedPlayer_GetDayGameTrait(void *);
    extern void Player_SetDayGameTrait(void *, s32);
    extern s32 PackedPlayer_GetNightGameTrait(void *);
    extern void Player_SetNightGameTrait(void *, u32);
    extern s32 PackedPlayer_GetRainTrait(void *);
    extern void Player_SetRainTrait(void *, u32);
    extern u32 PackedPlayer_GetGoodEyeTrait(void *);
    extern void Player_SetGoodEyeTrait(void *, s32);

    void *src = (void *)srcAddr;
    u32 field;
    s32 stat;
    u8 value;
    s8 rating;
    u16 half;
    s32 i;
    u32 j;

    Player_SetFace(dst, PackedPlayer_GetFace(src));
    half = PackedPlayer_GetId(src);
    Player_SetId(dst, half);
    Player_SetSavedName(dst, (u16 *)PackedPlayer_GetSavedName(src));
    Player_SetLastName(dst, (u16 *)PackedPlayer_GetLastName(src));
    Player_SetFirstName(dst, (u16 *)PackedPlayer_GetFirstName(src));
    field = fn_1_2B5910(src);
    fn_1_779E0(dst, (u8)field);
    field = fn_1_2B591C(src);
    fn_1_773C(dst, (u8)field);
    field = fn_1_2B5928(src);
    fn_1_7750(dst, (u8)field);
    field = PackedPlayer_GetOrigin(src);
    Player_SetOrigin(dst, (u8)field);
    field = fn_1_2B5940(src);
    fn_1_779F4(dst, (u8)field);
    value = PackedPlayer_GetRecordTeam(src);
    Player_SetRecordTeam(dst, value);
    field = PackedPlayer_GetUniformNumber(src);
    Player_SetUniformNumber(dst, (u16)field);
    field = PackedPlayer_GetSkinColor(src);
    Player_SetSkinColor(dst, (u8)field);
    field = PackedPlayer_GetBatType(src);
    Player_SetBatType(dst, (u8)field);
    field = PackedPlayer_GetGloveColor(src);
    Player_SetGloveColor(dst, (u8)field);
    field = PackedPlayer_GetAccessory1(src);
    Player_SetAccessory1(dst, (u8)field);
    field = PackedPlayer_GetAccessory2(src);
    Player_SetAccessory2(dst, (u8)field);
    field = fn_1_2B59A0(src);
    fn_1_779FC(dst, (u8)field);
    field = PackedPlayer_GetBattingForm(src);
    Player_SetBattingForm(dst, (u16)field);
    field = PackedPlayer_GetPitchingForm(src);
    Player_SetPitchingForm(dst, (u16)field);
    field = PackedPlayer_GetMainPosition(src);
    Player_SetMainPosition(dst, (u8)field);

    for (i = 1; i <= 9; i++) {
        value = PackedPlayer_GetAptitude(src, (u8)i);
        Player_SetAptitude(dst, (u8)i, value);
    }


    for (i = 0; i <= 2; i++) {
        field = PackedPlayer_GetRoleAptitude(src, (u8)i);
        Player_SetRoleAptitude(dst, (u8)i, (u8)field);
    }

    field = PackedPlayer_GetBattingSide(src);
    Player_SetBattingSide(dst, (u8)field);
    field = PackedPlayer_GetThrowingHand(src);
    Player_SetThrowingHand(dst, (u8)field);
    rating = PackedPlayer_GetInjuryTrait(src);
    Player_SetInjuryTrait(dst, rating);
    field = PackedPlayer_GetTrajectory(src);
    Player_SetTrajectory(dst, (u8)field);
    field = PackedPlayer_GetContact(src);
    Player_SetContact(dst, (u8)field);
    field = PackedPlayer_GetPower(src);
    Player_SetPower(dst, (u8)field);
    field = PackedPlayer_GetRunSpeed(src);
    Player_SetRunSpeed(dst, (u8)field);
    field = PackedPlayer_GetArmStrength(src);
    Player_SetArmStrength(dst, (u8)field);
    field = PackedPlayer_GetFielding(src);
    Player_SetFielding(dst, (u8)field);
    field = PackedPlayer_GetErrorResistance(src);
    Player_SetErrorResistance(dst, (u8)field);
    rating = PackedPlayer_GetConsistencyTrait(src);
    Player_SetConsistencyTrait(dst, rating);
    rating = PackedPlayer_GetVersusLeftyTrait(src);
    Player_SetVersusLeftyTrait(dst, rating);
    rating = PackedPlayer_GetClutchTrait(src);
    Player_SetClutchTrait(dst, rating);
    rating = PackedPlayer_GetTableSetterTrait(src);
    Player_SetTableSetterTrait(dst, rating);
    rating = PackedPlayer_GetTeamMoraleTrait(src);
    Player_SetTeamMoraleTrait(dst, rating);
    rating = PackedPlayer_GetMoodMakerTrait(src);
    Player_SetMoodMakerTrait(dst, rating);
    rating = PackedPlayer_GetRallyHitterTrait(src);
    Player_SetRallyHitterTrait(dst, rating);
    rating = PackedPlayer_GetHotHitterTrait(src);
    Player_SetHotHitterTrait(dst, rating);
    rating = PackedPlayer_GetBackToBackTrait(src);
    Player_SetBackToBackTrait(dst, rating);
    rating = PackedPlayer_GetToughOutTrait(src);
    Player_SetToughOutTrait(dst, rating);
    rating = PackedPlayer_GetOppositeFieldTrait(src);
    Player_SetOppositeFieldTrait(dst, rating);
    rating = PackedPlayer_GetSprayHitterTrait(src);
    Player_SetSprayHitterTrait(dst, rating);
    rating = PackedPlayer_GetInfieldHitTrait(src);
    Player_SetInfieldHitTrait(dst, rating);
    rating = PackedPlayer_GetHitForAvgTrait(src);
    Player_SetHitForAvgTrait(dst, rating);
    rating = PackedPlayer_GetPowerHitterTrait(src);
    Player_SetPowerHitterTrait(dst, rating);
    rating = PackedPlayer_GetPinchHitterTrait(src);
    Player_SetPinchHitterTrait(dst, rating);
    rating = PackedPlayer_GetTwoStrikeWeaknessTrait(src);
    Player_SetTwoStrikeWeaknessTrait(dst, rating);
    rating = PackedPlayer_GetFirstPitchTrait(src);
    Player_SetFirstPitchTrait(dst, rating);
    rating = PackedPlayer_GetBuntTrait(src);
    Player_SetBuntTrait(dst, rating);
    field = PackedPlayer_GetWalkOffTrait(src);
    Player_SetWalkOffTrait(dst, (u8)field);
    field = PackedPlayer_GetBasesLoadedTrait(src);
    Player_SetBasesLoadedTrait(dst, (u8)field);
    rating = PackedPlayer_GetRefinedTrait(src);
    Player_SetRefinedTrait(dst, rating);
    rating = PackedPlayer_GetIntimidatingHitterTrait(src);
    Player_SetIntimidatingHitterTrait(dst, rating);
    rating = PackedPlayer_GetStealingTrait(src);
    Player_SetStealingTrait(dst, rating);
    rating = PackedPlayer_GetBaseRunningTrait(src);
    Player_SetBaseRunningTrait(dst, rating);
    field = PackedPlayer_GetHeadfirstSlideTrait(src);
    Player_SetHeadfirstSlideTrait(dst, (u8)field);
    rating = PackedPlayer_GetTackleTrait(src);
    Player_SetTackleTrait(dst, rating);
    rating = PackedPlayer_GetBreakupTrait(src);
    Player_SetBreakupTrait(dst, rating);
    rating = PackedPlayer_GetThrowingTrait(src);
    Player_SetThrowingTrait(dst, rating);
    rating = PackedPlayer_GetLaserBeamTrait(src);
    Player_SetLaserBeamTrait(dst, rating);
    rating = PackedPlayer_GetGoldGloverTrait(src);
    Player_SetGoldGloverTrait(dst, rating);
    rating = PackedPlayer_GetSpiderCatchTrait(src);
    Player_SetSpiderCatchTrait(dst, rating);
    rating = PackedPlayer_GetErrorProneTrait(src);
    Player_SetErrorProneTrait(dst, rating);
    rating = PackedPlayer_GetCatcherTrait(src);
    Player_SetCatcherTrait(dst, rating);
    rating = PackedPlayer_GetBlockerTrait(src);
    Player_SetBlockerTrait(dst, rating);
    rating = PackedPlayer_GetTrashTalkTrait(src);
    Player_SetTrashTalkTrait(dst, rating);
    rating = PackedPlayer_GetReachTrait(src);
    Player_SetReachTrait(dst, rating);
    rating = PackedPlayer_GetBuntTacticTrait(src);
    Player_SetBuntTacticTrait(dst, rating);
    rating = PackedPlayer_GetSwingTrait(src);
    Player_SetSwingTrait(dst, rating);
    rating = PackedPlayer_GetPatienceTrait(src);
    Player_SetPatienceTrait(dst, rating);
    rating = PackedPlayer_GetStealTacticTrait(src);
    Player_SetStealTacticTrait(dst, rating);
    rating = PackedPlayer_GetAggressiveRunningTrait(src);
    Player_SetAggressiveRunningTrait(dst, rating);
    rating = PackedPlayer_GetAggressiveFieldingTrait(src);
    Player_SetAggressiveFieldingTrait(dst, rating);
    rating = PackedPlayer_GetPopularBatterTrait(src);
    Player_SetPopularBatterTrait(dst, rating);
    rating = PackedPlayer_GetOwnMannerTrait(src);
    Player_SetOwnMannerTrait(dst, rating);
    value = PackedPlayer_GetPitchSpeed(src);
    Player_SetPitchSpeed(dst, value);
    field = PackedPlayer_GetControl(src);
    Player_SetControl(dst, (u8)field);
    field = PackedPlayer_GetStamina(src);
    Player_SetStamina(dst, (u8)field);
    rating = PackedPlayer_GetRecoveryTrait(src);
    Player_SetRecoveryTrait(dst, rating);
    rating = PackedPlayer_GetPitcherConsistencyTrait(src);
    Player_SetPitcherConsistencyTrait(dst, rating);
    rating = PackedPlayer_GetHeavyBallTrait(src);
    Player_SetHeavyBallTrait(dst, rating);
    rating = PackedPlayer_GetSafePitchTrait(src);
    Player_SetSafePitchTrait(dst, rating);
    rating = PackedPlayer_GetBreakingSpinTrait(src);
    Player_SetBreakingSpinTrait(dst, rating);
    rating = PackedPlayer_GetFastballLifeTrait(src);
    Player_SetFastballLifeTrait(dst, rating);
    rating = PackedPlayer_GetGyroballTrait(src);
    Player_SetGyroballTrait(dst, rating);
    rating = PackedPlayer_GetNaturalCutTrait(src);
    Player_SetNaturalCutTrait(dst, rating);
    rating = PackedPlayer_GetPinchPitchingTrait(src);
    Player_SetPinchPitchingTrait(dst, rating);
    rating = PackedPlayer_GetAfterHitTrait(src);
    Player_SetAfterHitTrait(dst, rating);
    rating = PackedPlayer_GetLuckTrait(src);
    Player_SetLuckTrait(dst, rating);
    rating = PackedPlayer_GetQuickReleaseTrait(src);
    Player_SetQuickReleaseTrait(dst, rating);
    rating = PackedPlayer_GetVersusLeftyBatterTrait(src);
    Player_SetVersusLeftyBatterTrait(dst, rating);
    rating = PackedPlayer_GetPoorSetPositionTrait(src);
    Player_SetPoorSetPositionTrait(dst, rating);
    rating = PackedPlayer_GetPickoffTrait(src);
    Player_SetPickoffTrait(dst, rating);
    rating = PackedPlayer_GetSameDeliveryTrait(src);
    Player_SetSameDeliveryTrait(dst, rating);
    rating = PackedPlayer_GetLowPitchTrait(src);
    Player_SetLowPitchTrait(dst, rating);
    rating = PackedPlayer_GetDrKTrait(src);
    Player_SetDrKTrait(dst, rating);
    rating = PackedPlayer_GetWildTrait(src);
    Player_SetWildTrait(dst, rating);
    rating = PackedPlayer_GetCarelessTrait(src);
    Player_SetCarelessTrait(dst, rating);
    rating = PackedPlayer_GetPokerFaceTrait(src);
    Player_SetPokerFaceTrait(dst, rating);
    rating = PackedPlayer_GetIntimidatingPitcherTrait(src);
    Player_SetIntimidatingPitcherTrait(dst, rating);
    rating = PackedPlayer_GetBattlerTrait(src);
    Player_SetBattlerTrait(dst, rating);
    rating = PackedPlayer_GetShortTemperTrait(src);
    Player_SetShortTemperTrait(dst, rating);
    rating = PackedPlayer_GetSlowStarterTrait(src);
    Player_SetSlowStarterTrait(dst, rating);
    rating = PackedPlayer_GetStrongFinisherTrait(src);
    Player_SetStrongFinisherTrait(dst, rating);
    rating = PackedPlayer_GetPoorCloserTrait(src);
    Player_SetPoorCloserTrait(dst, rating);
    rating = PackedPlayer_GetReflexesTrait(src);
    Player_SetReflexesTrait(dst, rating);
    rating = PackedPlayer_GetPitchMixTrait(src);
    Player_SetPitchMixTrait(dst, rating);
    rating = PackedPlayer_GetQuickTempoTrait(src);
    Player_SetQuickTempoTrait(dst, rating);
    rating = PackedPlayer_GetPopularPitcherTrait(src);
    Player_SetPopularPitcherTrait(dst, rating);
    value = fn_1_286208(src);
    fn_1_77ACC(dst, value);
    rating = PackedPlayer_IsRookie(src);
    Player_SetRookie(dst, rating);
    field = PackedPlayer_GetBirthYear(src);
    Player_SetBirthYear(dst, (u16)field);
    field = PackedPlayer_GetBirthMonth(src);
    Player_SetBirthMonth(dst, (u16)field);
    field = PackedPlayer_GetBirthDay(src);
    Player_SetBirthDay(dst, (u16)field);
    value = PackedPlayer_GetProYears(src);
    Player_SetProYears(dst, value);
    field = PackedPlayer_GetRunsBattedIn(src);
    Player_SetRunsBattedIn(dst, (u16)field);
    field = PackedPlayer_GetHomeRuns(src);
    Player_SetHomeRuns(dst, (u16)field);
    field = PackedPlayer_GetBattingAverage(src);
    Player_SetBattingAverage(dst, (u16)field);
    field = PackedPlayer_GetEarnedRunAverage(src);
    Player_SetEarnedRunAverage(dst, (u16)field);
    field = fn_1_2B5F14(src);
    fn_1_77B60(dst, (u8)field);
    fn_1_77C9C(dst, fn_1_2B5F20(src));
    Player_SetVoiceKey(dst, PackedPlayer_GetVoiceKey(src));

    for (i = 1; i <= 12; i++) {
        field = PackedPlayer_GetPitchType(src, (u8)i);
        Player_SetPitchType(dst, (u8)i, (u8)field);
        value = PackedPlayer_GetPitchLevel(src, (u8)i);
        Player_SetPitchLevel(dst, (u8)i, value);
    }

    fn_1_3FB5D0(dst, fn_1_2B5F34(src));
    value = PackedPlayer_GetOwnPitchType(src);
    Player_SetOwnPitchType(dst, value);
    stat = PackedPlayer_GetOwnPitchSpeedKept(src);
    Player_SetOwnPitchSpeedKept(dst, (s8)stat);
    rating = PackedPlayer_GetOwnPitchLateness(src);
    Player_SetOwnPitchLateness(dst, rating);
    rating = PackedPlayer_GetOwnPitchSideBreak(src);
    Player_SetOwnPitchSideBreak(dst, rating);
    stat = PackedPlayer_GetOwnPitchDrop(src);
    Player_SetOwnPitchDrop(dst, (s8)stat);
    stat = PackedPlayer_GetOwnPitchSpeedCut(src);
    Player_SetOwnPitchSpeedCut(dst, (s8)stat);

    for (j = 0; j < 9; j++) {
        fn_1_77C70(dst, j, fn_1_4E5A78(src, j));
    }

    Player_SetZoneUpIn(dst, PackedPlayer_GetZoneUpIn(src));
    Player_SetZoneUp(dst, PackedPlayer_GetZoneUp(src));
    Player_SetZoneUpAway(dst, PackedPlayer_GetZoneUpAway(src));
    Player_SetZoneIn(dst, PackedPlayer_GetZoneIn(src));
    Player_SetZoneMiddle(dst, PackedPlayer_GetZoneMiddle(src));
    Player_SetZoneAway(dst, PackedPlayer_GetZoneAway(src));
    Player_SetZoneDownIn(dst, PackedPlayer_GetZoneDownIn(src));
    Player_SetZoneDown(dst, PackedPlayer_GetZoneDown(src));
    Player_SetZoneDownAway(dst, PackedPlayer_GetZoneDownAway(src));
    Player_SetHairStyle(dst, PackedPlayer_GetHairStyle(src));
    Player_SetHairColor(dst, PackedPlayer_GetHairColor(src));
    Player_SetBeard(dst, PackedPlayer_GetBeard(src));
    Player_SetBeardColor(dst, PackedPlayer_GetBeardColor(src));
    Player_SetEarringSide(dst, PackedPlayer_GetEarringSide(src));
    Player_SetEarringColor(dst, PackedPlayer_GetEarringColor(src));
    Player_SetGlasses(dst, PackedPlayer_GetGlasses(src));
    Player_SetGlassesColor(dst, PackedPlayer_GetGlassesColor(src));
    Player_SetBarehandTrait(dst, PackedPlayer_GetBarehandTrait(src));
    Player_SetPivotManTrait(dst, PackedPlayer_GetPivotManTrait(src));
    Player_SetPullHitterTrait(dst, PackedPlayer_GetPullHitterTrait(src));
    Player_SetDayGameTrait(dst, PackedPlayer_GetDayGameTrait(src));
    Player_SetNightGameTrait(dst, PackedPlayer_GetNightGameTrait(src));
    Player_SetRainTrait(dst, PackedPlayer_GetRainTrait(src));
    Player_SetGoodEyeTrait(dst, PackedPlayer_GetGoodEyeTrait(src));
}

/* Tells which face a stored player has. */
unsigned int PackedPlayer_GetFace(unsigned int *p) { return p[0x15] >> 20; }

u16 PackedPlayer_GetId(void *arg0) { return *(u16 *)arg0; }

char *PackedPlayer_GetSavedName(char *p) { return p + 2; }

char *PackedPlayer_GetLastName(char *p) { return p + 0x16; }

char *PackedPlayer_GetFirstName(char *p) { return p + 0x32; }

u32 fn_1_2B5910(u32 *p) { return (p[0x4c / 4] >> 13) & 7; }

u32 fn_1_2B591C(u32 *p) { return (p[0x4c / 4] >> 7) & 0x3F; }

u32 fn_1_2B5928(u32 *p) { return p[0x4c / 4] & 0x7F; }

u32 PackedPlayer_GetOrigin(u32 *p) { return p[0x50 / 4] >> 28; }

u32 fn_1_2B5940(Bits50 *p) { return p->a; }

u8 PackedPlayer_GetRecordTeam(Bits50x *p) {
    return p->f8;
}

u32 PackedPlayer_GetUniformNumber(Bits50 *p) { return p->b; }

u32 PackedPlayer_GetSkinColor(Bits50 *p) { return p->c; }

u32 PackedPlayer_GetBatType(Bits50 *p) { return p->d; }

u32 PackedPlayer_GetGloveColor(Bits54x *p) { return p->f3; }

u32 PackedPlayer_GetAccessory1(Bits54y *p) { return p->f4; }

u32 PackedPlayer_GetAccessory2(Bits54z *p) { return p->f4; }

u32 fn_1_2B59A0(W54Lo *p) { return p->a; }

/* Reads a player's batting stance from his stored record. */
u32 PackedPlayer_GetBattingForm(W5CA *p) { return p->a; }

/* Reads a player's pitching form from his stored record. */
u32 PackedPlayer_GetPitchingForm(W5CB *p) { return p->b; }

s8 PackedPlayer_GetInjuryTrait(W68 *p) { return p->c; }

s8 PackedPlayer_GetConsistencyTrait(void *arg0) {
    struct { u32 pad[27]; s32 pad0 : 24; s32 a : 2; s32 rest : 6; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetVersusLeftyTrait(void *arg0) {
    struct { u32 pad[27]; s32 pad0 : 26; s32 a : 3; s32 rest : 3; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetClutchTrait(void *arg0) {
    struct { u32 pad[27]; s32 pad0 : 29; s32 a : 3; } *p = arg0;
    return p->a;
}

/* Tells if a stored player has the Table Setter ability. */
s8 PackedPlayer_GetTableSetterTrait(void *arg0) {
    struct { u32 pad[28]; u32 a : 1; u32 b : 31; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetTeamMoraleTrait(void *arg0) {
    struct { u32 pad[28]; s32 pad0 : 1; s32 a : 2; s32 rest : 29; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetMoodMakerTrait(void *arg0) {
    struct { u32 pad[28]; u32 pad0 : 3; u32 a : 1; u32 rest : 28; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetRallyHitterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 27) & 1;
}

signed char PackedPlayer_GetHotHitterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 26) & 1;
}

signed char PackedPlayer_GetBackToBackTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 25) & 1;
}

signed char PackedPlayer_GetToughOutTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 24) & 1;
}

signed char PackedPlayer_GetOppositeFieldTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 23) & 1;
}

signed char PackedPlayer_GetSprayHitterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 22) & 1;
}

signed char PackedPlayer_GetInfieldHitTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 20) & 3;
}

signed char PackedPlayer_GetHitForAvgTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 19) & 1;
}

signed char PackedPlayer_GetPowerHitterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 18) & 1;
}

signed char PackedPlayer_GetPinchHitterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x70) >> 17) & 1;
}

s8 PackedPlayer_GetTwoStrikeWeaknessTrait(Bits70d *p) { return p->a; }

s8 PackedPlayer_GetFirstPitchTrait(Bits70 *p) { return p->a; }

s8 PackedPlayer_GetBuntTrait(Bits70 *p) { return p->b; }

u32 PackedPlayer_GetWalkOffTrait(Bits70 *p) { return p->c; }

u32 PackedPlayer_GetBasesLoadedTrait(Bits70a *p) { return p->a; }

s8 PackedPlayer_GetRefinedTrait(Bits70 *p) { return p->d; }

s8 PackedPlayer_GetIntimidatingHitterTrait(Bits70b *p) { return p->a; }

s8 PackedPlayer_GetStealingTrait(Bits70c *p) { return p->a; }

s8 PackedPlayer_GetBaseRunningTrait(void *arg0) {
    struct { u32 pad[28]; u32 a : 27; s32 b : 2; u32 c : 3; } *p = arg0;
    return p->b;
}

u32 PackedPlayer_GetHeadfirstSlideTrait(void *arg0) {
    struct { u32 pad[28]; u32 a : 29; u32 b : 2; u32 c : 1; } *p = arg0;
    return p->b;
}

s8 PackedPlayer_GetTackleTrait(void *arg0) {
    struct { u32 pad[28]; u32 a : 31; u32 b : 1; } *p = arg0;
    return p->b;
}

s8 PackedPlayer_GetBreakupTrait(void *arg0) {
    struct { u32 pad[29]; u32 a : 1; u32 b : 31; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetThrowingTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 1; s32 a : 2; s32 rest : 29; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetLaserBeamTrait(void *arg0) {
    struct { u32 pad[29]; u32 pad0 : 4; u32 a : 1; u32 rest : 27; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetGoldGloverTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x74) >> 28) & 1;
}

s8 PackedPlayer_GetSpiderCatchTrait(void *arg0) {
    struct { u32 pad[29]; u32 pad0 : 5; u32 a : 1; u32 rest : 26; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetErrorProneTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x74) >> 25) & 1;
}

signed char PackedPlayer_GetCatcherTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x74) >> 22) & 7;
}

signed char PackedPlayer_GetBlockerTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x74) >> 21) & 1;
}

s8 PackedPlayer_GetTrashTalkTrait(void *arg0) {
    struct { u32 pad[29]; u32 pad0 : 11; u32 a : 1; u32 rest : 20; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetReachTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 12; s32 a : 2; s32 rest : 18; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetBuntTacticTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 16; s32 a : 2; s32 rest : 14; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetSwingTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 18; s32 a : 2; s32 rest : 12; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetPatienceTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 20; s32 a : 2; s32 rest : 10; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetStealTacticTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 22; s32 a : 2; s32 rest : 8; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetAggressiveRunningTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 24; s32 a : 2; s32 rest : 6; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetAggressiveFieldingTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 26; s32 a : 2; s32 rest : 4; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetPopularBatterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x74) >> 16) & 1;
}

signed char PackedPlayer_GetOwnMannerTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x74) >> 17) & 1;
}

s8 PackedPlayer_GetRecoveryTrait(void *arg0) {
    struct { u32 pad[30]; s32 pad0 : 30; s32 a : 2; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetPitcherConsistencyTrait(void *arg0) {
    struct { u32 pad[31]; s32 a : 2; s32 rest : 30; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetHeavyBallTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 2; s32 a : 2; s32 rest : 28; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetSafePitchTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 4; s32 a : 2; s32 rest : 26; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetBreakingSpinTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 6; s32 a : 2; s32 rest : 24; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetFastballLifeTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 8; s32 a : 2; s32 rest : 22; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetGyroballTrait(void *arg0) {
    struct { u32 pad[31]; u32 pad0 : 10; u32 a : 1; u32 rest : 21; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetNaturalCutTrait(void *arg0) {
    struct { u32 pad[31]; u32 pad0 : 11; u32 a : 1; u32 rest : 20; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetPinchPitchingTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 12; s32 a : 2; s32 rest : 18; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetAfterHitTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 14; s32 a : 2; s32 rest : 16; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetLuckTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 16; s32 a : 2; s32 rest : 14; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetQuickReleaseTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 18; s32 a : 2; s32 rest : 12; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetVersusLeftyBatterTrait(void *arg0) {
    struct { u32 pad[31]; s32 pad0 : 20; s32 a : 2; s32 rest : 10; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetPoorSetPositionTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7c) >> 9) & 1;
}

signed char PackedPlayer_GetPickoffTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7c) >> 8) & 1;
}

signed char PackedPlayer_GetSameDeliveryTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7c) >> 7) & 1;
}

signed char PackedPlayer_GetLowPitchTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7C) >> 6) & 1;
}

s8 PackedPlayer_GetDrKTrait(void *arg0) {
    struct { u32 pad[31]; u32 a : 26; u32 b : 1; u32 c : 5; } *p = arg0;
    return p->b;
}

signed char PackedPlayer_GetWildTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7C) >> 4) & 1;
}

signed char PackedPlayer_GetCarelessTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7C) >> 3) & 1;
}

signed char PackedPlayer_GetPokerFaceTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x7C) >> 2) & 1;
}

s8 PackedPlayer_GetIntimidatingPitcherTrait(void *arg0) {
    struct { u32 pad[31]; u32 a : 30; u32 b : 1; u32 c : 1; } *p = arg0;
    return p->b;
}

s8 PackedPlayer_GetBattlerTrait(void *arg0) {
    struct { u32 pad[31]; u32 a : 31; u32 b : 1; } *p = arg0;
    return p->b;
}

s8 PackedPlayer_GetShortTemperTrait(void *arg0) {
    struct { u32 pad[32]; u32 a : 1; u32 b : 31; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetSlowStarterTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 30) & 1;
}

signed char PackedPlayer_GetStrongFinisherTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 29) & 1;
}

signed char PackedPlayer_GetPoorCloserTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 28) & 1;
}

signed char PackedPlayer_GetReflexesTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 27) & 1;
}

s8 PackedPlayer_GetPitchMixTrait(void *arg0) {
    struct { u32 pad[32]; s32 pad0 : 7; s32 a : 2; s32 rest : 23; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetQuickTempoTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 25) & 1;
}

signed char PackedPlayer_GetPopularPitcherTrait(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 26) & 1;
}

/* Reads the year a player was born from his stored record. */
unsigned int PackedPlayer_GetBirthYear(void *p) {
    return (*(unsigned int *)((char *)p + 0x80) >> 1) & 0x7FF;
}

unsigned int PackedPlayer_GetBirthMonth(void *p) {
    return *(unsigned int *)((char *)p + 0x84) >> 28;
}

unsigned int PackedPlayer_GetBirthDay(void *p) {
    return (*(unsigned int *)((char *)p + 0x84) >> 23) & 0x1F;
}

unsigned int fn_1_2B5F14(void *p) {
    return (*(unsigned int *)((char *)p + 0x8C) >> 13) & 0x1F;
}

u32 fn_1_2B5F20(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0x8c) >> 12) & 1;
}

s32 PackedPlayer_GetVoiceKey(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x90);
}

void *fn_1_2B5F34(void *arg0) {
    return (u8 *)arg0 + 0xa0;
}

u8 PackedPlayer_GetOwnPitchType(void *arg0) {
    return *((u8 *)arg0 + 0xa9);
}

s32 PackedPlayer_GetOwnPitchSpeedKept(B5F44 *o) { return (s8)o->a; }

signed char PackedPlayer_GetOwnPitchLateness(void *p) {
    return (signed char)*(unsigned char *)((char *)p + 0xAB);
}

signed char PackedPlayer_GetOwnPitchSideBreak(void *p) {
    return (signed char)*(unsigned char *)((char *)p + 0xAC);
}

s32 PackedPlayer_GetOwnPitchDrop(B5F44 *o) { return (s8)o->b; }

s32 PackedPlayer_GetOwnPitchSpeedCut(B5F44 *o) { return (s8)o->c; }

s32 PackedPlayer_GetZoneUpIn(B5F80 *o) { return o->a; }

s32 PackedPlayer_GetZoneUp(B5F90 *p) {
    return p->a;
}

s32 PackedPlayer_GetZoneUpAway(B5F90 *p) {
    return p->b;
}

s32 PackedPlayer_GetZoneIn(B5F90 *p) {
    return p->c;
}

s32 PackedPlayer_GetZoneMiddle(B5F90 *p) {
    return p->d;
}

s32 PackedPlayer_GetZoneAway(void *arg0) {
    struct { u32 pad[26]; s32 pad0 : 6; s32 a : 2; s32 rest : 24; } *p = arg0;
    return p->a;
}

s32 PackedPlayer_GetZoneDownIn(void *arg0) {
    struct { u32 pad[26]; s32 pad0 : 8; s32 a : 2; s32 rest : 22; } *p = arg0;
    return p->a;
}

s32 PackedPlayer_GetZoneDown(void *arg0) {
    struct { u32 pad[26]; u32 a : 10; s32 b : 2; u32 c : 20; } *p = arg0;
    return p->b;
}

s32 PackedPlayer_GetZoneDownAway(W68b *o) { return o->a; }

u32 PackedPlayer_GetHairStyle(W58a *o) { return o->a; }

u32 PackedPlayer_GetHairColor(W58b *o) { return o->a; }

u32 PackedPlayer_GetBeard(W58c *o) { return o->a; }

u32 PackedPlayer_GetBeardColor(W58d *p) { return p->a; }

u32 PackedPlayer_GetEarringSide(W58e *p) { return p->a; }

u32 PackedPlayer_GetEarringColor(W58f *p) { return p->a; }

u32 PackedPlayer_GetGlasses(W58g *p) { return p->a; }

u32 PackedPlayer_GetGlassesColor(u8 *p) { return *(u32 *)(p + 0x5C) >> 28; }

u32 PackedPlayer_GetBarehandTrait(u8 *p) { return (*(u32 *)(p + 0x74) >> 2) & 1; }

u32 PackedPlayer_GetPivotManTrait(u8 *p) { return (*(u32 *)(p + 0x74) >> 1) & 1; }

u32 PackedPlayer_GetPullHitterTrait(u8 *p) { return *(u32 *)(p + 0x74) & 1; }

s32 PackedPlayer_GetDayGameTrait(void *arg0) {
    struct { u32 pad[30]; s32 a : 2; s32 b : 2; s32 c : 2; u32 rest : 26; } *p = arg0;
    return p->a;
}

s32 PackedPlayer_GetNightGameTrait(void *arg0) {
    struct { u32 pad[30]; s32 a : 2; s32 b : 2; s32 c : 2; u32 rest : 26; } *p = arg0;
    return p->c;
}

s32 PackedPlayer_GetRainTrait(void *arg0) {
    struct { u32 pad[30]; s32 a : 2; s32 b : 2; s32 c : 2; u32 rest : 26; } *p = arg0;
    return p->b;
}

u32 PackedPlayer_GetGoodEyeTrait(void *arg0) {
    struct { u32 pad[29]; u32 pad0 : 28; u32 a : 1; u32 rest : 3; } *p = arg0;
    return p->a;
}

extern void Traits_SetPinchHitterRole(void *, s32);
extern void Traits_SetPinchRunnerRole(void *, s32);
extern void Traits_SetDefensiveSubRole(void *, s32);
extern void Traits_SetDefensiveLiability(void *, s32);
extern void Traits_SetPitcherRole(void *, u32);
/* Gives a loose player his level and roles from his place in the team. */
void Player_ReadRosterEntry(u8 *arg0, const Bits2B60C8 *arg1) {
    u32 v = arg1->mode;
    if (v > 2) {
        v = 2;
    }
    arg0[0x55] = v;
    if (arg1->flag12) {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag13) {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag14) {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag15) {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 0);
    }
    Traits_SetPitcherRole(arg0 + 0x7C, arg1->val16);
}

/* Packs the record of a player to keep it. */
void Player_Pack(void *dst, void *src) {
    extern u32 Player_GetFace(void *);
    extern void PackedPlayer_SetFace(void *, u32);
    extern u16 Player_GetId(void *);
    extern void PackedPlayer_SetId(u16 *, u16);
    extern void *Player_GetSavedName(void *);
    extern void PackedPlayer_SetSavedName(void *, void *);
    extern void *Player_GetLastName(void *);
    extern void PackedPlayer_SetLastName(void *, void *);
    extern void *Player_GetFirstName(void *);
    extern void PackedPlayer_SetFirstName(void *, void *);
    extern u8 fn_1_ECBC(void *);
    extern void fn_1_2B70E4(void *, u32);
    extern u8 fn_1_762D8(void *);
    extern void fn_1_2B710C(void *, u32);
    extern u8 fn_1_ECC4(void *);
    extern void fn_1_2B7134(S2B71 *, u32);
    extern u8 Player_GetOrigin(void *);
    extern void PackedPlayer_SetOrigin(S2B71 *, u32);
    extern u8 fn_1_76CAC(void *);
    extern void fn_1_2B7160(void *, int);
    extern u8 Player_GetRecordTeam(void *);
    extern void PackedPlayer_SetRecordTeam(S2B71 *, u32);
    extern u16 Player_GetUniformNumber(void *);
    extern void PackedPlayer_SetUniformNumber(S2B71 *, u32);
    extern u8 Player_GetSkinColor(void *);
    extern void PackedPlayer_SetSkinColor(void *, u32);
    extern u8 Player_GetBatType(void *);
    extern void PackedPlayer_SetBatType(void *, u32);
    extern u8 Player_GetGloveColor(void *);
    extern void PackedPlayer_SetGloveColor(void *, u32);
    extern u8 Player_GetAccessory1(void *);
    extern void PackedPlayer_SetAccessory1(void *, u32);
    extern u8 Player_GetAccessory2(void *);
    extern void PackedPlayer_SetAccessory2(void *, u32);
    extern u8 fn_1_76CB4(void *);
    extern void fn_1_2B721C(void *, u32);
    extern u16 Player_GetBattingForm(void *);
    extern void PackedPlayer_SetBattingForm(void *, u32);
    extern u16 Player_GetPitchingForm(void *);
    extern void PackedPlayer_SetPitchingForm(void *, u32);
    extern u8 Player_GetMainPosition(void *);
    extern void PackedPlayer_SetMainPosition(void *, u32);
    extern u8 Player_GetAptitude(void *, u8);
    extern void PackedPlayer_SetAptitude(void *, u8, u8);
    extern u8 Player_GetRoleAptitude(void *, u8);
    extern void PackedPlayer_SetRoleAptitude(void *, u8, u8);
    extern u8 Player_GetBattingSide(void *);
    extern void PackedPlayer_SetBattingSide(W68u *, u32);
    extern u8 Player_GetThrowingHand(void *);
    extern void PackedPlayer_SetThrowingHand(W68u *, u32);
    extern s8 Player_GetInjuryTrait(void *);
    extern void PackedPlayer_SetInjuryTrait(W68s *, s8);
    extern u8 Player_GetTrajectory(void *);
    extern void PackedPlayer_SetTrajectory(void *, u8);
    extern u8 Player_GetContact(void *);
    extern void PackedPlayer_SetContact(void *, u8);
    extern u8 Player_GetPower(void *);
    extern void PackedPlayer_SetPower(void *, u8);
    extern u8 Player_GetRunSpeed(void *);
    extern void PackedPlayer_SetRunSpeed(void *, u8);
    extern u8 Player_GetArmStrength(void *);
    extern void PackedPlayer_SetArmStrength(void *, u8);
    extern u8 Player_GetFielding(void *);
    extern void PackedPlayer_SetFielding(void *, u8);
    extern u8 Player_GetErrorResistance(void *);
    extern void PackedPlayer_SetErrorResistance(void *, u8);
    extern s8 Player_GetConsistencyTrait(void *);
    extern void PackedPlayer_SetConsistencyTrait(W6C *, s8);
    extern s8 Player_GetVersusLeftyTrait(void *);
    extern void PackedPlayer_SetVersusLeftyTrait(Bits6c *, s8);
    extern s8 Player_GetClutchTrait(void *);
    extern void PackedPlayer_SetClutchTrait(Bits6c *, s8);
    extern s8 Player_HasTableSetterTrait(void *);
    extern void PackedPlayer_SetTableSetterTrait(Bits70h *, s8);
    extern s8 Player_GetTeamMoraleTrait(void *);
    extern void PackedPlayer_SetTeamMoraleTrait(Bits70i *, s8);
    extern s8 Player_HasMoodMakerTrait(void *);
    extern void PackedPlayer_SetMoodMakerTrait(Bits70n *, s8);
    extern s8 Player_HasRallyHitterTrait(void *);
    extern void PackedPlayer_SetRallyHitterTrait(Bits70r *, s8);
    extern s8 Player_HasHotHitterTrait(void *);
    extern void PackedPlayer_SetHotHitterTrait(Bits70j *, s8);
    extern s8 Player_HasBackToBackTrait(void *);
    extern void PackedPlayer_SetBackToBackTrait(Bits70o *, s8);
    extern s8 Player_HasToughOutTrait(void *);
    extern void PackedPlayer_SetToughOutTrait(Bits70p *, s8);
    extern s8 Player_HasOppositeFieldTrait(void *);
    extern void PackedPlayer_SetOppositeFieldTrait(Bits70q *, s8);
    extern s8 Player_HasSprayHitterTrait(void *);
    extern void PackedPlayer_SetSprayHitterTrait(Bits70s *, s8);
    extern s8 Player_GetInfieldHitTrait(void *);
    extern void PackedPlayer_SetInfieldHitTrait(Bits70t *, s8);
    extern s8 Player_HasHitForAvgTrait(void *);
    extern void PackedPlayer_SetHitForAvgTrait(Bits70u *, s8);
    extern s8 Player_HasPowerHitterTrait(void *);
    extern void PackedPlayer_SetPowerHitterTrait(Bits70k *, s8);
    extern s8 Player_HasPinchHitterTrait(void *);
    extern void PackedPlayer_SetPinchHitterTrait(Bits70l *, s8);
    extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
    extern void PackedPlayer_SetTwoStrikeWeaknessTrait(Bits70m *, s8);
    extern s8 Player_HasFirstPitchTrait(void *);
    extern void PackedPlayer_SetFirstPitchTrait(void *, s8);
    extern s8 Player_GetBuntTrait(void *);
    extern void PackedPlayer_SetBuntTrait(void *, s8);
    extern int Player_GetWalkOffTrait(void *);
    extern void PackedPlayer_SetWalkOffTrait(void *, u32);
    extern int Player_GetBasesLoadedTrait(void *);
    extern void PackedPlayer_SetBasesLoadedTrait(void *, u32);
    extern s8 Player_HasRefinedTrait(void *);
    extern void PackedPlayer_SetRefinedTrait(void *, s8);
    extern s8 Player_HasIntimidatingHitterTrait(void *);
    extern void PackedPlayer_SetIntimidatingHitterTrait(Bits70b *, s8);
    extern s8 Player_GetStealingTrait(void *);
    extern void PackedPlayer_SetStealingTrait(void *, s8);
    extern s8 Player_GetBaseRunningTrait(void *);
    extern void PackedPlayer_SetBaseRunningTrait(Bits70f *, s8);
    extern unsigned char Player_HasHeadfirstSlideTrait(void *);
    extern void PackedPlayer_SetHeadfirstSlideTrait(Bits70e *, u32);
    extern s8 Player_HasTackleTrait(void *);
    extern void PackedPlayer_SetTackleTrait(Bits70g *, s8);
    extern s8 Player_HasBreakupTrait(void *);
    extern void PackedPlayer_SetBreakupTrait(Bits74a *, s8);
    extern s8 Player_GetThrowingTrait(void *);
    extern void PackedPlayer_SetThrowingTrait(void *, s8);
    extern s8 Player_HasLaserBeamTrait(void *);
    extern void PackedPlayer_SetLaserBeamTrait(void *, s8);
    extern s8 Player_HasGoldGloverTrait(void *);
    extern void PackedPlayer_SetGoldGloverTrait(Bits74b *, s8);
    extern s8 Player_HasSpiderCatchTrait(void *);
    extern void PackedPlayer_SetSpiderCatchTrait(Bits74c *, s8);
    extern s8 Player_HasErrorProneTrait(void *);
    extern void PackedPlayer_SetErrorProneTrait(Bits74d *, s8);
    extern s8 Player_GetCatcherTrait(void *);
    extern void PackedPlayer_SetCatcherTrait(Bits74g *, s8);
    extern s8 Player_HasBlockerTrait(void *);
    extern void PackedPlayer_SetBlockerTrait(Bits74h *, s8);
    extern s8 Player_HasTrashTalkTrait(void *);
    extern void PackedPlayer_SetTrashTalkTrait(Bits74i *, s8);
    extern s8 fn_1_203828(void *);
    extern void PackedPlayer_SetReachTrait(Bits74j *, s8);
    extern s8 Player_GetBuntTacticTrait(void *);
    extern void PackedPlayer_SetBuntTacticTrait(Bits74k *, s8);
    extern s8 Player_GetSwingTrait(void *);
    extern void PackedPlayer_SetSwingTrait(Bits74l *, s8);
    extern s8 Player_GetPatienceTrait(void *);
    extern void PackedPlayer_SetPatienceTrait(void *, s8);
    extern s8 Player_GetStealTacticTrait(void *);
    extern void PackedPlayer_SetStealTacticTrait(void *, s8);
    extern s8 Player_HasAggressiveRunningTrait(void *);
    extern void PackedPlayer_SetAggressiveRunningTrait(void *, s8);
    extern s8 Player_HasAggressiveFieldingTrait(void *);
    extern void PackedPlayer_SetAggressiveFieldingTrait(Bits74e *, s8);
    extern s8 Player_HasPopularBatterTrait(void *);
    extern void PackedPlayer_SetPopularBatterTrait(void *, s8);
    extern s8 fn_1_17C240(void *);
    extern void PackedPlayer_SetOwnMannerTrait(Bits74f *, s8);
    extern u8 Player_GetPitchSpeed(void *);
    extern void PackedPlayer_SetPitchSpeed(void *, u8);
    extern u8 Player_GetControl(s32);
    extern void PackedPlayer_SetControl(void *, u8);
    extern u8 Player_GetStamina(void *);
    extern void PackedPlayer_SetStamina(void *, u8);
    extern s8 Player_GetRecoveryTrait(void *);
    extern void PackedPlayer_SetRecoveryTrait(Bits78a *, s8);
    extern s8 Player_GetPitcherConsistencyTrait(void *);
    extern void PackedPlayer_SetPitcherConsistencyTrait(Bits7Ca *, s8);
    extern s8 Player_GetHeavyBallTrait(void *);
    extern void PackedPlayer_SetHeavyBallTrait(Bits7Cf *, s8);
    extern s8 Player_GetSafePitchTrait(void *);
    extern void PackedPlayer_SetSafePitchTrait(Bits7Cg *, s8);
    extern s8 Player_GetBreakingSpinTrait(void *);
    extern void PackedPlayer_SetBreakingSpinTrait(W7Cs6 *, s8);
    extern s8 Player_GetFastballLifeTrait(void *);
    extern void PackedPlayer_SetFastballLifeTrait(Bits7Cb *, s8);
    extern s8 Player_HasGyroballTrait(void *);
    extern void PackedPlayer_SetGyroballTrait(Bits7Cb *, s8);
    extern s8 Player_HasNaturalCutTrait(void *);
    extern void PackedPlayer_SetNaturalCutTrait(Bits7Cb *, s8);
    extern s8 Player_GetPinchPitchingTrait(void *);
    extern void PackedPlayer_SetPinchPitchingTrait(Bits7Cb *, s8);
    extern s8 Player_GetAfterHitTrait(void *);
    extern void PackedPlayer_SetAfterHitTrait(Bits7Ce *, s8);
    extern s8 Player_GetLuckTrait(void *);
    extern void PackedPlayer_SetLuckTrait(Bits7Ce *, s8);
    extern s8 Player_GetQuickReleaseTrait(void *);
    extern void PackedPlayer_SetQuickReleaseTrait(Bits7Ce *, s8);
    extern s8 Player_GetVersusLeftyBatterTrait(void *);
    extern void PackedPlayer_SetVersusLeftyBatterTrait(Bits7Cc *, s8);
    extern s8 Player_HasPoorSetPositionTrait(void *);
    extern void PackedPlayer_SetPoorSetPositionTrait(Bits7Cc *, s8);
    extern s8 Player_HasPickoffTrait(void *);
    extern void PackedPlayer_SetPickoffTrait(Bits7Cc *, s8);
    extern s8 Player_HasSameDeliveryTrait(void *);
    extern void PackedPlayer_SetSameDeliveryTrait(Bits7Cc *, s8);
    extern s8 Player_HasLowPitchTrait(void *);
    extern void PackedPlayer_SetLowPitchTrait(Bits7Cd *, s8);
    extern s8 Player_HasDrKTrait(void *);
    extern void PackedPlayer_SetDrKTrait(Bits7Cd *, s8);
    extern s8 Player_HasWildTrait(void *);
    extern void PackedPlayer_SetWildTrait(Bits7Cd *, s8);
    extern s8 Player_HasCarelessTrait(void *);
    extern void PackedPlayer_SetCarelessTrait(Bits7Cd *, s8);
    extern s8 Player_HasPokerFaceTrait(void *);
    extern void PackedPlayer_SetPokerFaceTrait(void *, s8);
    extern s8 Player_HasIntimidatingPitcherTrait(void *);
    extern void PackedPlayer_SetIntimidatingPitcherTrait(W7Cb30 *, s8);
    extern s8 Player_HasBattlerTrait(void *);
    extern void PackedPlayer_SetBattlerTrait(Bits7Ce *, s8);
    extern s8 Player_HasShortTemperTrait(void *);
    extern void PackedPlayer_SetShortTemperTrait(void *, s8);
    extern s8 Player_HasSlowStarterTrait(void *);
    extern void PackedPlayer_SetSlowStarterTrait(void *, s8);
    extern s8 Player_HasStrongFinisherTrait(void *);
    extern void PackedPlayer_SetStrongFinisherTrait(void *, s8);
    extern s8 Player_HasPoorCloserTrait(void *);
    extern void PackedPlayer_SetPoorCloserTrait(W80b3 *, s8);
    extern s8 Player_HasReflexesTrait(void *);
    extern void PackedPlayer_SetReflexesTrait(W80b4 *, s8);
    extern s8 Player_GetPitchMixTrait(void *);
    extern void PackedPlayer_SetPitchMixTrait(W80s7 *, s8);
    extern s8 Player_HasQuickTempoTrait(void *);
    extern void PackedPlayer_SetQuickTempoTrait(W80b6 *, s8);
    extern s8 Player_HasPopularPitcherTrait(void);
    extern void PackedPlayer_SetPopularPitcherTrait(void *, s8);
    extern u8 fn_1_762E0(void *);
    extern void fn_1_2B8040(void *, u32);
    extern s32 Player_IsRookie(void *);
    extern void PackedPlayer_SetRookie(void *, s8);
    extern u16 Player_GetBirthYear(void *);
    extern void PackedPlayer_SetBirthYear(void *, u32);
    extern u16 Player_GetBirthMonth(void *);
    extern void PackedPlayer_SetBirthMonth(void *, u32);
    extern u16 Player_GetBirthDay(void *);
    extern void PackedPlayer_SetBirthDay(void *, u32);
    extern u8 Player_GetProYears(void *);
    extern void PackedPlayer_SetProYears(void *, u32);
    extern u16 Player_GetRunsBattedIn(void *);
    extern void PackedPlayer_SetRunsBattedIn(void *, u16);
    extern u16 Player_GetHomeRuns(void *);
    extern void PackedPlayer_SetHomeRuns(void *, u16);
    extern u16 Player_GetBattingAverage(void *);
    extern void PackedPlayer_SetBattingAverage(void *, u16);
    extern u16 Player_GetEarnedRunAverage(void *);
    extern void PackedPlayer_SetEarnedRunAverage(void *, u16);
    extern u8 fn_1_76CF8(void *);
    extern void fn_1_2B8110(void *, u32);
    extern u32 fn_1_76EDC(void *);
    extern void fn_1_2B8120(Flag8C *, u32);
    extern u32 Player_GetVoiceKey(void *);
    extern void PackedPlayer_SetVoiceKey(void *, u32);
    extern u8 Player_GetPitchType(void *, u8);
    extern void PackedPlayer_SetPitchType(void *, u8, u8);
    extern u8 Player_GetPitchLevel(void *, u8);
    extern void PackedPlayer_SetPitchLevel(void *, u8, u8);
    extern s32 Player_GetOwnPitchName(void *);
    extern void fn_1_4E5E9C(void *, s32);
    extern u8 Player_GetOwnPitchType(void *);
    extern void PackedPlayer_SetOwnPitchType(void *, u32);
    extern s8 Player_GetOwnPitchSpeedKept(void *);
    extern void PackedPlayer_SetOwnPitchSpeedKept(void *, s8);
    extern s32 Player_GetOwnPitchLateness(s32);
    extern void PackedPlayer_SetOwnPitchLateness(void *, s8);
    extern s8 Player_GetOwnPitchSideBreak(void *);
    extern void PackedPlayer_SetOwnPitchSideBreak(void *, s8);
    extern s8 Player_GetOwnPitchDrop(void *);
    extern void PackedPlayer_SetOwnPitchDrop(void *, s8);
    extern s8 Player_GetOwnPitchSpeedCut(void *);
    extern void PackedPlayer_SetOwnPitchSpeedCut(void *, s8);
    extern s32 fn_1_76D68(void *, u32);
    extern void fn_1_4E59C8(void *, u32, s32);
    extern s32 Player_GetZoneUpIn(void *);
    extern void PackedPlayer_SetZoneUpIn(B5F80 *, s32);
    extern s32 Player_GetZoneUp(void *);
    extern void PackedPlayer_SetZoneUp(W64a *, s32);
    extern s32 Player_GetZoneUpAway(void *);
    extern void PackedPlayer_SetZoneUpAway(B5F90 *, s32);
    extern s32 Player_GetZoneIn(void *);
    extern void PackedPlayer_SetZoneIn(B5F90 *, s32);
    extern s32 Player_GetZoneMiddle(void *);
    extern void PackedPlayer_SetZoneMiddle(B5F90 *, s32);
    extern s32 Player_GetZoneAway(void *);
    extern void PackedPlayer_SetZoneAway(W68c *, s32);
    extern s32 Player_GetZoneDownIn(void *);
    extern void PackedPlayer_SetZoneDownIn(W68a *, s32);
    extern s32 Player_GetZoneDown(void *);
    extern void PackedPlayer_SetZoneDown();
    extern s32 Player_GetZoneDownAway(void *);
    extern void PackedPlayer_SetZoneDownAway(W68b *, s32);
    extern u32 Player_GetHairStyle(void *);
    extern void PackedPlayer_SetHairStyle(W58a *, u32);
    extern u32 Player_GetHairColor(void *);
    extern void PackedPlayer_SetHairColor(W58b *, u32);
    extern u32 Player_GetBeard(void *);
    extern void PackedPlayer_SetBeard(W58c *, u32);
    extern u32 Player_GetBeardColor(void *);
    extern void PackedPlayer_SetBeardColor(W58d *, u32);
    extern u32 Player_GetEarringSide(void *);
    extern void PackedPlayer_SetEarringSide(W58e *, u32);
    extern u32 Player_GetEarringColor(void *);
    extern void PackedPlayer_SetEarringColor(W58f *, u32);
    extern u32 Player_GetGlasses(void *);
    extern void PackedPlayer_SetGlasses(W58g *, u32);
    extern u32 Player_GetGlassesColor(void *);
    extern void PackedPlayer_SetGlassesColor(W5c *, u32);
    extern void PackedPlayer_SetBarehandTrait(W74 *, s32);
    extern void PackedPlayer_SetPivotManTrait(W74d *, s32);
    extern void PackedPlayer_SetPullHitterTrait(W74b *, s32);
    extern s32 Player_GetDayGameTrait(void *);
    extern void PackedPlayer_SetDayGameTrait(W78a *, s32);
    extern void PackedPlayer_SetNightGameTrait(W78b *, s32);
    extern s32 Player_GetRainTrait(void *);
    extern void PackedPlayer_SetRainTrait(W78 *, s32);
    extern void PackedPlayer_SetGoodEyeTrait(W74c *, s32);
    u8 value;
    u16 half;
    s32 rating;
    s32 i;
    u32 j;

    PackedPlayer_SetFace(dst, Player_GetFace(src));
    PackedPlayer_SetId(dst, Player_GetId(src));
    PackedPlayer_SetSavedName(dst, Player_GetSavedName(src));
    PackedPlayer_SetLastName(dst, Player_GetLastName(src));
    PackedPlayer_SetFirstName(dst, Player_GetFirstName(src));
    value = fn_1_ECBC(src);
    fn_1_2B70E4(dst, value);
    value = fn_1_762D8(src);
    fn_1_2B710C(dst, value);
    value = fn_1_ECC4(src);
    fn_1_2B7134(dst, value);
    value = Player_GetOrigin(src);
    PackedPlayer_SetOrigin(dst, value);
    value = fn_1_76CAC(src);
    fn_1_2B7160(dst, value);
    value = Player_GetRecordTeam(src);
    PackedPlayer_SetRecordTeam(dst, value);
    half = Player_GetUniformNumber(src);
    PackedPlayer_SetUniformNumber(dst, half);
    value = Player_GetSkinColor(src);
    PackedPlayer_SetSkinColor(dst, value);
    value = Player_GetBatType(src);
    PackedPlayer_SetBatType(dst, value);
    value = Player_GetGloveColor(src);
    PackedPlayer_SetGloveColor(dst, value);
    value = Player_GetAccessory1(src);
    PackedPlayer_SetAccessory1(dst, value);
    value = Player_GetAccessory2(src);
    PackedPlayer_SetAccessory2(dst, value);
    value = fn_1_76CB4(src);
    fn_1_2B721C(dst, value);
    half = Player_GetBattingForm(src);
    PackedPlayer_SetBattingForm(dst, half);
    half = Player_GetPitchingForm(src);
    PackedPlayer_SetPitchingForm(dst, half);
    value = Player_GetMainPosition(src);
    PackedPlayer_SetMainPosition(dst, value);

    for (i = 1; i <= 9; i++) {
        PackedPlayer_SetAptitude(dst, (u8)i, Player_GetAptitude(src, (u8)i));
    }

    for (i = 0; i <= 2; i++) {
        PackedPlayer_SetRoleAptitude(dst, (u8)i, Player_GetRoleAptitude(src, (u8)i));
    }

    value = Player_GetBattingSide(src);
    PackedPlayer_SetBattingSide(dst, value);
    value = Player_GetThrowingHand(src);
    PackedPlayer_SetThrowingHand(dst, value);
    PackedPlayer_SetInjuryTrait(dst, Player_GetInjuryTrait(src));
    PackedPlayer_SetTrajectory(dst, Player_GetTrajectory(src));
    PackedPlayer_SetContact(dst, Player_GetContact(src));
    PackedPlayer_SetPower(dst, Player_GetPower(src));
    PackedPlayer_SetRunSpeed(dst, Player_GetRunSpeed(src));
    PackedPlayer_SetArmStrength(dst, Player_GetArmStrength(src));
    PackedPlayer_SetFielding(dst, Player_GetFielding(src));
    PackedPlayer_SetErrorResistance(dst, Player_GetErrorResistance(src));
    PackedPlayer_SetConsistencyTrait(dst, Player_GetConsistencyTrait(src));
    PackedPlayer_SetVersusLeftyTrait(dst, Player_GetVersusLeftyTrait(src));
    PackedPlayer_SetClutchTrait(dst, Player_GetClutchTrait(src));
    PackedPlayer_SetTableSetterTrait(dst, Player_HasTableSetterTrait(src));
    PackedPlayer_SetTeamMoraleTrait(dst, Player_GetTeamMoraleTrait(src));
    PackedPlayer_SetMoodMakerTrait(dst, Player_HasMoodMakerTrait(src));
    PackedPlayer_SetRallyHitterTrait(dst, Player_HasRallyHitterTrait(src));
    PackedPlayer_SetHotHitterTrait(dst, Player_HasHotHitterTrait(src));
    PackedPlayer_SetBackToBackTrait(dst, Player_HasBackToBackTrait(src));
    PackedPlayer_SetToughOutTrait(dst, Player_HasToughOutTrait(src));
    PackedPlayer_SetOppositeFieldTrait(dst, Player_HasOppositeFieldTrait(src));
    PackedPlayer_SetSprayHitterTrait(dst, Player_HasSprayHitterTrait(src));
    PackedPlayer_SetInfieldHitTrait(dst, Player_GetInfieldHitTrait(src));
    PackedPlayer_SetHitForAvgTrait(dst, Player_HasHitForAvgTrait(src));
    PackedPlayer_SetPowerHitterTrait(dst, Player_HasPowerHitterTrait(src));
    PackedPlayer_SetPinchHitterTrait(dst, Player_HasPinchHitterTrait(src));
    PackedPlayer_SetTwoStrikeWeaknessTrait(dst, Player_HasTwoStrikeWeaknessTrait(src));
    PackedPlayer_SetFirstPitchTrait(dst, Player_HasFirstPitchTrait(src));
    PackedPlayer_SetBuntTrait(dst, Player_GetBuntTrait(src));
    rating = Player_GetWalkOffTrait(src);
    PackedPlayer_SetWalkOffTrait(dst, (u8)rating);
    rating = Player_GetBasesLoadedTrait(src);
    PackedPlayer_SetBasesLoadedTrait(dst, (u8)rating);
    PackedPlayer_SetRefinedTrait(dst, Player_HasRefinedTrait(src));
    PackedPlayer_SetIntimidatingHitterTrait(dst, Player_HasIntimidatingHitterTrait(src));
    PackedPlayer_SetStealingTrait(dst, Player_GetStealingTrait(src));
    PackedPlayer_SetBaseRunningTrait(dst, Player_GetBaseRunningTrait(src));
    value = Player_HasHeadfirstSlideTrait(src);
    PackedPlayer_SetHeadfirstSlideTrait(dst, value);
    PackedPlayer_SetTackleTrait(dst, Player_HasTackleTrait(src));
    PackedPlayer_SetBreakupTrait(dst, Player_HasBreakupTrait(src));
    PackedPlayer_SetThrowingTrait(dst, Player_GetThrowingTrait(src));
    PackedPlayer_SetLaserBeamTrait(dst, Player_HasLaserBeamTrait(src));
    PackedPlayer_SetGoldGloverTrait(dst, Player_HasGoldGloverTrait(src));
    PackedPlayer_SetSpiderCatchTrait(dst, Player_HasSpiderCatchTrait(src));
    PackedPlayer_SetErrorProneTrait(dst, Player_HasErrorProneTrait(src));
    PackedPlayer_SetCatcherTrait(dst, Player_GetCatcherTrait(src));
    PackedPlayer_SetBlockerTrait(dst, Player_HasBlockerTrait(src));
    PackedPlayer_SetTrashTalkTrait(dst, Player_HasTrashTalkTrait(src));
    PackedPlayer_SetReachTrait(dst, fn_1_203828(src));
    PackedPlayer_SetBuntTacticTrait(dst, Player_GetBuntTacticTrait(src));
    PackedPlayer_SetSwingTrait(dst, Player_GetSwingTrait(src));
    PackedPlayer_SetPatienceTrait(dst, Player_GetPatienceTrait(src));
    PackedPlayer_SetStealTacticTrait(dst, Player_GetStealTacticTrait(src));
    PackedPlayer_SetAggressiveRunningTrait(dst, Player_HasAggressiveRunningTrait(src));
    PackedPlayer_SetAggressiveFieldingTrait(dst, Player_HasAggressiveFieldingTrait(src));
    PackedPlayer_SetPopularBatterTrait(dst, Player_HasPopularBatterTrait(src));
    PackedPlayer_SetOwnMannerTrait(dst, fn_1_17C240(src));
    PackedPlayer_SetPitchSpeed(dst, Player_GetPitchSpeed(src));
    PackedPlayer_SetControl(dst, Player_GetControl((s32)src));
    PackedPlayer_SetStamina(dst, Player_GetStamina(src));
    PackedPlayer_SetRecoveryTrait(dst, Player_GetRecoveryTrait(src));
    PackedPlayer_SetPitcherConsistencyTrait(dst, Player_GetPitcherConsistencyTrait(src));
    PackedPlayer_SetHeavyBallTrait(dst, Player_GetHeavyBallTrait(src));
    PackedPlayer_SetSafePitchTrait(dst, Player_GetSafePitchTrait(src));
    PackedPlayer_SetBreakingSpinTrait(dst, Player_GetBreakingSpinTrait(src));
    PackedPlayer_SetFastballLifeTrait(dst, Player_GetFastballLifeTrait(src));
    PackedPlayer_SetGyroballTrait(dst, Player_HasGyroballTrait(src));
    PackedPlayer_SetNaturalCutTrait(dst, Player_HasNaturalCutTrait(src));
    PackedPlayer_SetPinchPitchingTrait(dst, Player_GetPinchPitchingTrait(src));
    PackedPlayer_SetAfterHitTrait(dst, Player_GetAfterHitTrait(src));
    PackedPlayer_SetLuckTrait(dst, Player_GetLuckTrait(src));
    PackedPlayer_SetQuickReleaseTrait(dst, Player_GetQuickReleaseTrait(src));
    PackedPlayer_SetVersusLeftyBatterTrait(dst, Player_GetVersusLeftyBatterTrait(src));
    PackedPlayer_SetPoorSetPositionTrait(dst, Player_HasPoorSetPositionTrait(src));
    PackedPlayer_SetPickoffTrait(dst, Player_HasPickoffTrait(src));
    PackedPlayer_SetSameDeliveryTrait(dst, Player_HasSameDeliveryTrait(src));
    PackedPlayer_SetLowPitchTrait(dst, Player_HasLowPitchTrait(src));
    PackedPlayer_SetDrKTrait(dst, Player_HasDrKTrait(src));
    PackedPlayer_SetWildTrait(dst, Player_HasWildTrait(src));
    PackedPlayer_SetCarelessTrait(dst, Player_HasCarelessTrait(src));
    PackedPlayer_SetPokerFaceTrait(dst, Player_HasPokerFaceTrait(src));
    PackedPlayer_SetIntimidatingPitcherTrait(dst, Player_HasIntimidatingPitcherTrait(src));
    PackedPlayer_SetBattlerTrait(dst, Player_HasBattlerTrait(src));
    PackedPlayer_SetShortTemperTrait(dst, Player_HasShortTemperTrait(src));
    PackedPlayer_SetSlowStarterTrait(dst, Player_HasSlowStarterTrait(src));
    PackedPlayer_SetStrongFinisherTrait(dst, Player_HasStrongFinisherTrait(src));
    PackedPlayer_SetPoorCloserTrait(dst, Player_HasPoorCloserTrait(src));
    PackedPlayer_SetReflexesTrait(dst, Player_HasReflexesTrait(src));
    PackedPlayer_SetPitchMixTrait(dst, Player_GetPitchMixTrait(src));
    PackedPlayer_SetQuickTempoTrait(dst, Player_HasQuickTempoTrait(src));
    PackedPlayer_SetPopularPitcherTrait(dst, ((s8 (*)(void *))Player_HasPopularPitcherTrait)(src));
    value = fn_1_762E0(src);
    fn_1_2B8040(dst, value);
    PackedPlayer_SetRookie(dst, Player_IsRookie(src));
    half = Player_GetBirthYear(src);
    PackedPlayer_SetBirthYear(dst, half);
    half = Player_GetBirthMonth(src);
    PackedPlayer_SetBirthMonth(dst, half);
    half = Player_GetBirthDay(src);
    PackedPlayer_SetBirthDay(dst, half);
    value = Player_GetProYears(src);
    PackedPlayer_SetProYears(dst, value);
    PackedPlayer_SetRunsBattedIn(dst, Player_GetRunsBattedIn(src));
    PackedPlayer_SetHomeRuns(dst, Player_GetHomeRuns(src));
    PackedPlayer_SetBattingAverage(dst, Player_GetBattingAverage(src));
    PackedPlayer_SetEarnedRunAverage(dst, Player_GetEarnedRunAverage(src));
    value = fn_1_76CF8(src);
    fn_1_2B8110(dst, value);
    fn_1_2B8120(dst, fn_1_76EDC(src));
    PackedPlayer_SetVoiceKey(dst, Player_GetVoiceKey(src));

    for (i = 1; i <= 12; i++) {
        PackedPlayer_SetPitchType(dst, (u8)i, Player_GetPitchType(src, (u8)i));
        PackedPlayer_SetPitchLevel(dst, (u8)i, Player_GetPitchLevel(src, (u8)i));
    }

    fn_1_4E5E9C(dst, Player_GetOwnPitchName(src));
    value = Player_GetOwnPitchType(src);
    PackedPlayer_SetOwnPitchType(dst, value);
    PackedPlayer_SetOwnPitchSpeedKept(dst, Player_GetOwnPitchSpeedKept(src));
    rating = Player_GetOwnPitchLateness((s32)src);
    PackedPlayer_SetOwnPitchLateness(dst, (s8)rating);
    PackedPlayer_SetOwnPitchSideBreak(dst, Player_GetOwnPitchSideBreak(src));
    PackedPlayer_SetOwnPitchDrop(dst, Player_GetOwnPitchDrop(src));
    PackedPlayer_SetOwnPitchSpeedCut(dst, Player_GetOwnPitchSpeedCut(src));

    for (j = 0; j < 9; j++) {
        fn_1_4E59C8(dst, j, fn_1_76D68(src, j));
    }

    PackedPlayer_SetZoneUpIn(dst, Player_GetZoneUpIn(src));
    PackedPlayer_SetZoneUp(dst, Player_GetZoneUp(src));
    PackedPlayer_SetZoneUpAway(dst, Player_GetZoneUpAway(src));
    PackedPlayer_SetZoneIn(dst, Player_GetZoneIn(src));
    PackedPlayer_SetZoneMiddle(dst, Player_GetZoneMiddle(src));
    PackedPlayer_SetZoneAway(dst, Player_GetZoneAway(src));
    PackedPlayer_SetZoneDownIn(dst, Player_GetZoneDownIn(src));
    PackedPlayer_SetZoneDown(dst, Player_GetZoneDown(src));
    PackedPlayer_SetZoneDownAway(dst, Player_GetZoneDownAway(src));
    PackedPlayer_SetHairStyle(dst, Player_GetHairStyle(src));
    PackedPlayer_SetHairColor(dst, Player_GetHairColor(src));
    PackedPlayer_SetBeard(dst, Player_GetBeard(src));
    PackedPlayer_SetBeardColor(dst, Player_GetBeardColor(src));
    PackedPlayer_SetEarringSide(dst, Player_GetEarringSide(src));
    PackedPlayer_SetEarringColor(dst, Player_GetEarringColor(src));
    PackedPlayer_SetGlasses(dst, Player_GetGlasses(src));
    PackedPlayer_SetGlassesColor(dst, Player_GetGlassesColor(src));
    PackedPlayer_SetBarehandTrait(dst, ((s32 (*)(void *))Player_HasBarehandTrait)(src));
    PackedPlayer_SetPivotManTrait(dst, ((s32 (*)(void *))Player_HasPivotManTrait)(src));
    PackedPlayer_SetPullHitterTrait(dst, ((s32 (*)(void *))Player_HasPullHitterTrait)(src));
    PackedPlayer_SetDayGameTrait(dst, Player_GetDayGameTrait(src));
    PackedPlayer_SetNightGameTrait(dst, Player_GetNightGameTrait(src));
    PackedPlayer_SetRainTrait(dst, Player_GetRainTrait(src));
    PackedPlayer_SetGoodEyeTrait(dst, ((s32 (*)(void *))Player_HasGoodEyeTrait)(src));
}

/* Writes the face of a stored player. */
void PackedPlayer_SetFace(void *arg0, u32 arg1) {
    ((Bits54 *)((u8 *)arg0 + 0x54))->hi12 = arg1;
}

void PackedPlayer_SetId(u16 *arg0, u16 arg1) {
    *arg0 = arg1;
}

void fn_1_2B70E4(void *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 6) arg1 = 6;
    ((Bits4C *)((u8 *)arg0 + 0x4c))->lo3 = arg1;
}

void fn_1_2B710C(void *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 14) arg1 = 14;
    ((Bits4C *)((u8 *)arg0 + 0x4c))->mid6 = arg1;
}

void fn_1_2B7134(S2B71 *p, u32 v) { p->lo = v; }

void PackedPlayer_SetOrigin(S2B71 *p, u32 v) { if (v > 9) v = 9; p->a = v; }

void fn_1_2B7160(void *arg0, int arg1) {
    struct { u8 pad[0x50]; u32 a : 4; u32 b : 1; u32 rest : 27; u32 c : 12; u32 d : 4; u32 e : 4; u32 f : 3; u32 rest2 : 9; } *p = arg0;
    p->b = arg1;
}

void PackedPlayer_SetRecordTeam(S2B71 *p, u32 v) { p->c = v; }

void PackedPlayer_SetUniformNumber(S2B71 *p, u32 v) { p->d = v; }

/* Writes the skin colour of a stored player. */
void PackedPlayer_SetSkinColor(void *arg0, u32 arg1) {
    struct { u8 pad[0x50]; u32 a : 4; u32 b : 1; u32 rest : 27; u32 c : 12; u32 d : 4; u32 e : 4; u32 f : 3; u32 rest2 : 9; } *p = arg0;
    if (arg1 > 0xB) {
        arg1 = 0xB;
    }
    p->d = arg1;
}

void PackedPlayer_SetBatType(void *arg0, u32 arg1) {
    struct { u8 pad[0x50]; u32 a : 4; u32 b : 1; u32 rest : 27; u32 c : 12; u32 d : 4; u32 e : 4; u32 f : 3; u32 rest2 : 9; } *p = arg0;
    if (arg1 > 0xC) {
        arg1 = 0xC;
    }
    p->e = arg1;
}

void PackedPlayer_SetGloveColor(void *arg0, u32 arg1) {
    struct { u8 pad[0x50]; u32 a : 4; u32 b : 1; u32 rest : 27; u32 c : 12; u32 d : 4; u32 e : 4; u32 f : 3; u32 rest2 : 9; } *p = arg0;
    if (arg1 > 6) {
        arg1 = 6;
    }
    p->f = arg1;
}

void PackedPlayer_SetAccessory1(void *arg0, u32 arg1) {
    struct { u32 pad[21]; u32 a : 23; u32 b : 4; u32 c : 4; u32 d : 1; } *p = arg0;
    if (arg1 > 10) {
        arg1 = 10;
    }
    p->b = arg1;
}

void PackedPlayer_SetAccessory2(void *arg0, u32 arg1) {
    struct { u32 pad[21]; u32 a : 23; u32 b : 4; u32 c : 4; u32 d : 1; } *p = arg0;
    if (arg1 > 10) {
        arg1 = 10;
    }
    p->c = arg1;
}

void fn_1_2B721C(void *arg0, u32 arg1) {
    struct { u32 pad[21]; u32 a : 23; u32 b : 4; u32 c : 4; u32 d : 1; } *p = arg0;
    if (arg1 > 2) {
        arg1 = 2;
    }
    p->d = arg1;
}

void PackedPlayer_SetBattingForm(void *arg0, u32 arg1) {
    struct { u32 pre : 4; u32 f : 9; u32 rest : 19; } *p = (void *)((u8 *)arg0 + 0x5c);
    if (arg1 > 116) arg1 = 116;
    p->f = arg1;
}

void PackedPlayer_SetPitchingForm(void *arg0, u32 arg1) {
    struct { u32 pre : 13; u32 f : 9; u32 rest : 10; } *p = (void *)((u8 *)arg0 + 0x5c);
    if (arg1 > 126) arg1 = 126;
    p->f = arg1;
}

/* Writes a player's main position in his stored record. */
void PackedPlayer_SetMainPosition(void *arg0, u32 arg1) {
    struct { u32 pre : 22; u32 f : 4; u32 rest : 6; } *p = (void *)((u8 *)arg0 + 0x5c);
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 10) arg1 = 10;
    p->f = arg1;
}

void PackedPlayer_SetBattingSide(W68u *o, u32 v) { if (v > 2) v = 2; o->a = v; }

void PackedPlayer_SetThrowingHand(W68u *o, u32 v) { if (v > 2) v = 2; o->b = v; }

void PackedPlayer_SetInjuryTrait(W68s *o, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->c = v; }

void PackedPlayer_SetConsistencyTrait(W6C *o, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetVersusLeftyTrait(Bits6c *p, s8 v) {
    if (v < -2) v = -2;
    if (v > 2) v = 2;
    p->a = v;
}

void PackedPlayer_SetClutchTrait(Bits6c *p, s8 v) {
    if (v < -2) v = -2;
    if (v > 2) v = 2;
    p->b = v;
}

void PackedPlayer_SetTableSetterTrait(Bits70h *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetTeamMoraleTrait(Bits70i *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetMoodMakerTrait(Bits70n *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetRallyHitterTrait(Bits70r *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetHotHitterTrait(Bits70j *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetBackToBackTrait(Bits70o *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetToughOutTrait(Bits70p *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetOppositeFieldTrait(Bits70q *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetSprayHitterTrait(Bits70s *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetInfieldHitTrait(Bits70t *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 2) v = 2;
    p->a = v;
}

void PackedPlayer_SetHitForAvgTrait(Bits70u *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetPowerHitterTrait(Bits70k *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetPinchHitterTrait(Bits70l *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetTwoStrikeWeaknessTrait(Bits70m *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetFirstPitchTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 16; u32 f : 1; u32 rest : 15; } *p = (void *)((u8 *)arg0 + 0x70);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetBuntTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 17; u32 f : 2; u32 rest : 13; } *p = (void *)((u8 *)arg0 + 0x70);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 2) arg1 = 2;
    p->f = arg1;
}

void PackedPlayer_SetWalkOffTrait(void *arg0, u32 arg1) {
    struct { u32 pre : 19; u32 f : 2; u32 rest : 11; } *p = (void *)((u8 *)arg0 + 0x70);
    if (arg1 > 3) arg1 = 3;
    p->f = arg1;
}

void PackedPlayer_SetBasesLoadedTrait(void *arg0, u32 arg1) {
    struct { u32 pre : 21; u32 f : 2; u32 rest : 9; } *p = (void *)((u8 *)arg0 + 0x70);
    if (arg1 > 3) arg1 = 3;
    p->f = arg1;
}

void PackedPlayer_SetRefinedTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 23; u32 f : 1; u32 rest : 8; } *p = (void *)((u8 *)arg0 + 0x70);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetIntimidatingHitterTrait(Bits70b *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetStealingTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 25; s32 f : 2; u32 rest : 5; } *p = (void *)((u8 *)arg0 + 0x70);
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetBaseRunningTrait(Bits70f *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetHeadfirstSlideTrait(Bits70e *p, u32 v) {
    if (v > 3) v = 3;
    p->a = v;
}

void PackedPlayer_SetTackleTrait(Bits70g *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetBreakupTrait(Bits74a *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetThrowingTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 1; s32 f : 2; u32 rest : 29; } *p = (void *)((u8 *)arg0 + 0x74);
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetLaserBeamTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 4; u32 f : 1; u32 rest : 27; } *p = (void *)((u8 *)arg0 + 0x74);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetGoldGloverTrait(Bits74b *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetSpiderCatchTrait(Bits74c *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetErrorProneTrait(Bits74d *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetCatcherTrait(Bits74g *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 4) v = 4;
    p->a = v;
}

void PackedPlayer_SetBlockerTrait(Bits74h *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetTrashTalkTrait(Bits74i *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetReachTrait(Bits74j *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetBuntTacticTrait(Bits74k *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetSwingTrait(Bits74l *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetPatienceTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 20; s32 f : 2; u32 rest : 10; } *p = (void *)((u8 *)arg0 + 0x74);
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetStealTacticTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 22; s32 f : 2; u32 rest : 8; } *p = (void *)((u8 *)arg0 + 0x74);
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetAggressiveRunningTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 24; u32 f : 2; u32 rest : 6; } *p = (void *)((u8 *)arg0 + 0x74);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetAggressiveFieldingTrait(Bits74e *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetPopularBatterTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 15; u32 f : 1; u32 rest : 16; } *p = (void *)((u8 *)arg0 + 0x74);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetOwnMannerTrait(Bits74f *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetRecoveryTrait(Bits78a *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetPitcherConsistencyTrait(Bits7Ca *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetHeavyBallTrait(Bits7Cf *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetSafePitchTrait(Bits7Cg *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetBreakingSpinTrait(W7Cs6 *p, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; p->a = v; }

void PackedPlayer_SetFastballLifeTrait(Bits7Cb *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetGyroballTrait(Bits7Cb *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

void PackedPlayer_SetNaturalCutTrait(Bits7Cb *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->c = v;
}

void PackedPlayer_SetPinchPitchingTrait(Bits7Cb *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->d = v;
}

void PackedPlayer_SetAfterHitTrait(Bits7Ce *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->s0 = v;
}

void PackedPlayer_SetLuckTrait(Bits7Ce *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->s1 = v;
}

void PackedPlayer_SetQuickReleaseTrait(Bits7Ce *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->s2 = v;
}

void PackedPlayer_SetVersusLeftyBatterTrait(Bits7Cc *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetPoorSetPositionTrait(Bits7Cc *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

void PackedPlayer_SetPickoffTrait(Bits7Cc *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->c = v;
}

void PackedPlayer_SetSameDeliveryTrait(Bits7Cc *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->d = v;
}

void PackedPlayer_SetLowPitchTrait(Bits7Cd *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->a = v;
}

void PackedPlayer_SetDrKTrait(Bits7Cd *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->b = v;
}

void PackedPlayer_SetWildTrait(Bits7Cd *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->c = v;
}

void PackedPlayer_SetCarelessTrait(Bits7Cd *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->d = v;
}

void PackedPlayer_SetPokerFaceTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 29; u32 f : 1; u32 rest : 2; } *p = (void *)((u8 *)arg0 + 0x7C);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetIntimidatingPitcherTrait(W7Cb30 *p, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; p->a = v; }

void PackedPlayer_SetBattlerTrait(Bits7Ce *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->e = v;
}

void PackedPlayer_SetShortTemperTrait(void *arg0, s8 arg1) {
    struct { u32 f : 1; u32 rest : 31; } *p = (void *)((u8 *)arg0 + 0x80);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetSlowStarterTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 1; u32 f : 1; u32 rest : 30; } *p = (void *)((u8 *)arg0 + 0x80);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetStrongFinisherTrait(void *arg0, s8 arg1) {
    struct { u32 pre : 2; u32 f : 1; u32 rest : 29; } *p = (void *)((u8 *)arg0 + 0x80);
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    p->f = arg1;
}

void PackedPlayer_SetPoorCloserTrait(W80b3 *p, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; p->a = v; }

void PackedPlayer_SetReflexesTrait(W80b4 *p, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; p->a = v; }

void PackedPlayer_SetPitchMixTrait(W80s7 *p, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; p->a = v; }

void PackedPlayer_SetQuickTempoTrait(W80b6 *o, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetPopularPitcherTrait(void *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    ((Bits80 *)((u8 *)arg0 + 0x80))->b5 = arg1;
}

void fn_1_2B8040(void *arg0, u32 arg1) {
    ((Bits80 *)((u8 *)arg0 + 0x80))->f9 = arg1;
}

void PackedPlayer_SetRookie(void *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    ((Bits80 *)((u8 *)arg0 + 0x80))->b13 = arg1;
}

/* Writes the year a player was born, between 1900 and 2047, on his stored record. */
void PackedPlayer_SetBirthYear(void *arg0, u32 arg1) {
    if (arg1 < 1900) arg1 = 1900;
    if (arg1 > 2047) arg1 = 2047;
    ((Bits80 *)((u8 *)arg0 + 0x80))->year = arg1;
}

void PackedPlayer_SetBirthMonth(void *arg0, u32 arg1) {
    struct { u32 f : 4; u32 rest : 28; } *p = (void *)((u8 *)arg0 + 0x84);
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 12) arg1 = 12;
    p->f = arg1;
}

void PackedPlayer_SetBirthDay(void *arg0, u32 arg1) {
    struct { u32 pre : 4; u32 f : 5; u32 rest : 23; } *p = (void *)((u8 *)arg0 + 0x84);
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 31) arg1 = 31;
    p->f = arg1;
}

void PackedPlayer_SetProYears(void *arg0, u32 arg1) {
    struct { u32 pre : 9; u32 f : 6; u32 rest : 17; } *p = (void *)((u8 *)arg0 + 0x84);
    if (arg1 > 63) arg1 = 63;
    p->f = arg1;
}

void fn_1_2B8110(void *arg0, u32 arg1) {
    struct { u32 pre : 14; u32 f : 5; u32 rest : 13; } *p = (void *)((u8 *)arg0 + 0x8c);
    p->f = arg1;
}

void fn_1_2B8120(Flag8C *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->b = arg1;
}

void PackedPlayer_SetVoiceKey(void *arg0, u32 arg1) {
    *(u32 *)((u8 *)arg0 + 0x90) = arg1;
}

void PackedPlayer_SetOwnPitchType(void *arg0, u32 arg1) {
    if (arg1 > 0x1C) {
        arg1 = 0x1C;
    }
    *(u8 *)((u8 *)arg0 + 0xA9) = arg1;
}

void PackedPlayer_SetOwnPitchSpeedKept(void *arg0, s8 arg1) {
    if (arg1 < -4) {
        arg1 = -4;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    *(s8 *)((u8 *)arg0 + 0xAA) = arg1;
}

void PackedPlayer_SetOwnPitchLateness(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 5) {
        arg1 = 5;
    }
    *(s8 *)((u8 *)arg0 + 0xAB) = arg1;
}

/* Writes in the stored record how far a pitcher's own pitch breaks to the side. */
void PackedPlayer_SetOwnPitchSideBreak(void *arg0, s8 arg1) {
    if (arg1 < -30) {
        arg1 = -30;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xAC) = arg1;
}

/* Writes in the stored record how far a pitcher's own pitch drops. */
void PackedPlayer_SetOwnPitchDrop(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xAD) = arg1;
}

/* Writes in the stored record how much slower a pitcher's own pitch is. */
void PackedPlayer_SetOwnPitchSpeedCut(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xAE) = arg1;
}

void PackedPlayer_SetZoneUpIn(B5F80 *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetZoneUp(W64a *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetZoneUpAway(B5F90 *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->b = v; }

void PackedPlayer_SetZoneIn(B5F90 *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->c = v; }

void PackedPlayer_SetZoneMiddle(B5F90 *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->d = v; }

void PackedPlayer_SetZoneAway(W68c *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetZoneDownIn(W68a *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetZoneDown(struct { u8 pad[0x68]; s32 pad0 : 10; s32 a : 2; s32 rest : 20; } *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetZoneDownAway(W68b *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetHairStyle(W58a *o, u32 v) { if (v > 0x15) v = 0x15; o->a = v; }

void PackedPlayer_SetHairColor(W58b *o, u32 v) { if (v > 0xd) v = 0xd; o->a = v; }

void PackedPlayer_SetBeard(W58c *o, u32 v) { if (v > 0x1c) v = 0x1c; o->a = v; }

void PackedPlayer_SetBeardColor(W58d *o, u32 v) { if (v > 0xd) v = 0xd; o->a = v; }

void PackedPlayer_SetEarringSide(W58e *o, u32 v) { if (v > 3) v = 3; o->a = v; }

void PackedPlayer_SetEarringColor(W58f *o, u32 v) { if (v > 9) v = 9; o->a = v; }

void PackedPlayer_SetGlasses(W58g *o, u32 v) { if (v > 14) v = 14; o->a = v; }

void PackedPlayer_SetGlassesColor(W5c *o, u32 v) { if (v > 14) v = 14; o->a = v; }

void PackedPlayer_SetBarehandTrait(W74 *o, s32 v) { if (v != 0) o->a = 1; else o->a = 0; }

void PackedPlayer_SetPivotManTrait(W74d *o, s32 v) { if (v != 0) o->a = 1; else o->a = 0; }

void PackedPlayer_SetPullHitterTrait(W74b *o, s32 v) { if (v != 0) o->a = 1; else o->a = 0; }

void PackedPlayer_SetDayGameTrait(W78a *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetNightGameTrait(W78b *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetRainTrait(W78 *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetGoodEyeTrait(W74c *o, s32 v) { if (v != 0) o->a = 1; else o->a = 0; }

extern s32 Traits_HasPinchHitterRole(void *);
extern s32 Traits_HasPinchRunnerRole(void *);
extern s32 Traits_HasDefensiveSubRole(void *);
extern s32 Traits_HasDefensiveLiability(void *);
extern s32 Traits_GetPitcherRole(void *);
/* Reads the level and the role marks of a player, the ones chosen in Role Setup. */
void Player_GetRoleSettings(Fn2B8574Dst *arg0, u8 *arg1) {
    arg0->a = arg1[0x55];
    arg0->b = (s8)Traits_HasPinchHitterRole(arg1 + 0x7C) != 0;
    arg0->c = (s8)Traits_HasPinchRunnerRole(arg1 + 0x7C) != 0;
    arg0->d = (s8)Traits_HasDefensiveSubRole(arg1 + 0x7C) != 0;
    arg0->e = (s8)Traits_HasDefensiveLiability(arg1 + 0x7C) != 0;
    arg0->f = Traits_GetPitcherRole(arg1 + 0x7C);
}

/* 0 if the position (1-9) is his main one, 1 if his aptitude there is 3 or more, 2 if not. */
s32 Player_GetPositionFit(u8 *o, u32 v) {
    if (v == o[0x62]) return 0;
    if (v < 1) v = 1;
    if ((u8)v > 9) v = 9;
    if (o[(u8)v + 0x62] >= 3) return 1;
    return 2;
}

/* Picks the team that makes the change: 0 the batting side (pinch hitter, runner), 1 the fielding side. */
void MatchSub_SetChangingTeam(int arg0) {
    if (arg0 == 0) {
        *(u16 *)(gGameState + 6) = gMatch[3] ^ gMatch[2];
        gMatch[0x22] = *(u16 *)(gGameState + 6) + 1;
        gGameState[9] = *(u16 *)(gGameState + 6);
        return;
    }
    *(u16 *)(gGameState + 6) = (gMatch[3] ^ gMatch[2]) ^ 1;
    gMatch[0x22] = *(u16 *)(gGameState + 6) + 1;
    gGameState[9] = *(u16 *)(gGameState + 6);
}

extern void *AtBatScene_Get(void);
extern void AtBatScene_ShowCall(void *, s32);
extern void MatchSub_SaveBackup(void);
extern void CommentaryTask_NoteMenBeforeChange(void *);
void fn_1_2B8734(void) {
    u8 t;
    if (AtBatScene_Get() != 0) {
        AtBatScene_ShowCall(AtBatScene_Get(), 8);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x2031);
    gGameState[0x2AB] = 1;
    gGameState[0x2AE] = 0;
    gMatch[0x23] = 0;
    gMatch[0x24] = 0;
    *(s16 *)(gGameState + 0x2AC) = 0x78;
    t = gMatch[0x4E];
    if ((u8)(t + 0xFE) <= 1) {
        MatchSub_SetChangingTeam(0);
    } else {
        MatchSub_SetChangingTeam(1);
    }
    MatchSub_SaveBackup();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_NoteMenBeforeChange(CommentaryTask_Get());
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
extern u8 *gMatch;
extern u8 *gGameState;
#define G6 (*(u16 *)(gGameState + 6))
int CpuSub_UpdatePinchHitter();
#pragma ppc_iro_level 0
static inline void h2B87F4(u16 g, s32 a) { if (g == 0 && a) { } else switch (g) { case 0: break; } }
s32 fn_1_2B87F4(void) {
    void CpuSub_UpdatePinchRunner(void);
    void CpuSub_UpdateFielders(void);
    void CpuSub_UpdatePitcher(void);
    void CpuSub_SetStep(s32);
    u8 m = gMatch[0x89];
    s32 a = !!(s8)gGameState[0x2d];
    s32 b = !!(s8)gGameState[0x46];

    if (m != 0) {
        if (m == 1) {
            MatchSub_SetChangingTeam(0);
            if (G6 == 0) {
                if (a) {
                    CpuSub_UpdatePinchHitter();
                }
            } else {
                if (b) {
                    CpuSub_UpdatePinchHitter();
                }
            }
        } else if (m == 2) {
            MatchSub_SetChangingTeam(0);
            if (G6 == 0) {
                if (a) {
                    ((s32 (*)())CpuSub_UpdatePinchRunner)();
                }
            } else {
                if (b) {
                    ((s32 (*)())CpuSub_UpdatePinchRunner)();
                }
            }
        } else if (m == 3) {
            MatchSub_SetChangingTeam(1);
            if (G6 == 0) {
                if (a) {
                    ((s32 (*)())CpuSub_UpdateFielders)();
                }
            } else {
                if (b) {
                    ((s32 (*)())CpuSub_UpdateFielders)();
                }
            }
        } else if (m == 4) {
            MatchSub_SetChangingTeam(1);
            if (G6 == 0) {
                if (a) {
                    ((s32 (*)())CpuSub_UpdatePitcher)();
                }
            } else {
                if (b) {
                    ((s32 (*)())CpuSub_UpdatePitcher)();
                }
            }
        }
        h2B87F4(G6, a);
    } else {
        if ((u8)(gMatch[0x4e] + 0xfe) <= 1) {
            MatchSub_SetChangingTeam(0);
        } else {
            MatchSub_SetChangingTeam(1);
        }
        if (G6 == 0) {
            if (a) {
                ((s32 (*)())CpuSub_UpdatePitcher)();
                if (gMatch[0x4e] == 1) {
                    gMatch[0x50] = gGameState[0x28b];
                }
            }
        } else {
            if (b) {
                ((s32 (*)())CpuSub_UpdatePitcher)();
                if (gMatch[0x4e] == 1) {
                    gMatch[0x50] = gGameState[0x28b];
                }
            }
        }
    }
    if (gMatch[0x4e] != 0) {
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_NoteMenBeforeChange(CommentaryTask_Get());
        }
        MatchSub_SaveBackup();
        *(u16 *)(gGameState + 0x2ac) = 0;
        return 1;
    }
    ((s32 (*)())CpuSub_SetStep)(0);
    gMatch[0x4e] = 0;
    return 0;
}

#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Applies the pending change and the ones the machine makes after it (at most 40). */
void CpuSub_ApplyChanges(void) {
    s32 CpuSub_ReviewOffence(void);
    s32 CpuSub_ReviewRunners(void);
    s32 CpuSub_ReviewDefence(void);
    extern void MatchSub_SaveTeamEntries(void *);
    extern void MatchSub_ApplyPitchingChange(u8, u8);
    extern void MatchSub_ApplyPinchHitter(u8);
    extern void MatchSub_MarkPinchHitter(void);
    extern void MatchSub_ApplyPinchRunner(u8, u8);
    extern void MatchSub_MarkPinchRunners(void);
    extern void MatchSub_ApplyFieldingSub(u8, u8);
    extern void MatchSub_SwapFieldingPositions(u8, u8);
    extern void CpuSub_SetStep(s32);
    extern void MatchLoad_GetCrew(void);
    extern void MatchCrew_RefillBench(void);
    extern u8 *lbl_1_bss_12060;
    extern u8 *lbl_1_bss_12064;
    s32 result = 0;
    s32 i;
    MatchSub_SaveTeamEntries(*(u16 *)(gGameState + 6) != 0 ? lbl_1_bss_12064 : lbl_1_bss_12060);
    for (i = 0; i < 40; i++) {
        switch (gMatch[0x4E]) {
        case 1:
            MatchSub_ApplyPitchingChange(gMatch[0x50], gMatch[0x4F]);
            result = CpuSub_ReviewDefence();
            break;
        case 2:
            MatchSub_ApplyPinchHitter(gMatch[0x4F]);
            MatchSub_MarkPinchHitter();
            result = CpuSub_ReviewRunners();
            break;
        case 3:
            MatchSub_ApplyPinchRunner(gMatch[0x50], gMatch[0x4F]);
            MatchSub_MarkPinchRunners();
            result = CpuSub_ReviewOffence();
            break;
        case 4:
            MatchSub_ApplyFieldingSub(gMatch[0x50], gMatch[0x4F]);
            result = CpuSub_ReviewDefence();
            break;
        case 5:
            MatchSub_SwapFieldingPositions(gMatch[0x50], gMatch[0x4F]);
            result = CpuSub_ReviewDefence();
            break;
        }
        if (result != 0) {
            break;
        }
    }
    CpuSub_SetStep(0);
    gMatch[0x4E] = 0;
    MatchLoad_Get();
    MatchLoad_GetCrew();
    MatchCrew_RefillBench();
}


extern s32 MatchSub_CheckPitcherEligible(void);
extern s32 MatchSub_CheckFieldersEligible(void);
extern void CpuSub_UpdatePitcher(void);
extern void CpuSub_UpdateFielders(void);
s32 CpuSub_ReviewDefence(void) {
    gMatch[0x4E] = 0;
    gMatch[0x89] = 0;
    if (MatchSub_CheckPitcherEligible() == 0) {
        gMatch[0x89] = 4;
    } else if (MatchSub_CheckFieldersEligible() == 0) {
        gMatch[0x89] = 3;
    }
    if (gMatch[0x89] == 4) {
        CpuSub_UpdatePitcher();
        gMatch[0x89] = 0;
    } else if (gMatch[0x89] == 3) {
        CpuSub_UpdateFielders();
        gMatch[0x89] = 0;
    } else {
        if (gMatch[0x4E] == 0) {
            CpuSub_UpdatePitcher();
        }
        if (gMatch[0x4E] == 0) {
            CpuSub_UpdateFielders();
        }
    }
    if (gMatch[0x4E] == 0) {
        return 1;
    }
    return 0;
}

extern s32 MatchSub_CheckRunnersEligible(void);
extern void CpuSub_UpdatePinchRunner(void);
s32 CpuSub_ReviewRunners(void) {
    gMatch[0x4E] = 0;
    gMatch[0x89] = 0;
    if (MatchSub_CheckRunnersEligible() == 0) {
        gMatch[0x89] = 2;
    }
    if (gMatch[0x89] == 2) {
        CpuSub_UpdatePinchRunner();
        gMatch[0x89] = 0;
    }
    if (gMatch[0x4E] == 0) {
        return 1;
    }
    return 0;
}

s32 CpuSub_ReviewOffence(void) {
    gMatch[0x4E] = 0;
    gMatch[0x89] = 0;
    if (MatchSub_CheckRunnersEligible() == 0) {
        gMatch[0x89] = 2;
    } else if (MatchSub_CheckBatterEligible() == 0) {
        gMatch[0x89] = 1;
    }
    if (gMatch[0x89] == 2) {
        CpuSub_UpdatePinchRunner();
        gMatch[0x89] = 0;
    } else if (gMatch[0x89] == 1) {
        CpuSub_UpdatePinchHitter();
        gMatch[0x89] = 0;
    } else {
        CpuSub_UpdatePinchRunner();
    }
    if (gMatch[0x4E] == 0) {
        return 1;
    }
    return 0;
}

s32 fn_1_2B8E28(void) {
    if (gAtBat[0x37770] != 0 && gAtBat[0x37771] != 0 && gAtBat[0x37772] != 0) {
        return 8;
    }
    if (gAtBat[0x37770] != 0 && gAtBat[0x37771] != 0) {
        return 5;
    }
    if (gAtBat[0x37770] != 0 && gAtBat[0x37772] != 0) {
        return 6;
    }
    if (gAtBat[0x37771] != 0 && gAtBat[0x37772] != 0) {
        return 7;
    }
    if (gAtBat[0x37770] != 0) {
        return 2;
    }
    if (gAtBat[0x37771] != 0) {
        return 3;
    }
    if (gAtBat[0x37772] != 0) {
        return 4;
    }
    return 1;
}

u16 fn_1_2B8F00(void) {
    return (gMatch[0x29] != 0) + 9;
}

u8 fn_1_2B8F24(int arg0) {
    void *p;
    if (arg0 == 0) {
        p = *(void **)(gMatch + 0x19EF0);
    } else {
        p = *(void **)(gMatch + 0x19EF4);
    }
    return Lineup_GetFirstReliever(fn_1_2B8F7C(p)) & 0xFF;
}

#pragma dont_inline on
u8 fn_1_2B8F7C(void *arg0) {
    return arg0 != (void *)(gMatch + 0x6D8);
}
#pragma dont_inline reset

extern u8 fn_1_2B8F7C(void *);
extern u8 Lineup_GetRelieverCount(u8);
extern u8 Lineup_GetFirstReliever(u8);
extern u8 Lineup_GetFirstSubstitute(u8);
extern u8 Lineup_GetSubstituteCount(u8);
u16 fn_1_2B8F9C(int arg0) {
    void *p;
    if (arg0 == 0) {
        p = *(void **)(gMatch + 0x19EF0);
    } else {
        p = *(void **)(gMatch + 0x19EF4);
    }
    return Lineup_GetRelieverCount(fn_1_2B8F7C(p)) + Lineup_GetFirstReliever(fn_1_2B8F7C(p));
}

u8 fn_1_2B9024(int arg0) {
    u8 *p;
    u8 *q;
    int start;
    int end;
    int count;
    int i;
    if (arg0 == 0) {
        p = *(u8 **)(gMatch + 0x19EF0);
    } else {
        p = *(u8 **)(gMatch + 0x19EF4);
    }
    start = Lineup_GetFirstSubstitute(fn_1_2B8F7C(p));
    end = start + Lineup_GetSubstituteCount(fn_1_2B8F7C(p));
    count = 0;
    q = p + start * 6;
    for (i = start; i < end; i++, q += 6) {
        if (q[7] & 1) {
            count++;
        }
    }
    return count;
}

s32 fn_1_2B90E0(int arg0) {
    s32 ret = 0;
    u32 idx;
    u8 *p;
    if (arg0 == 0) {
        idx = Match_GetBattingPlayer();
        p = lbl_1_bss_12068[0];
    } else {
        idx = fn_1_18A72C();
        p = lbl_1_bss_12068[1];
    }
    if (gAtBat[idx + 0x37598] == gAtBat[idx + 0x3759A] && p[0x7D9] == 0xFF && p[0x7D8] != 0xFF) {
        ret = 1;
    }
    return ret;
}

extern void Screen_AttachNodeAt(void);
extern void ControllerNotice_Destroy(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
void *lbl_1_data_72548[16] = {
    0, 0, (void *)ControllerNotice_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
