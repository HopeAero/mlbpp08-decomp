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
extern void *FileData_GetAddress(s32, s32);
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

extern void FieldScene_Update(void *);
extern void Camera_SaveProjection(void *);
extern void SideChangeScene_UpdateMen();
extern void SideChangeScene_UpdateFirstInning();
extern void SideChangeScene_UpdatePitcherView();
extern s32 BatModel_IsVisible(void *);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void BatModel_SetTransform(void *, void *);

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
#pragma cplusplus on
/* Scene shown for a substitution: up to ten player models, two marks on the ground, a window and a camera. */
typedef struct Vec4_2ADBE4 { f32 x, y, z, w; } Vec4_2ADBE4 __attribute__((aligned(16)));
typedef struct Point_2ADBE4 { f32 x, y; } Point_2ADBE4;
/* Model, picture or material: the virtual functions these scenes use. */
class Object_2ADBE4 {
public:
    virtual void release(); virtual void vf0C(); virtual void setVisible(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setSpeed(f32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void setPlayer(s32, void *, void *); virtual void play(s32);
    u8 unk4[0x40];
    f32 unk44;
    f32 unk48;
    u8 unk4C[0x18];
    f32 unk64;
};
typedef struct Changes_2ADBE4 { u8 data[0xA4]; } Changes_2ADBE4;
typedef struct Scene_2ADBE4 {
    u8 unk0[0x38];
    s32 unk38;
    u8 unk3C[8];
    void *unk44;
    void *unk48;
    void *unk4C;
    void *unk50;
    void *cameras;              /* 0x54 */
    u8 unk58[0x18];
    u8 unk70[0x199C];
    s32 kind;                   /* 0x1A0C */
    u8 view[0x80];              /* 0x1A10 */
    void *models[10];           /* 0x1A90 */
    s32 startFrames[10];        /* 0x1AB8 */
    u8 shown[12];               /* 0x1AE0 */
    Object_2ADBE4 *player;      /* 0x1AEC */
    Object_2ADBE4 *unk1AF0;
    void *unk1AF4;
    s32 frame;                  /* 0x1AF8 */
    s32 step;                   /* 0x1AFC */
    Object_2ADBE4 *ball;        /* 0x1B00 */
    Object_2ADBE4 *shadow;      /* 0x1B04 */
    void *unk1B08;
    s32 throws;                 /* 0x1B0C */
    u8 runnersOn;               /* 0x1B10 */
    u8 unk1B11[3];
    u8 unk1B14[0x10];
    s32 unk1B24;
    Changes_2ADBE4 changes;     /* 0x1B28 */
    s32 unk1BCC;
} Scene_2ADBE4;
typedef struct Base_2ADBE4 { u8 slot; u8 unk1[7]; s32 player; u8 unkC[4]; u8 *unk10; u8 unk14[4]; } Base_2ADBE4;
typedef struct Slot_2ADBE4 { u8 flags; u8 player; u8 position; u8 unk3[3]; } Slot_2ADBE4;
typedef struct Player_2ADBE4 { u8 unk0[0xC]; u8 *record; u8 unk10[0x1C]; } Player_2ADBE4;
typedef struct Team_2ADBE4 {
    u8 unk0[5];
    u8 unk5;
    u8 unk6;
    Slot_2ADBE4 slots[40];      /* 0x007 */
    u8 unkF7;
    Player_2ADBE4 players[40];  /* 0x0F8 */
} Team_2ADBE4;
typedef struct Match_2ADBE4 {
    u8 unk0[0x18];
    u8 unk18;
    u8 unk19[0x19ED7];
    Team_2ADBE4 *batting;       /* 0x19EF0 */
    Team_2ADBE4 *fielding;      /* 0x19EF4 */
    u8 unk19EF8[0x10];
    Base_2ADBE4 batter;         /* 0x19F08 */
    u8 unk19F20[0x30];
    Base_2ADBE4 bases[3];       /* 0x19F50 */
} Match_2ADBE4;
#define MATCH_2ADBE4 ((Match_2ADBE4 *)gMatch)

extern "C" {
extern void *Memory_New(u32);
extern void *ModelNode_Init(void *);
extern void Node_SetColor(void *, void *);
extern void Node_SetAlpha(void *, f32);
extern int fn_1_2AA894(void *);
extern void fn_1_2AACAC(void *, u8);
extern void fn_1_2AACB4(void *, Vec4_2ADBE4);
extern void fn_1_2AACBC(u8 *, u8);
void fn_1_2AE26C(void *);
void fn_1_2AE274(void *, f32);
void fn_1_2AE27C(void *, u8);
extern void RecordedCamera_Load(void *, s32, s32);
extern void *Ballpark_GetStadium(void);
extern void *MotionFiles_Get(void);
extern void *MotionFiles_GetPitchingForm(void *, s32);
extern s32 PitchingForm_GetMotion(void *, s32);
extern s32 PitchingForm_GetFile(void *);
extern void SceneMan_StartClip(void *, s32, s32, s32);
extern void *RecordedModel_Create(void *);
extern void RecordedModel_Load(void *, s32, s32, s32, s32, s32);
extern void RecordedModel_AttachTo(void *, void *);
extern void RecordedModel_SetVisible(void *, s32);
extern void RecordedModel_Start(void *, s32);
extern void RecordedCamera_SetFrame(void *, s32, s32);
extern void *SceneMan_Create(void *);
extern void SceneMan_CreateModel(void *, void *, s32);
extern Vec4_2ADBE4 *FieldScene_GetSpot(s32);
extern s32 ChangeList_GetEntering(void *, u8);
extern void fn_1_319FE8(void *, s32);
extern u8 lbl_1_bss_EB04;
extern u8 lbl_1_bss_EB05;
extern void Stadium_ShowMoundAndLines(void *);
extern s32 FieldScene_FindFielder(void *, void *, s32);
extern void SceneMan_SetSpot(void *, void *, s32);
extern void SceneMan_FacePlace(void *, void *);
extern void *MatchLoad_GetCrew(s32);
extern s32 MatchCrew_GetFirstUmpire(void *);
extern void SceneObject_SetShape(void *, s32, s32);
extern Object_2ADBE4 *RenderState_Create(void);
extern void RenderState_SetLighting(void *, s32);
extern void RenderState_SetCulling(void *, s32);
extern void ModelNode_SetRenderState(void *, void *);
extern void Node3D_SetChanged(void *, s32);
}

#pragma cplusplus reset
static inline void copyVec_2ADBE4(Vec4_2ADBE4 *to, const Vec4_2ADBE4 *from) { *to = *from; }
static inline void copyPoint_2ADBE4(Point_2ADBE4 *to, const Point_2ADBE4 *from) { *to = *from; }
#pragma cplusplus on
#pragma dont_inline off
/* Puts the new pitcher on the mound to warm up, with first baseman, runner, coach and umpire behind. */
extern "C" void PlayerChangeScene_ShowNewPitcher(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Vec4_2ADBE4 spot;
    Vec4_2ADBE4 position;
    Vec4_2ADBE4 tmp1;
    Vec4_2ADBE4 tmp2;
    Vec4_2ADBE4 tmp3;
    Vec4_2ADBE4 tmp4;
    Vec4_2ADBE4 tmp5;
    void *model;
    s32 i;
    s32 player;
    void *coach;
    Object_2ADBE4 *material;
    Object_2ADBE4 *object;
    s32 motion;
    void *pitcher;

    Stadium_Get();
    Stadium_ShowMoundAndLines(((void *(*)(void))(u32)Ballpark_GetStadium)());
    RecordedCamera_Load(self->view, 0xBF3, 0x40012EA4);
    for (i = 0; i < 5; i++) {
        model = Memory_New(0x70);
        if (model != 0) {
            model = SceneMan_Create(model);
        }
        SceneMan_CreateModel(model, self->unk70, 1);
        SceneMan_SetVisible(model, 1);
        fn_1_2AACAC(model, 1);
        self->models[i] = model;
    }
    SceneMan_Dress(self->models[0], 2, MATCH_2ADBE4->fielding, ChangeList_GetEntering(&self->changes, 0));
    SceneMan_Dress(self->models[1], 5, MATCH_2ADBE4->fielding, FieldScene_FindFielder(self, MATCH_2ADBE4->fielding, 2));
    SceneMan_SetSpot(self->models[1], FieldScene_GetSpot(2), 1);
    SceneMan_FacePlace(self->models[1], Math_SetVec4((f32 *)&tmp1, 0.0f, 0.0f, 0.0f));
    if (MATCH_2ADBE4->bases[0].slot != 0xFF && MATCH_2ADBE4->bases[0].player != 0) {
        SceneMan_Dress(self->models[2], 4, MATCH_2ADBE4->batting, MATCH_2ADBE4->bases[0].player);
        SceneMan_SetSpot(self->models[2], FieldScene_GetSpot(16), 1);
        SceneMan_FacePlace(self->models[2], Math_SetVec4((f32 *)&tmp2, 0.0f, 0.0f, 0.0f));
    } else {
        SceneMan_SetVisible(self->models[2], 0);
    }
    coach = MatchLoad_GetCrew(MatchLoad_Get());
    SceneMan_Dress(self->models[3], 8, MATCH_2ADBE4->batting, MatchCrew_GetFirstCoach(coach));
    SceneMan_SetSpot(self->models[3], FieldScene_GetSpot(9), 1);
    SceneMan_FacePlace(self->models[3], Math_SetVec4((f32 *)&tmp3, 0.0f, 0.0f, -199.18736f));
    SceneMan_Dress(self->models[4], 7, MATCH_2ADBE4->batting, MatchCrew_GetFirstUmpire(coach));
    SceneMan_SetSpot(self->models[4], FieldScene_GetSpot(12), 1);
    SceneMan_FacePlace(self->models[4], Math_SetVec4((f32 *)&tmp4, 0.0f, 0.0f, 0.0f));

    object = (Object_2ADBE4 *)Memory_New(0x110);
    if (object != 0) {
        object = (Object_2ADBE4 *)ModelNode_Init(object);
    }
    self->ball = object;
    Screen_AttachNode(self->ball, self->unk4C);
    SceneObject_SetShape(self->ball, 12, 0x40000020);
    self->ball->setVisible(0);
    material = RenderState_Create();
    RenderState_SetLighting(material, 0);
    RenderState_SetCulling(material, 1);
    ModelNode_SetRenderState(self->ball, material);

    object = (Object_2ADBE4 *)Memory_New(0x110);
    if (object != 0) {
        object = (Object_2ADBE4 *)ModelNode_Init(object);
    }
    self->shadow = object;
    Screen_AttachNode(self->shadow, self->unk44);
    SceneObject_SetShape(self->shadow, 12, 0x40003400);
    self->shadow->unk44 = 0.05f;
    self->shadow->unk64 = 0.0f;
    Node3D_SetChanged(self->shadow, 1);
    Node_SetColor(self->shadow, Math_SetFourFloats(&tmp5, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(self->shadow, 0.2f);
    ModelNode_SetRenderState(self->shadow, material);
    self->shadow->setVisible(0);
    if (material != 0) {
        material->release();
    }

    object = (Object_2ADBE4 *)Memory_New(0x80);
    if (object != 0) {
        object = (Object_2ADBE4 *)RecordedModel_Create(object);
    }
    self->unk1B08 = object;
    RecordedModel_Load(self->unk1B08, 12, 0x400128A0, 0xBF3, 0x400139B4, 1);
    RecordedModel_AttachTo(self->unk1B08, self->unk48);
    RecordedModel_SetVisible(self->unk1B08, 0);
    copyVec_2ADBE4(&spot, FieldScene_GetSpot(0));
    Math_SetVec4((f32 *)&position, spot.x, 2.5f, spot.y);
    SceneMan_SetPosition(self->models[0], &position, 1);
    fn_1_2AACB4(self->view, position);
    RecordedCamera_SetFrame(self->view, 2, 0);
    motion = 0;
    self->runnersOn = 0;
    Base_2ADBE4 *runner = &MATCH_2ADBE4->bases[0];
    if (runner[0].slot != 0xFF && runner[0].player != 0) {
        self->runnersOn = 1;
        motion = 0x1B;
    } else if (runner[1].slot != 0xFF && runner[1].player != 0) {
        self->runnersOn = 1;
        motion = 0x1B;
    } else if (runner[2].slot != 0xFF && runner[2].player != 0) {
        self->runnersOn = 1;
        motion = 0x1B;
    }
    pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
    SceneMan_StartClip(self->models[0], PitchingForm_GetFile(pitcher), PitchingForm_GetMotion(pitcher, motion), 0);
    if (self->unk1B08 != 0) {
        position.y += 0.5f;
        RecordedModel_SetVisible(self->unk1B08, 1);
        ((void (*)(void *, void *))fn_1_2AE26C)(self->unk1B08, &position);
        fn_1_2AE274(self->unk1B08, 0.0f);
        RecordedModel_Start(self->unk1B08, 0);
    }
    player = ChangeList_GetEntering(&self->changes, 0);
    if (lbl_1_bss_EB04 != 0 || Player_GetThrowingHand((void *)player) == 1) {
        fn_1_319FE8((void *)fn_1_2AA894(self->models[0]), 1);
        fn_1_2AE27C(self->unk1B08, 1);
        fn_1_2AACBC(self->view, lbl_1_bss_EB05);
    } else {
        fn_1_319FE8((void *)fn_1_2AA894(self->models[0]), 0);
        fn_1_2AE27C(self->unk1B08, 0);
        fn_1_2AACBC(self->view, 0);
    }
    object = (Object_2ADBE4 *)fn_1_2AA894(self->models[0]);
    object->setSpeed(2.5f);
    self->ball->setVisible(1);
    self->throws = 0;
    self->step = 0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern void *PitchingForm_GetNumber(void *);
extern s32 PitchingForm_GetWarmUpFinishClip(void *);
extern s32 PitchingForm_GetWarmUpSetFinishClip(void *);
extern s32 PitchingForm_GetWarmUpReturnClip(void *);
extern s32 PitchingForm_GetWarmUpSetReturnClip(void *);
extern f32 PitchingForm_GetReleaseFrame(void *);
extern f32 PitchingForm_GetSetReleaseFrame(void *);
extern f32 Anim_GetFrame(void *, s32, s32);
extern void Model_GetBonePosition(void *, void *, s32);
extern void Node3D_SetUniformScale(void *, f32);
extern void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
extern void Node3D_SetLocalMatrix(void *, void *);
extern unsigned int Node_IsVisible(void *);
extern void RecordedModel_Advance(void *);
}

/* The pitcher's warm-up throws: picks the next motion and moves the ball and its shadow with his hand. */
extern "C" void PlayerChangeScene_UpdateWarmUp(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    f32 matrix[3][4];
    Vec4_2ADBE4 ground;
    Vec4_2ADBE4 hand;
    s32 *forms;
    void *pitcher;
    s32 inHand;
    s32 index;
    s32 motion;
    f32 frame;
    f32 release;

    SceneMan_Update(self->models[1]);
    SceneMan_Update(self->models[0]);
    if (fn_1_2AB354((int *)self->models[0]) == 0) {
        if (self->step == 0) {
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            motion = 1;
            if (self->runnersOn) {
                motion = 0x1C;
            }
            SceneMan_StartClip(self->models[0], PitchingForm_GetFile(pitcher), PitchingForm_GetMotion(pitcher, motion), 0);
            self->step = 1;
        } else if (self->step == 2) {
            forms = (s32 *)FileData_GetAddress(0xBF3, 0x40013A00);
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            index = PitchingForm_GetWarmUpFinishClip(PitchingForm_GetNumber(pitcher));
            if (self->runnersOn) {
                index = PitchingForm_GetWarmUpSetFinishClip(PitchingForm_GetNumber(pitcher));
            }
            SceneMan_StartClip(self->models[0], 0xBF3, forms[index], 0);
            self->step = 3;
        } else if (self->step == 3) {
            forms = (s32 *)FileData_GetAddress(0xBF3, 0x40013A10);
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            index = PitchingForm_GetWarmUpReturnClip(PitchingForm_GetNumber(pitcher));
            if (self->runnersOn) {
                index = PitchingForm_GetWarmUpSetReturnClip(PitchingForm_GetNumber(pitcher));
            }
            SceneMan_StartClip(self->models[0], 0xBF3, forms[index], 0);
            self->step = 4;
        } else if (self->step == 4) {
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            motion = 0;
            if (self->runnersOn) {
                motion = 0x1B;
            }
            SceneMan_StartClip(self->models[0], PitchingForm_GetFile(pitcher), PitchingForm_GetMotion(pitcher, motion), 0);
            self->step = 0;
            self->throws++;
        }
    }
    inHand = 1;
    if (self->step == 1) {
        void *thrower = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
        release = PitchingForm_GetReleaseFrame(PitchingForm_GetNumber(thrower));
        frame = Anim_GetFrame(fn_1_B9BD0((void *)fn_1_2AA894(self->models[0])), 0, 2);
        if (self->runnersOn) {
            release = PitchingForm_GetSetReleaseFrame(PitchingForm_GetNumber(thrower));
        }
        if (frame >= release) {
            Model_GetBonePosition(&hand, (void *)fn_1_2AA894(self->models[0]), 0x12);
            Node3D_SetPosition(self->ball, (f32 *)&hand);
            Node3D_SetUniformScale(self->ball, 0.87f);
            self->step = 2;
        }
    }
    if (self->step == 2) {
        self->ball->unk48 += 3.0f;
        inHand = 0;
        Node3D_SetChanged(self->ball, 1);
    }
    if (Node_IsVisible(self->ball) != 0 && inHand) {
        Model_GetBoneTransform(matrix, (void *)fn_1_2AA894(self->models[0]), 0x12);
        Mtx_ScaleColumnsXYZ(matrix, 0.87f, 0.87f, 0.87f);
        Node3D_SetLocalMatrix(self->ball, matrix);
        Model_GetBonePosition(&ground, (void *)fn_1_2AA894(self->models[0]), 0x12);
        ground.y = 0.05f;
        Node3D_SetPosition(self->shadow, (f32 *)&ground);
    }
    if (self->step >= 3 && self->unk1B08 != 0) {
        RecordedModel_Advance(self->unk1B08);
    } else if (self->throws == 0) {
        RecordedModel_Start(self->unk1B08, 0);
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern Object_2ADBE4 *DressedFieldModel_New(void *, s32);
extern s32 Random_GetBelow_8005F600(s32);
extern void DressedFieldModel_SetClip(void *, s32, s32);
extern Point_2ADBE4 *Ballpark_GetBattingOnDeckSpot(void *);
extern f32 Math_Atan2(f32, f32);
extern void *Vec_NormalizeSelf(void *);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern void Model_SetSide(void *, s32);
extern void *BatModel_Create(void *);
extern void *ModelSet_GetScene(void *);
extern void BatModel_Attach(void *, void *, void *, s32);
extern u8 Player_GetBatType(void *);
extern void BatModel_SetType(void *, s32);
extern void BenchPlayers_Build(void *, void *, void *, s32, s32);
void fn_1_2AEA24(void *, f32);
}

/* The new batter walks from his place towards the plate. */
extern "C" void PlayerChangeScene_WalkNewBatter(void *arg0, void *batter) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Object_2ADBE4 *player;
    Vec4_2ADBE4 position;
    Vec4_2ADBE4 plate;
    Vec4_2ADBE4 angle;
    Vec4_2ADBE4 start;
    Vec4_2ADBE4 direction;
    Vec4_2ADBE4 sum;
    Vec4_2ADBE4 step;
    Point_2ADBE4 place __attribute__((aligned(16)));
    void *object;

    player = DressedFieldModel_New(self->unk70, 1);
    player->setVisible(1);
    if (Random_GetBelow_8005F600(2) == 0) {
        RecordedCamera_Load(self->view, 0xBF4, 0x400093D8);
        DressedFieldModel_SetClip(player, 0xBF4, 0x40004444);
        RecordedCamera_SetFrame(self->view, 0, 0);
    } else {
        RecordedCamera_Load(self->view, 0xBF4, 0x400093D8);
        DressedFieldModel_SetClip(player, 0xBF4, 0x40001244);
        RecordedCamera_SetFrame(self->view, 1, 0);
        object = Memory_New(0x80);
        if (object != 0) {
            object = RecordedModel_Create(object);
        }
        self->unk1AF4 = object;
        RecordedModel_Load(self->unk1AF4, 0xBF4, 0x4000002C, 0xBF4, 0x40007F54, 1);
        RecordedModel_AttachTo(self->unk1AF4, self->unk48);
    }
    copyPoint_2ADBE4(&place, Ballpark_GetBattingOnDeckSpot(Stadium_Get()));
    Math_SetVec4((f32 *)&position, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    Math_SetVec4((f32 *)&plate, 0.0f, 0.0f, 0.0f);
    Math_SetVec4((f32 *)&angle, 0.0f, 0.0f, 0.0f);
    Math_SetVec4((f32 *)&start, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    Vec_Subtract((f32 *)&direction, &plate, &position);
    angle.y = Math_Atan2(direction.x, direction.z);
    Vec_Scale(&step, 20.0f, Vec_NormalizeSelf(&direction));
    Vec_Add(&sum, &position, &step);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&position, &sum);
    Model_SetPosition(player, &position);
    Model_SetRotation(player, &angle);
    fn_1_2AACB4(self->view, position);
    fn_1_2AEA24(self->view, -angle.y);
    if (self->unk1AF4 != 0) {
        ((void (*)(void *, void *))fn_1_2AE26C)(self->unk1AF4, &position);
        fn_1_2AE274(self->unk1AF4, -angle.y);
        if (MATCH_2ADBE4->unk18 != 0) {
            fn_1_2AE27C(self->unk1AF4, 1);
        }
        RecordedModel_Start(self->unk1AF4, 0);
    }
    player->setPlayer(1, MATCH_2ADBE4->batting, batter);
    if (MATCH_2ADBE4->unk18 != 0) {
        fn_1_319FE8(player, 1);
        fn_1_2AACBC(self->view, 1);
        Model_SetSide(player, 1);
    }
    object = Memory_New(0x660);
    if (object != 0) {
        object = BatModel_Create(object);
    }
    self->unk1AF0 = (Object_2ADBE4 *)object;
    BatModel_Attach(self->unk1AF0, ModelSet_GetScene(self->unk70), ModelSet_GetScene(self->unk70), 1);
    BatModel_SetType(self->unk1AF0, Player_GetBatType(batter));
    self->unk1AF0->setVisible(1);
    player->play(1);
    self->player = player;
    BenchPlayers_Build(self->unk1B14, MATCH_2ADBE4->batting, self->unk70, 1, 7);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern Point_2ADBE4 *Ballpark_GetBattingDugout(void *);
extern s32 ChangeList_GetKind(void *, u8);
extern s32 fn_1_2AB80C(void *);
void Camera_SetNearPlane(u8 *, f32);
void PlayerChangeScene_CopyPoint(f32 *__restrict, f32 *__restrict);
}

#define ASSIGN_2ADBE4(to, from) ((void (*)(void *, void *))Math_CopyVec4_F118)(to, from)
/* Shows up to three pinch runners coming out of the dugout side by side. */
extern "C" void PlayerChangeScene_ShowPinchRunners(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Vec4_2ADBE4 turns[3];
    Vec4_2ADBE4 spots[3];
    Vec4_2ADBE4 base;
    Vec4_2ADBE4 angle;
    Vec4_2ADBE4 center;
    Vec4_2ADBE4 a0, a1, a2, b0, b1, b2, t0, t1, t2;
    Vec4_2ADBE4 eye;
    Vec4_2ADBE4 aim;
    Vec4_2ADBE4 far;
    Point_2ADBE4 place;
    f32 side;
    void *model;
    s32 i;
    u8 *camera;

    copyPoint_2ADBE4(&place, Ballpark_GetBattingDugout(Stadium_Get()));
    Math_SetVec4((f32 *)&base, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    PlayerChangeScene_CopyPoint((f32 *)&turns[0], (f32 *)FieldScene_GetSpot(16));
    PlayerChangeScene_CopyPoint((f32 *)&turns[1], (f32 *)FieldScene_GetSpot(17));
    PlayerChangeScene_CopyPoint((f32 *)&turns[2], (f32 *)FieldScene_GetSpot(18));
    Math_ClearVec4(&spots[0]);
    Math_ClearVec4(&spots[1]);
    Math_ClearVec4(&spots[2]);
    const s32 frames[3] = { 40, 50, 60 };
    side = 1.0f;
    if (place.x < 0.0f) {
        side = -1.0f;
        ASSIGN_2ADBE4(&spots[0], Math_SetVec4((f32 *)&a0, base.x - 8.0f * side, 0.0f, 15.0f + base.z));
        ASSIGN_2ADBE4(&spots[1], Math_SetVec4((f32 *)&a1, base.x, 0.0f, base.z));
        ASSIGN_2ADBE4(&spots[2], Math_SetVec4((f32 *)&a2, base.x + 8.0f * side, 0.0f, base.z - 15.0f));
        self->startFrames[0] = frames[0];
        self->startFrames[1] = frames[1];
        self->startFrames[2] = frames[2];
    } else {
        ASSIGN_2ADBE4(&spots[0], Math_SetVec4((f32 *)&b0, base.x + 8.0f * side, 0.0f, base.z - 15.0f));
        ASSIGN_2ADBE4(&spots[1], Math_SetVec4((f32 *)&b1, base.x, 0.0f, base.z));
        ASSIGN_2ADBE4(&spots[2], Math_SetVec4((f32 *)&b2, base.x - 8.0f * side, 0.0f, 15.0f + base.z));
        self->startFrames[0] = frames[2];
        self->startFrames[1] = frames[1];
        self->startFrames[2] = frames[0];
    }
    for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
        model = Memory_New(0x70);
        if (model != 0) {
            model = SceneMan_Create(model);
        }
        self->models[i] = model;
        SceneMan_CreateModel(self->models[i], self->unk70, 1);
        SceneMan_Dress(self->models[i], 4, MATCH_2ADBE4->batting, ChangeList_GetEntering(&self->changes, i));
        Math_ClearVec4(&angle);
        if (ChangeList_GetKind(&self->changes, i) == 2) {
            ASSIGN_2ADBE4(&angle, Math_SetVec4((f32 *)&t0, turns[0].x, 0.0f, turns[0].y));
        } else if (ChangeList_GetKind(&self->changes, i) == 3) {
            ASSIGN_2ADBE4(&angle, Math_SetVec4((f32 *)&t1, turns[1].x, 0.0f, turns[1].y));
        } else if (ChangeList_GetKind(&self->changes, i) == 4) {
            ASSIGN_2ADBE4(&angle, Math_SetVec4((f32 *)&t2, turns[2].x, 0.0f, turns[2].y));
        }
        SceneMan_SetPosition(self->models[i], &spots[i], 1);
        SceneMan_WalkTo(self->models[i], &angle, 2, 1);
        SceneMan_SkipRandomFrames(self->models[i]);
        fn_1_2AAA20((int *)self->models[i]);
        SceneMan_SetVisible(self->models[i], 0);
    }
    Math_SetVec4((f32 *)&center, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    camera = (u8 *)Scene_GetCamera(self->cameras, 0);
    ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&eye, center.x - 118.0f * side, 24.9f, center.z - 49.0f * side));
    ASSIGN_2ADBE4(camera + 0x60, Math_SetVec4((f32 *)&aim, center.x + 132.0f * side, -10.3f, center.z + 69.0f * side));
    Camera_SetFov(camera, 0.6f);
    Camera_SetNearPlane(camera, 0.5f);
    if (fn_1_2AB80C(Stadium_Get()) == 5 && center.x < 0.0f) {
        ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&far, center.x - 200.0f * side, 24.9f, center.z - 10.0f * side));
    }
    BenchPlayers_Build(self->unk1B14, MATCH_2ADBE4->batting, self->unk70, 1, 7);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset




extern u8 *Match_GetChangeState(void);
extern void Camera_SetChanged(void *, s32);

void fn_1_2AE26C(void *arg0) { Math_CopyVec4_F118((u8 *)arg0 + 0x60); }

void fn_1_2AE274(void *arg0, f32 arg1) { *(f32 *)((u8 *)arg0 + 0x70) = arg1; }

void fn_1_2AE27C(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x48) = arg1; }

void fn_1_2AEA24(void *arg0, f32 arg1) { *(f32 *)((u8 *)arg0 + 0x74) = arg1; }

/* Sets how near a camera starts to see. */
void Camera_SetNearPlane(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0x1D0) = arg1;
    Camera_SetChanged(arg0, 1);
}

/* Copies a point of the ground. */
void PlayerChangeScene_CopyPoint(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* Moves the place of one of several players: the ones nearer to the line go in front, half a step aside. */
extern "C" void PlayerChangeScene_SpreadFielders(u8 *arg0, f32 *place, f32 *angles, int which) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Vec4_2ADBE4 offset;
    Vec4_2ADBE4 sum;
    f32 own = angles[which];
    s32 before = 0;
    s32 i;
    f32 side;

    for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
        if (angles[i] < own) {
            before++;
        }
    }
    side = 1.0f;
    if (place[0] < 0.0f) {
        side = -1.0f;
    }
    Math_SetVec4((f32 *)&offset, 8.0f * (f32)-before * side, 0.0f, 15.0f * (f32)before);
    Vec_Add(&sum, place, &offset);
    ASSIGN_2ADBE4(place, &sum);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern Point_2ADBE4 *Ballpark_GetFieldingDugout(void *);
extern u8 ChangeList_GetNewPosition(void *, u8);
extern void Math_CopyPoint(void *, void *);
extern f32 Math_GetAbsoluteFloat(f32);
s32 fn_1_2AF534(s32);
}

/* Up to four fielders who come in, placed by the angle from which each one arrives. */
extern "C" void PlayerChangeScene_ShowNewFielders(void *arg0) {
    s32 count;
    s32 i;
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    f32 angles[10];
    Vec4_2ADBE4 base;
    Vec4_2ADBE4 spot;
    Vec4_2ADBE4 look;
    Vec4_2ADBE4 from;
    Vec4_2ADBE4 to;
    Vec4_2ADBE4 center;
    Vec4_2ADBE4 middle;
    Vec4_2ADBE4 eye;
    Vec4_2ADBE4 aim;
    Vec4_2ADBE4 far;
    Point_2ADBE4 place;
    f32 side;
    void *model;
    s32 n;
    s32 kind;
    s32 j;
    s32 half;
    u8 *camera;

    copyPoint_2ADBE4(&place, Ballpark_GetFieldingDugout(Stadium_Get()));
    Math_SetVec4((f32 *)&base, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    side = 1.0f;
    if (place.x < 0.0f) {
        side = -1.0f;
    }
    count = 0;
    for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
        if (self->shown[i]) {
            model = Memory_New(0x70);
            if (model != 0) {
                model = SceneMan_Create(model);
            }
            SceneMan_CreateModel(model, self->unk70, 1);
            copyVec_2ADBE4(&spot, FieldScene_GetSpot(ChangeList_GetNewPosition(&self->changes, i) - 1));
            Math_SetVec4((f32 *)&look, spot.x, 0.0f, spot.y);
            SceneMan_SetPosition(model, &base, 1);
            SceneMan_WalkTo(model, &look, 2, 1);
            kind = 5;
            if (ChangeList_GetNewPosition(&self->changes, i) == 2) {
                kind = 3;
            }
            SceneMan_SkipRandomFrames(model);
            SceneMan_Dress(model, kind, MATCH_2ADBE4->fielding, ChangeList_GetEntering(&self->changes, i));
            fn_1_2AAA20((int *)model);
            SceneMan_SetVisible(model, 0);
            self->models[count] = model;
            self->startFrames[count] = 60;
            count++;
            if (count >= 4) {
                break;
            }
        }
    }
    for (j = 0, n = 0; j < fn_1_AB514(self->changes.data); j++) {
        if (n < count && self->shown[j]) {
            if (self->models[n] != 0) {
                Math_CopyPoint(&from, (void *)fn_1_2AF534((s32)self->models[n]));
                angles[j] = Math_GetAbsoluteFloat(180.0f * Math_Atan2(from.x, -from.z) / 3.1415927f);
                n++;
            }
        } else {
            angles[j] = 180.0f;
        }
    }
    half = count / 2;
    ASSIGN_2ADBE4(&base, Math_SetVec4((f32 *)&middle, base.x + 8.0f * (f32)half * side, 0.0f, base.z - 15.0f * (f32)half));
    for (j = 0; j < count; j++) {
        Math_CopyPoint(&to, &base);
        PlayerChangeScene_SpreadFielders((u8 *)self, (f32 *)&to, angles, j);
        SceneMan_SetPosition(self->models[j], &to, 0);
    }
    Math_SetVec4((f32 *)&center, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    camera = (u8 *)Scene_GetCamera(self->cameras, 0);
    ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&eye, center.x - 118.0f * side, 24.9f, center.z - 49.0f * side));
    ASSIGN_2ADBE4(camera + 0x60, Math_SetVec4((f32 *)&aim, center.x + 132.0f * side, -10.3f, center.z + 69.0f * side));
    Camera_SetFov(camera, 0.6f);
    Camera_SetNearPlane(camera, 0.5f);
    if (fn_1_2AB80C(Stadium_Get()) == 5 && center.x < 0.0f) {
        ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&far, center.x - 200.0f * side, 24.9f, center.z - 10.0f * side));
    }
    BenchPlayers_Build(self->unk1B14, MATCH_2ADBE4->fielding, self->unk70, 1, 7);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


s32 fn_1_2AF534(s32 arg0) {
    return arg0 + 0x30;
}

/* Shows the field from one side when the change is only of positions. */
void PlayerChangeScene_ShowFieldView(u8 *arg0) {
    extern void *Ballpark_GetStadium(void);
    extern void PlayCamera_GetPlace(void *, void *, s32);
    extern void Camera_SetFov(void *, f32);
    u8 *p = (u8 *)Scene_GetCamera(*(void **)(arg0 + 0x54), 0);
    PlayCamera_GetPlace((u8 *)Ballpark_GetStadium() + 0x40, p + 0x40, 1);
    PlayCamera_GetPlace((u8 *)Ballpark_GetStadium() + 0x40, p + 0x60, 9);
    Camera_SetFov(p, 0.5f);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern s32 ChangeBoard_New(void *, void *, Changes_2ADBE4, s32);
extern s32 RecordedCamera_Advance(void *);
extern s32 DressedFieldModel_AdvanceMotion(void *, s32, f32);
}

/* One frame of the scene, by its kind: 0 batter, 1 and 3 a group of players, 2 pitcher, 4 only the camera. */
#pragma function_align 4
#pragma ppc_iro_level 1
/* Moves the scene of a change one frame and ends it. */
extern "C" void PlayerChangeScene_Update(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    f32 matrix[3][4];
    s32 done;
    s32 i;

    if (self->unk38 == 5) {
        done = 0;
        FieldScene_Update(self);
        if (self->unk1B24 == 0) {
            self->unk1B24 = ChangeBoard_New(self, self->unk50, self->changes, self->unk1BCC);
        }
        if (self->kind == 2) {
            if (RecordedCamera_Advance(self->view) == 0) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
                return;
            }
            Camera_SaveProjection(Scene_GetCamera(self->cameras, 0));
            PlayerChangeScene_UpdateWarmUp(self);
            RecordedCamera_Apply(self->view, Scene_GetCamera(self->cameras, 0));
        }
        if (self->kind == 0) {
            RecordedCamera_Advance(self->view);
            if (DressedFieldModel_AdvanceMotion(self->player, 0, 1.0f) != 0) {
                done = 1;
            }
            self->player->play(0);
            if (done) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
            }
            if (self->unk1AF0 != 0 && BatModel_IsVisible(self->unk1AF0) != 0) {
                if (self->unk1AF4 != 0) {
                    RecordedModel_Advance(self->unk1AF4);
                }
                Model_GetBoneTransform(matrix, self->player, 0x12);
                BatModel_SetTransform(self->unk1AF0, matrix);
            }
            RecordedCamera_Apply(self->view, Scene_GetCamera(self->cameras, 0));
        }
        if (self->kind == 1 || self->kind == 3) {
            Camera_SaveProjection(Scene_GetCamera(self->cameras, 0));
            for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
                if (self->models[i] != 0 && self->startFrames[i] < self->frame) {
                    SceneMan_SetVisible(self->models[i], 1);
                    SceneMan_Update(self->models[i]);
                }
            }
            if (self->frame >= 180) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
            }
        } else if (self->kind == 4) {
            *(f32 *)((u8 *)Scene_GetCamera(self->cameras, 0) + 0x60) -= 2.0f;
            if (self->frame > 450) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
            }
        }
        CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(self->cameras, 0));
        self->frame++;
    }
}
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
/* When the picture is dark, the scene of a change is over. */
extern "C" void PlayerChangeScene_WaitFadeOut(VObjG *arg0) {
    arg0->vf34();
    if (Fade_IsRunning() == 0) {
        if (*(s32 *)((u8 *)arg0 + 0x1A0C) == 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_UpdateBigMoment(CommentaryTask_Get());
                CommentaryTask_ResetBatter(CommentaryTask_Get());
                CommentaryTask_CallNewBatter(CommentaryTask_Get());
            }
            if (Announcer_Get() != 0) {
                Announcer_CallNewBatter(Announcer_Get());
            }
        }
        arg0->f38 = 7;
    }
}

/* Finds who plays a position in a line-up. */
extern "C" u8 *PlayerChangeScene_FindByPosition(void *arg0, u8 (*arg1)[6], u32 arg2) {
    u8 *ret = 0;
    u8 i;
    for (i = 0; i < 40; i++) {
        if (arg2 == arg1[i][2]) {
            ret = arg1[i];
            break;
        }
    }
    return ret;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
extern "C" {
void PlayerChangeList_SetOut(void *, u8, s32, u8, u8);
void PlayerChangeList_SetIn(void *, u8, s32, u8, u8);
void PlayerChangeList_SetKind(void *, u8, s32);
void fn_1_2AFD24(u8 *, u8);
}

/* Lists the fielders who changed: for each position, who plays there now and who did before. */
extern "C" void PlayerChangeScene_ListFielderChanges(Scene_2ADBE4 *self) {
    s32 count = 0;
    Slot_2ADBE4 *before = (Slot_2ADBE4 *)(gGameState + 0x2BC);
    Slot_2ADBE4 *now = MATCH_2ADBE4->fielding->slots;
    s32 anyNew = 0;
    s32 position;

    for (position = 1; position < 10; position++) {
        Slot_2ADBE4 *in = (Slot_2ADBE4 *)PlayerChangeScene_FindByPosition(self, (u8 (*)[6])now, (u8)position);
        Slot_2ADBE4 *out = (Slot_2ADBE4 *)PlayerChangeScene_FindByPosition(self, (u8 (*)[6])before, (u8)position);
        if (out->player != in->player) {
            u8 *inRecord = MATCH_2ADBE4->fielding->players[in->player].record;
            u8 *outRecord = MATCH_2ADBE4->fielding->players[out->player].record;
            s32 replaced = 0;
            s32 oldPosition;
            u8 i;
            if (out->flags & 2) {
                replaced = 1;
            }
            oldPosition = 0;
            for (i = 0; i < 40; i++) {
                if (inRecord == MATCH_2ADBE4->fielding->players[before[i].player].record) {
                    oldPosition = before[i].position;
                    break;
                }
            }
            if (oldPosition == 0) {
                anyNew = 1;
                self->shown[count] = 1;
            } else {
                self->shown[count] = 0;
            }
            PlayerChangeList_SetOut(&self->changes, count, (s32)outRecord, position, replaced);
            PlayerChangeList_SetIn(&self->changes, count, (s32)inRecord, position, 0);
            PlayerChangeList_SetKind(&self->changes, count, 0);
            count++;
        }
    }
    if (self->kind == 3 && !anyNew) {
        self->kind = 4;
    }
    fn_1_2AFD24(self->changes.data, count);
    self->unk1BCC = (s32)MATCH_2ADBE4->fielding;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


/* Notes who leaves in a change, with his position. */
void PlayerChangeList_SetOut(void *arg0, u8 arg1, s32 arg2, u8 arg3, u8 arg4) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x4) = arg2;
    *((u8 *)arg0 + arg1 + 0x2C) = arg3;
    *((u8 *)arg0 + arg1 + 0x36) = arg4;
}

/* Notes who enters in a change, with his position. */
void PlayerChangeList_SetIn(void *arg0, u8 arg1, s32 arg2, u8 arg3, u8 arg4) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x40) = arg2;
    *((u8 *)arg0 + arg1 + 0x68) = arg3;
    *((u8 *)arg0 + arg1 + 0x72) = arg4;
}

/* Notes what kind of change it is: fielder, batter or runner of a base. */
void PlayerChangeList_SetKind(void *arg0, u8 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x7C) = arg2;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
/* Lists the pinch hitter and the pinch runners (request: which of them, and their places in the order). */
extern "C" void PlayerChangeScene_ListPinchChanges(Scene_2ADBE4 *self, u8 *request) {
    Team_2ADBE4 *team = MATCH_2ADBE4->batting;
    s32 count = 0;
    Slot_2ADBE4 *before = (Slot_2ADBE4 *)(gGameState + 0x2BC);
    Slot_2ADBE4 *now = team->slots;

    if (request[0xB1] & 1) {
        s32 slot = team->unk5;
        s32 replaced = 0;
        Slot_2ADBE4 *out = &before[slot];
        Slot_2ADBE4 *in = &now[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut(&self->changes, count, (s32)team->players[out->player].record, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)team->players[in->player].record,
                    MATCH_2ADBE4->batter.unk10[0x36] ? MATCH_2ADBE4->batter.unk10[0x36] : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 1);
        count++;
    }
    if (request[0xB1] & 2) {
        s32 slot = request[0xB4];
        s32 replaced = 0;
        Slot_2ADBE4 *out = &before[slot];
        Slot_2ADBE4 *in = &now[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut(&self->changes, count, (s32)team->players[out->player].record, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)team->players[in->player].record,
                    MATCH_2ADBE4->bases[0].unk10[0x36] ? MATCH_2ADBE4->bases[0].unk10[0x36] : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 2);
        count++;
    }
    if (request[0xB1] & 4) {
        s32 slot = request[0xB6];
        s32 replaced = 0;
        Slot_2ADBE4 *out = &before[slot];
        Slot_2ADBE4 *in = &now[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut(&self->changes, count, (s32)team->players[out->player].record, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)team->players[in->player].record,
                    MATCH_2ADBE4->bases[1].unk10[0x36] ? MATCH_2ADBE4->bases[1].unk10[0x36] : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 3);
        count++;
    }
    if (request[0xB1] & 8) {
        s32 slot = request[0xB8];
        s32 replaced = 0;
        Slot_2ADBE4 *out = &before[slot];
        Slot_2ADBE4 *in = &now[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut(&self->changes, count, (s32)team->players[out->player].record, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)team->players[in->player].record,
                    MATCH_2ADBE4->bases[2].unk10[0x36] ? MATCH_2ADBE4->bases[2].unk10[0x36] : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 4);
        count++;
    }
    fn_1_2AFD24(self->changes.data, count);
    self->unk1BCC = (s32)MATCH_2ADBE4->batting;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset


void fn_1_2AFD24(u8 *arg0, u8 arg1) { *arg0 = arg1; }

#pragma dont_inline on
/* Removes the scene of a change. */
void *PlayerChangeScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        BenchPlayers_Destroy((u8 *)arg0 + 0x1B14, -1);
        RecordedCamera_Destroy((u8 *)arg0 + 0x1A10, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, s32);
extern void MenuScreen_Create(void *);
extern void MenuScreen_Init(void *);
extern void SlideGroup_Create(void *);
extern u8 lbl_1_data_6F468[224];
void *RemoteGuide_Create(void *arg0, int arg1);

const f32 lbl_1_rodata_23CCC[3] = { 0.6f, 0.6f, 0.87f };
u8 lbl_1_bss_EB05;
u8 lbl_1_bss_EB04;
void * lbl_1_bss_EB00[1];
