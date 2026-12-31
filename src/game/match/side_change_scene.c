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
class ObjA2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void vf3C(f32, f32);
};
class ObjB2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void vf40(s32);
};
class ObjC2A8BD4 {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual void m5(); virtual void vf20(u16);
};
extern "C" void Player_Copy(void *, s32);
extern "C" void *ZoneGrid_New(void *, void *, s32, f32, f32);
extern "C" void *Lineup_FindPlayerByPosition(s32, s32);

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void MenuScreen_Destroy(void*, int);

extern u8 packs_2A90D0[68];

#pragma cplusplus on

#pragma cplusplus reset

/* Works out the distance between two points of the ground. */
f32 SideChangeScene_GetDistance(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 Math_Sqrt(f32);
    f32 d;
    f32 dy2;
    f32 dx2;
    f32 dy;
    f32 dx;
    dx = arg0 - arg2;
    dy = arg1 - arg3;
    dx2 = dx * dx;
    dy2 = dy * dy;
    d = dx2 + dy2;
    if (d) {
        d = Math_Sqrt(d);
    }
    return d;
}


/* Opens the scene of the change of sides, with everybody on the field. */
void* SideChangeScene_Open(void* arg0, void* arg1) {
    extern void* lbl_1_bss_EAF8[];
    extern void* Memory_New(u32);
    extern void* SideChangeScene_Create(void*, void*);
    extern void* Task_Start(void*, void*, s32);
    void* p;
    if (lbl_1_bss_EAF8[0] != 0) {
        return lbl_1_bss_EAF8[0];
    }
    p = Memory_New(0x1B20);
    if (p != 0) {
        p = SideChangeScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_EAF8[0] = p;
    return p;
}

/* Closes the scene of the change of sides. */
void SideChangeScene_Close(void) {
    extern void* lbl_1_bss_EAF8[];
    extern void Task_Kill(void*);
    if (lbl_1_bss_EAF8[0] != 0) {
        if (lbl_1_bss_EAF8[0] != 0) {
            Task_Kill(lbl_1_bss_EAF8[0]);
            lbl_1_bss_EAF8[0] = 0;
        }
    }
}

extern void *lbl_1_data_6F248[];
void FieldScene_Create(void *);
void Math_ClearVec4(void *);
void SideChangeCamera_Create(u8 *arg0);
/* the vector's constructor from the shared header; the linker keeps the copy at Math_ClearVec4 */
static void initVec4_2A9F34(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Prepares the scene of the change of sides: 360 frames, no men yet. */
void *SideChangeScene_Create(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    FieldScene_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_6F248);
    *(s32 *)(p + 0x1A0C) = 0x168;
    *(s32 *)(p + 0x1A10) = 0;
    *(s32 *)(p + 0x1A60) = 0;
    SideChangeCamera_Create(p + 0x1A70);
    Math_ClearVec4(p + 0x1AE0);
    Math_ClearVec4(p + 0x1AF0);
    *(s32 *)(p + 0x1B00) = 1;
    *(s32 *)(p + 0x1B04) = 0;
    *(s32 *)(p + 0x1B0C) = 0;
    *(s32 *)(p + 0x1B10) = 0;
    *(s32 *)(p + 0x1B14) = 0;
    *(s32 *)(p + 0x1A14) = 0;
    *(s32 *)(p + 0x1A18) = 0;
    *(s32 *)(p + 0x1A1C) = 0;
    *(s32 *)(p + 0x1A20) = 0;
    *(s32 *)(p + 0x1A24) = 0;
    *(s32 *)(p + 0x1A28) = 0;
    *(s32 *)(p + 0x1A2C) = 0;
    *(s32 *)(p + 0x1A30) = 0;
    *(s32 *)(p + 0x1A34) = 0;
    *(s32 *)(p + 0x1A38) = 0;
    *(s32 *)(p + 0x1A3C) = 0;
    *(s32 *)(p + 0x1A40) = 0;
    *(s32 *)(p + 0x1A44) = 0;
    *(s32 *)(p + 0x1A48) = 0;
    *(s32 *)(p + 0x1A4C) = 0;
    *(s32 *)(p + 0x1A50) = 0;
    *(s32 *)(p + 0x1A54) = 0;
    *(s32 *)(p + 0x1A58) = 0;
    *(s32 *)(p + 0x1A5C) = 0;
    *(s32 *)(p + 0x38) = 1;
    return arg0;
}

/* Removes what every scene on the field has. */
void *FieldScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelSet_Destroy((u8 *)arg0 + 0x70, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SceneMan_Destroy(void *, s32);
extern "C" void FieldScene_Release(void *);
extern "C" void *lbl_1_bss_EAF8[];
/* Frees the men and the bat of the scene of the change of sides. */
extern "C" void SideChangeScene_Release(void *arg0) {
    VDelObj *obj = M2C_FIELD(arg0, VDelObj **, 0x1B04);
    u8 *p;
    s32 i;
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        M2C_FIELD(arg0, VDelObj **, 0x1B04) = 0;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 0x13; i++) {
        void *q = *(void **)(p + 0x1A14);
        if (q != 0) {
            SceneMan_Destroy(q, 1);
            *(void **)(p + 0x1A14) = 0;
        }
        p += 4;
    }
    FieldScene_Release(arg0);
    lbl_1_bss_EAF8[0] = 0;
}
#pragma cplusplus reset

/* Asks for the files of the scene of the change of sides. */
void SideChangeScene_RequestFiles(void *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(M2C_FIELD(arg0, void **, 0x1A04), 0xBE0);
    FileList_SetLoading(M2C_FIELD(arg0, void **, 0x1A04), 1);
}
extern void FieldScene_Build(void *);
extern s32 FieldScene_CreateNodes(void *, s32);
extern void *Ballpark_GetStadium(void);
extern void Stadium_SetHighView(void *, s32);
extern void Ballpark_SetFieldView(void *, s32);
extern s32 Stadium_SetCrowdLevel();
extern void Stadium_ShowOutside(void *);
extern void *Ballpark_GetFieldingDugout(void *);
extern void *Ballpark_GetBattingDugout(void *);
extern void *Replay_Get(void);
extern void Replay_CloseSign(void *);
extern s32 Rand_Range(s32);
extern void *Ballpark_SetCrowdMood(void *, s32);
extern void SideChangeCamera_StartHomeStands(void *);
extern void SideChangeCamera_SetShot(void *, s32);
extern void SideChangeCamera_StartRecorded(void *);
extern s32 RecordedCamera_GetLength(void *);
extern void SideChangeCamera_StartMound(void *, f32 *);
extern s32 SideChangeCamera_StartFollow(void *, s32, f32 *, f32);
extern void SideChangeCamera_SetRandomShot(void *);
extern void SideChangeCamera_SetNextShot(void *);
extern void *ModelDetail_Create(void *);
extern void ModelDetail_SetCamera(void *, s32);
extern void ModelDetail_SetOn(void *, s32);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SideChangeScene_OpenBoard(u8 *);
void SideChangeScene_CopyPoint(f32 *__restrict, f32 *__restrict);
int fn_1_2AA624(int *);
void SideChangeScene_StartVoices(void);
void SideChangeScene_CreateMen(u8 *);
extern u8 *gMatch;
extern u8 *gField;
typedef struct { f32 x, y, z, w; } Vec_2AA25C;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecS_2AA25C;
typedef Vec_2AA25C VecT_2AA25C __attribute__((aligned(16)));
typedef struct { f32 x, y; } Point_2AA25C;
/* the picture shown before the game: the players on the field and the camera that visits them.
   One unit of the field plan is 10.26739 in the world */
typedef struct Scene_2AA25C {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    u8 pad4C[0xC];
    s32 unk58;
    u8 pad5C[0x19B0];
    u32 length;             /* 0x1A0C, frames */
    u32 frame;              /* 0x1A10 */
    void *man[19];          /* 0x1A14: 0-8 fielders, 9-12 batter and runners, 13-14 coaches, 15-18 umpires */
    s32 mode;               /* 0x1A60 */
    u8 pad1A64[0xC];
    u8 camera[0x70];        /* 0x1A70 */
    VecS_2AA25C lookAtA;     /* 0x1AE0 */
    VecS_2AA25C lookAtB;     /* 0x1AF0 */
    s32 state;              /* 0x1B00 */
    void *gauge;            /* 0x1B04 */
    void *shadows;          /* 0x1B08 */
} Scene_2AA25C;
void Math_CopyVec4_F118();
void FieldScene_PlaceBatterAndRunners(Scene_2AA25C *self);
void SideChangeScene_PlaceUmpires(Scene_2AA25C *self, s32 stadium);
void SideChangeScene_PlaceForPlay(Scene_2AA25C *self);
void SideChangeScene_UpdatePitcherView(Scene_2AA25C *self);
void *FieldScene_GetSpot();
int fn_1_2AA894(void *);
#pragma opt_dead_assignments off
/* Builds the scene of the change of sides and chooses what it shows: the stretch in the seventh, the pitcher or
   the batter of a strikeout, who caught the fly, or a general view. */
void SideChangeScene_Build(Scene_2AA25C *self) {
    s32 cameraSet;
    s32 man;
    Point_2AA25C at;
    VecS_2AA25C pos;
    VecS_2AA25C pos2;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(Stadium_Get(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    SideChangeScene_CopyPoint(&at.x, Ballpark_GetFieldingDugout(Stadium_Get()));
    Math_CopyVec4_F118(&self->lookAtB, Math_SetVec4(&pos.x, 10.26739f * at.x, 0.0f, 10.26739f * at.y));
    SideChangeScene_CopyPoint(&at.x, Ballpark_GetBattingDugout(Stadium_Get()));
    Math_CopyVec4_F118(&self->lookAtA, Math_SetVec4(&pos2.x, 10.26739f * at.x, 0.0f, 10.26739f * at.y));
    if (gMatch[0x3B3] != 0) {
        Replay_CloseSign(Replay_Get());
        gMatch[0x3B3] = 0;
    }
    if (Match_IsSuccessMode() == 0 && ((gMatch[0] == 7 && gMatch[2] == 0) || (gMatch[0] == 0xE && gMatch[2] == 0))) {
        SideChangeCamera_StartHomeStands(self->camera);
        self->length = 0x99C;
        if (Stadium_Get() != 0) Ballpark_SetCrowdMood(Stadium_Get(), 10);
    } else if (gMatch[0] == 1 && gMatch[2] == 0) {
        SideChangeCamera_SetShot(self->camera, 9);
        self->length = 0x348;
        self->mode = 1;
    } else {
        self->length = 0x168;
        cameraSet = 0;
        if (gField[0x10] == 0 && Rand_Range(3) == 0) {
            if (Rand_Range(1) == 0) {
                SideChangeCamera_StartRecorded(self->camera);
                self->mode = 4;
                self->length = RecordedCamera_GetLength((void *)fn_1_2AA624((int *)self->camera));
            } else {
                VecS_2AA25C target;
                self->mode = 2;
                target = self->lookAtB;
                SideChangeCamera_StartMound(self->camera, &target.x);
            }
            cameraSet = 1;
        } else if (gField[0x22] != 0 && Rand_Range(3) == 0) {
            Point_2AA25C from;
            man = gField[0x3A] - 1;
            if (man < 0) man = 0;
            from = *(Point_2AA25C *)Ballpark_GetFieldingDugout(Stadium_Get());
            if (SideChangeCamera_StartFollow(self->camera, man, &self->lookAtB.x, SideChangeScene_GetDistance(*(f32 *)(gField + man * 0x150 + 0x2C8), *(f32 *)(gField + man * 0x150 + 0x2CC), from.x, from.y)) != 0) {
                self->mode = 3;
                cameraSet = 1;
            }
        } else if (gMatch[2] != 0 && gMatch[0] % 3 == 0 && Rand_Range(3) != 0) {
            SideChangeCamera_SetRandomShot(self->camera);
            cameraSet = 1;
        }
        if (cameraSet == 0) SideChangeCamera_SetNextShot(self->camera);
    }
    self->shadows = ModelDetail_Create(self);
    ModelDetail_SetCamera(self->shadows, self->unk58);
    gMatch[0x5F] = 0;
    SideChangeScene_OpenBoard((u8 *)self);
    ((void (*)(void *))SideChangeScene_StartVoices)(self);
    SideChangeScene_CreateMen((u8 *)self);
    ModelDetail_SetOn(self->shadows, 1);
}
#pragma opt_dead_assignments reset


int fn_1_2AA624(int* arg0) { return *arg0; }

/* Copies a point of the ground. */
void SideChangeScene_CopyPoint(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}
typedef struct V2AA640 { f32 x, y, z, w; } V2AA640;
s32 MatchLoad_GetCrew(s32);
/* Makes the nineteen men of the scene of the change of sides and puts them in place. */
void SideChangeScene_CreateMen(u8 *self) {
    void SideChangeScene_PlaceCoaches(u8 *arg0, void *arg1);
    void SideChangeScene_PlaceFielders(u8 *arg0);
    void SceneMan_SetVisible(void *, s32);
    s32 Bases_PlaceRunners();
    extern u8 *gField;
    s32 ModelDetail_AddModel();
    s32 SceneMan_CreateModel();
    s32 SceneMan_Create();
    void* Memory_New(u32);
    s32 ModelSet_Init();
    s32 r;
    s32 i;
    s32 j;

    r = MatchLoad_GetCrew(MatchLoad_Get());
    ((void (*)(void *, s32, s32))ModelSet_Init)(self + 0x70, *(s32 *)(self + 0x48), 0);
    for (i = 0; i < 0x13; i++) {
        void *p = ((void *(*)(u32))Memory_New)(0x70);
        s32 kind;
        if (p != 0) {
            p = ((void *(*)(void *))SceneMan_Create)(p);
        }
        ((void **)(self + 0x1A14))[i] = p;
        kind = 2;
        if ((*(s32 *)(self + 0x1A60) == 2 && i == 0) || (*(s32 *)(self + 0x1A60) == 4 && i == 9)) {
            kind = 1;
        } else if (*(s32 *)(self + 0x1A60) == 2) {
            if (*(f32 *)(self + 0x1AF0) > 0.0f) {
                if (i == 4 || i == 0x12) {
                    kind = 1;
                }
            } else if (i == 2 || i == 0x10 || i == 3) {
                kind = 1;
            }
        }
        ((void (*)(void *, void *, s32))SceneMan_CreateModel)(((void **)(self + 0x1A14))[i], self + 0x70, kind);
        ((s32 (*)())SceneMan_SetVisible)(((void **)(self + 0x1A14))[i], 0);
        ((void (*)(void *, s32))ModelDetail_AddModel)(*(void **)(self + 0x1B08), fn_1_2AA894(((void **)(self + 0x1A14))[i]));
    }
    if (gMatch[0x2B] == 1) {
        for (j = 0; j < 9; j++) {
            V2AA640 v __attribute__((aligned(16))) = *((V2AA640 *(*)(s32))FieldScene_GetSpot)(j);
            if (v.x != 0.0f) {
                v.x /= 10.26739f;
            }
            if (v.y != 0.0f) {
                v.y /= 10.26739f;
            }
            *(f32 *)(gField + j * 0x150 + 0x2C8) = v.x;
            *(f32 *)(gField + j * 0x150 + 0x2CC) = v.y;
        }
        ((void (*)(void))Bases_PlaceRunners)();
    }
    SideChangeScene_PlaceFielders(self);
    FieldScene_PlaceBatterAndRunners((Scene_2AA25C *)self);
    SideChangeScene_PlaceUmpires((Scene_2AA25C *)self, r);
    SideChangeScene_PlaceCoaches(self, (void *)r);
}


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

 int fn_1_2AA894(void *p) { return *(int *)((char *)p + 0x18); }

/* Makes the nine fielders walk to their dugout from where the play ended. */
void SideChangeScene_PlaceFielders(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    u8 *e;
    u8 *p = arg0;
    s32 off;
    s32 i;

    for (i = 0, off = 0; i <= 8; i++, off += 0x150, p += 4) {
        SceneMan_SetupMember(*(void **)(p + 0x1A14), i, 0, 1);
        if (SideChangeScene_CanWalkToDugout(arg0, i) != 0) {
            e = gField + off;
            SceneMan_SetPosition(*(void **)(p + 0x1A14), Math_SetVec4(a, 10.26739f * *(f32 *)(e + 0x2C8), 0.0f, 10.26739f * *(f32 *)(e + 0x2CC)), 1);
            SceneMan_WalkTo(*(void **)(p + 0x1A14), arg0 + 0x1AF0, 1, 0);
        } else {
            e = gField + off;
            SceneMan_SetPosition(*(void **)(p + 0x1A14), Math_SetVec4(b, 10.26739f * *(f32 *)(e + 0x2C8), 0.0f, 10.26739f * *(f32 *)(e + 0x2CC)), 1);
            SceneMan_WalkTo(*(void **)(p + 0x1A14), Math_SetVec4(c, 0.0f, 0.0f, 0.0f), 1, 0);
        }
        SceneMan_SkipRandomFrames(*(void **)(p + 0x1A14));
        fn_1_2AAA20(*(int **)(p + 0x1A14));
        SceneMan_SetVisible(*(void **)(p + 0x1A14), 1);
    }
    SceneMan_WalkTo(*(void **)(arg0 + 0x1A14), arg0 + 0x1AF0, 0, 0);
}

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
void fn_1_2AAA20(int *arg0) {
    arg0[5] = 0;
}
#pragma cplusplus on
extern "C" {
void fn_1_2AACAC(void *, u8);
void fn_1_2AACB4(void *, void *);
void fn_1_2AACBC(u8 *, u8);
void SceneMan_Dress(void *, s32, void *, s32);
void SceneMan_StartClip(void *, s32, s32, s32);
void *Memory_New(u32);
void *BatModel_Create(void *);
s32 BatModel_Attach(void *, s32, s32, s32);
s32 Player_GetBatType(void *);
void BatModel_SetType(void *, u8);
void fn_1_319FE8(void *, s32);
}
/* who bats and runs: four entries in the game's data */
typedef struct Runner_2AAA2C { u8 team; u8 pad1[7]; void *who; u8 padC[0xC]; } Runner_2AAA2C;
typedef struct Place_2AAA2C { f32 x, z; u8 pad8[0xA4]; } Place_2AAA2C;
#define RUNNER_2AAA2C(n) ((Runner_2AAA2C *)(gMatch + 0x19F38))[n]
#define PLACE_2AAA2C(n) ((Place_2AAA2C *)(gField + 0x2234))[n]
/* kind of man for each fielding position (pitcher, catcher, the rest), as SceneMan_Dress takes it; nothing reads it in the game */
#pragma force_active on
const s32 lbl_1_rodata_23AEC[9] = { 2, 3, 5, 5, 5, 5, 5, 5, 5 };
#pragma force_active reset
/* the batter (or the pitcher with his gauge) and the runners */
extern "C" void FieldScene_PlaceBatterAndRunners(Scene_2AA25C *self) {
    VecT_2AA25C *from;
    VecT_2AA25C tmp;
    VecT_2AA25C start;
    VecT_2AA25C pos;
    void *gauge;
    s32 i;
    s32 j;
    for (i = 9, j = 0; i <= 12; i++, j++) {
        SceneMan_Dress(self->man[i], 4, *(void **)(gMatch + 0x19EF0), (s32)RUNNER_2AAA2C(j).who);
        if (RUNNER_2AAA2C(j).team != 0xFF) {
            if (self->mode == 4 && i == 9) {
                SceneMan_StartClip(self->man[9], 0xBE0, 0x40000024, 0);
                fn_1_2AACAC(self->man[9], 0);
                gauge = Memory_New(0x660);
                if (gauge != 0) gauge = BatModel_Create(gauge);
                self->gauge = gauge;
                BatModel_Attach(self->gauge, self->unk48, self->unk44, 1);
                BatModel_SetType(self->gauge, Player_GetBatType(RUNNER_2AAA2C(j).who));
                ((VDelObj *)self->gauge)->vf10(1);
                if (self->lookAtA.x < 0.0f) {
                    fn_1_319FE8((void *)fn_1_2AA894(self->man[9]), 1);
                    from = &start;
                    Math_SetVec4(&tmp.x, 9.0f, 0.0f, -10.0f);
                    start = tmp;
                    fn_1_2AACB4((void *)fn_1_2AA624((int *)self->camera), from);
                    fn_1_2AACBC((u8 *)fn_1_2AA624((int *)self->camera), 1);
                }
            } else {
                SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, 10.26739f * PLACE_2AAA2C(j).x, 0.0f, 10.26739f * PLACE_2AAA2C(j).z), 1);
                SceneMan_WalkTo(self->man[i], &self->lookAtA, 1, 0);
                SceneMan_SkipRandomFrames(self->man[i]);
                fn_1_2AAA20((int *)self->man[i]);
            }
            SceneMan_SetVisible(self->man[i], 1);
        } else {
            SceneMan_SetVisible(self->man[i], 0);
        }
    }
}
#pragma cplusplus reset


void fn_1_2AACAC(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x60) = arg1;
}

extern void Math_CopyVec4_F118();
void fn_1_2AACB4(void *arg0, void *arg1) {
    Math_CopyVec4_F118((u8 *)arg0 + 0x50, arg1);
}

void fn_1_2AACBC(u8 *arg0, u8 arg1) {
    arg0[0x3C] = arg1;
}
void fn_1_2AAE50(int *, int);
extern s32 MatchCrew_GetHomeUmpire(s32);
extern s32 MatchCrew_GetFirstUmpire(s32);
extern s32 MatchCrew_GetSecondUmpire(s32);
extern s32 MatchCrew_GetThirdUmpire(s32);
extern void SceneMan_StartMotion(void *, s32, s32, f32);
extern void SceneMan_FacePlace(void *, void *);
/* the four umpires */
void SideChangeScene_PlaceUmpires(Scene_2AA25C *self, s32 stadium) {
    f32 place[4][2] = { { 0.0f, 0.5f }, { 24.0f, -24.0f }, { 6.0f, -46.0f }, { -24.0f, -24.0f } };
    s32 look[4];
    VecS_2AA25C pos;
    VecS_2AA25C goal;
    s32 i;
    s32 j;
    look[0] = MatchCrew_GetHomeUmpire(stadium);
    look[1] = MatchCrew_GetFirstUmpire(stadium);
    look[2] = MatchCrew_GetSecondUmpire(stadium);
    look[3] = MatchCrew_GetThirdUmpire(stadium);
    for (i = 15, j = 0; i <= 18; i++, j++) {
        SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, 10.26739f * place[j][0], 0.0f, 10.26739f * place[j][1]), 1);
        SceneMan_Dress(self->man[i], 7, 0, look[j]);
        SceneMan_FacePlace(self->man[i], Math_SetVec4(&goal.x, 0.0f, 0.0f, 0.0f));
        SceneMan_SetVisible(self->man[i], 1);
    }
    SceneMan_StartMotion(self->man[15], 0x2DB, 1, 1.0f);
    fn_1_2AAE50((int *)self->man[15], 3);
}


void fn_1_2AAE50(int* arg0, int arg1) { *arg0 = arg1; }

/* the two base coaches */
void SideChangeScene_PlaceCoaches(u8 *arg0, void *arg1) {
    Scene_2AA25C *self = (Scene_2AA25C *)arg0;
    f32 place[2][2] = { { 22.0f, -13.0f }, { -22.0f, -13.0f } };
    VecS_2AA25C pos;
    s32 look[2];
    s32 i;
    s32 j;
    look[0] = MatchCrew_GetFirstCoach(arg1);
    look[1] = MatchCrew_GetThirdCoach(arg1);
    for (i = 13, j = 0; i <= 14; i++, j++) {
        SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, 10.26739f * place[j][0], 0.0f, 10.26739f * place[j][1]), 1);
        SceneMan_Dress(self->man[i], 8, *(void **)(gMatch + 0x19EF0), look[j]);
        SceneMan_WalkTo(self->man[i], &self->lookAtA, 1, 0);
        SceneMan_SkipRandomFrames(self->man[i]);
        SceneMan_SetVisible(self->man[i], 1);
    }
}
extern s32 StadiumMesh_IsBlocked(void *, void *, void *);
extern void *Plane_MakeFromPoints(void *, void *, void *, void *);
extern f32 Plane_GetDistance(void *, void *);
extern void *gStadiumMesh[];
void *StadiumMesh_Get(void);
/* whether a fielder can be seen from the ball's side; if the fence hides him and he stands in foul ground, moves him to the line */
s32 SideChangeScene_CanWalkToDugout(u8 *arg0, u8 arg1) {
    Scene_2AA25C *self = (Scene_2AA25C *)arg0;
    VecT_2AA25C from;
    VecT_2AA25C to;
    VecT_2AA25C right;
    VecT_2AA25C left;
    VecT_2AA25C a;
    VecT_2AA25C b;
    VecT_2AA25C c;
    VecT_2AA25C d;
    VecT_2AA25C e;
    VecT_2AA25C f;
    s32 fair;
    u8 *man;
    if (StadiumMesh_Get() != 0) {
        Math_SetVec4(&from.x, self->lookAtB.x, 0.5f, self->lookAtB.z);
        man = gField + arg1 * 0x150;
        Math_SetVec4(&to.x, 10.26739f * *(f32 *)(man + 0x2C8), 0.5f, 10.26739f * *(f32 *)(man + 0x2CC));
        if (StadiumMesh_IsBlocked(StadiumMesh_Get(), &from, &to) != 0) {
            fair = 0;
            Math_ClearVec4(&right);
            Math_ClearVec4(&left);
            Plane_MakeFromPoints(&right, Math_SetVec4(&a.x, 0.0f, 10.0f, 0.0f), Math_SetVec4(&b.x, 0.0f, 0.0f, 0.0f), Math_SetVec4(&c.x, 199.13625f, 0.0f, -199.13625f));
            Plane_MakeFromPoints(&left, Math_SetVec4(&d.x, 0.0f, 0.0f, 0.0f), Math_SetVec4(&e.x, 0.0f, 10.0f, 0.0f), Math_SetVec4(&f.x, -199.13625f, 0.0f, -199.13625f));
            if (Plane_GetDistance(&to, &right) < 0.0f && Plane_GetDistance(&to, &left) < 0.0f) fair = 1;
            if (fair == 0) {
                u8 *him = gField + arg1 * 0x150;
                if (*(f32 *)(him + 0x2C8) < 0.0f) *(f32 *)(him + 0x2C8) = *(f32 *)(him + 0x2CC);
                else *(f32 *)(him + 0x2C8) = -*(f32 *)(him + 0x2CC);
            }
            return 0;
        }
    }
    return 1;
}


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
/* Gives the collision of the stadium in use. */
void* StadiumMesh_Get(void) { return gStadiumMesh[0]; }

extern void FieldScene_Update();
extern void Camera_SaveProjection();
extern void SideChangeScene_UpdateMen();
extern void SideChangeScene_UpdateFirstInning();
extern s32 BatModel_IsVisible();
extern void Model_GetBoneTransform();
extern void BatModel_SetTransform();
/* Moves the scene of the change of sides one frame. */
void SideChangeScene_Update(void *arg0) {
    u8 buf[0x30];
    u8 *self = (u8 *)arg0;
    FieldScene_Update();
    SideChangeScene_CheckEnd(self);
    Scene_GetCamera(*(void **)(self + 0x54), 0);
    Camera_SaveProjection();
    switch (*(s32 *)(self + 0x1A60)) {
    default:
        SideChangeScene_UpdateMen(self);
        break;
    case 1:
        SideChangeScene_UpdateFirstInning(self);
        break;
    case 2:
        SideChangeScene_UpdatePitcherView((Scene_2AA25C *)self);
        break;
    }
    if (*(void **)(self + 0x1B04) != 0 && BatModel_IsVisible(*(void **)(self + 0x1B04)) != 0) {
        Model_GetBoneTransform(buf, fn_1_2AA894(*(void **)(self + 0x1A38)), 0x12);
        BatModel_SetTransform(*(void **)(self + 0x1B04), buf);
    }
    SideChangeScene_UpdateCamera(self);
    *(s32 *)(self + 0x1A10) = *(s32 *)(self + 0x1A10) + 1;
}

extern s32 fn_1_2AB344(void *);
extern s32 fn_1_2AB34C(void *);
extern int fn_1_2AB354(int *);
extern void SideChangeCamera_LookAt(u8 *, f32 *);
extern void SceneMan_SetVisible(void *, s32);
extern void SceneMan_Update(void *);
/* Moves the men of the change of sides and hides the ones who have arrived. */
void SideChangeScene_UpdateMen(u8 *self) {
    s32 i;
    if (*(s32 *)(self + 0x1A60) == 3) {
        FQuat2AB260 q = SceneMan_GetPosition(*(void **)(self + 0x1A14 + fn_1_2AB344(self + 0x1A70) * 4));
        SideChangeCamera_LookAt(self + 0x1A70, (f32 *)&q);
    }
    for (i = 0; i <= 15; i++) {
        if (*(void **)(self + 0x1A14) != 0 && fn_1_2AB34C(*(void **)(self + 0x1A14)) == 1 && fn_1_2AB354(*(int **)(self + 0x1A14)) == 0) {
            SceneMan_SetVisible(*(void **)(self + 0x1A14), 0);
        }
        SceneMan_Update(*(void **)(self + 0x1A14));
        self += 4;
    }
}

s32 fn_1_2AB344(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

s32 fn_1_2AB34C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}
typedef struct S2AB578 {
    u8 pad0[0x1A10];
    u32 frame;
    void *objs[0x13];
    u8 pad1[0x1B00 - 0x1A60];
    s32 state;
    u8 pad2[8];
    void *p0C;
    void *p10;
    void *p14;
} S2AB578;
extern s32 FieldScene_FindFielder(void *, void *, s32);
/* puts everybody back in his place for the start of the play */
void SideChangeScene_PlaceForPlay(Scene_2AA25C *self) {
    VecT_2AA25C at;
    VecT_2AA25C at2;
    VecT_2AA25C pos;
    VecT_2AA25C goal;
    VecT_2AA25C pos2;
    VecT_2AA25C goal2;
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i <= 8; i++) {
        SceneMan_Dress(self->man[i], 5, *(void **)(gMatch + 0x19EF0), FieldScene_FindFielder(self, *(void **)(gMatch + 0x19EF0), i));
        at = *(Vec_2AA25C *)FieldScene_GetSpot(i);
        SceneMan_SetVisible(self->man[i], 1);
        fn_1_2AAE50((int *)self->man[i], 0);
        SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, at.x, 0.0f, at.y), 1);
        SceneMan_FacePlace(self->man[i], Math_SetVec4(&goal.x, 0.0f, 0.0f, 0.0f));
    }
    for (j = 9; j <= 12; j++) {
        if (self->man[j] != 0) SceneMan_SetVisible(self->man[j], 0);
    }
    for (k = 13; k <= 18; k++) {
        if (self->man[k] != 0) {
            at2 = *(Vec_2AA25C *)FieldScene_GetSpot(k - 4);
            SceneMan_SetVisible(self->man[k], 0);
            fn_1_2AAE50((int *)self->man[k], 0);
            SceneMan_SetPosition(self->man[k], Math_SetVec4(&pos2.x, at2.x, 0.0f, at2.y), 1);
            SceneMan_FacePlace(self->man[k], Math_SetVec4(&goal2.x, 0.0f, 0.0f, 0.0f));
        }
    }
}

/* Change of sides of the first inning: closes the board, shows the lineup of the other team over the stadium. */
void SideChangeScene_UpdateFirstInning(S2AB578 *self) {
    s32 fn_1_2AB80C(void *arg0);
    s32 fn_1_26ED88();
    s32 CommentaryTask_CallSecondLineup();
    s32 LineupIntro_New();
    void fn_1_2AB81C(u8 *arg0);
    u8 fn_1_2AB814(u8 *arg0);
    s32 SideChangeCamera_StartFirstInning();
    void *Ballpark_GetStadium(void);
    s32 Stadium_SetCrowdLevel();
    void Task_Kill(void*);
    s32 SideChangeWipe_IsCovering();
    s32 SideChangeWipe_Start();
    void* fn_1_2AB800(void);
    s32 GameRoot_GetFrontLayer();
    s32 SideChangeWipe_New();
    s32 InningBreakBoard_SetVisible();
    s32 InningBreakBoard_IsMoving();
    s32 InningBreakBoard_StartLeaving();
    s32 i;
    s32 j;

    if (self->state == 1) {
        if (self->frame == 0x168) {
            ((void (*)(void *))InningBreakBoard_StartLeaving)(self->p10);
            self->state++;
        }
    } else if (self->state == 2) {
        if (((s32 (*)(void *))InningBreakBoard_IsMoving)(self->p10) == 0) {
            ((void (*)(void *, s32))InningBreakBoard_SetVisible)(self->p10, 0);
            if (self->p0C == 0) {
                self->p0C = ((void *(*)(void *, void *, s32))SideChangeWipe_New)(self, ((void *(*)(void *))GameRoot_GetFrontLayer)(((void *(*)(void))fn_1_2AB800)()), 0);
                ((void (*)(void))SideChangeWipe_Start)();
                Sound_PlayEffect(Engine_GetSound(), 0x2055);
            }
            self->state++;
        }
    } else if (self->state == 3) {
        self->frame = 0x169;
        if (self->p0C != 0 && ((s32 (*)(void *))SideChangeWipe_IsCovering)(self->p0C) != 0) {
            if (self->p10 != 0) {
                ((s32 (*)())Task_Kill)(self->p10);
                self->p10 = 0;
            }
            for (i = 9; i < 0x13; i++) {
                if (self->objs[i] != 0) {
                    SceneMan_Destroy(self->objs[i], 1);
                    self->objs[i] = 0;
                }
            }
            if (fn_1_2AB80C(((void *(*)(void))Stadium_Get)()) == 0xC) {
                ((void (*)(void *, s32))Stadium_SetCrowdLevel)(((void *(*)(void))Ballpark_GetStadium)(), 3);
            } else {
                ((void (*)(void *, s32))Stadium_SetCrowdLevel)(((void *(*)(void))Ballpark_GetStadium)(), 1);
            }
            ((void (*)(void *))SideChangeCamera_StartFirstInning)((u8 *)self + 0x1A70);
            SideChangeScene_PlaceForPlay((Scene_2AA25C *)self);
            self->state++;
        }
    } else if (self->state == 4) {
        if (((u32 (*)(void *))fn_1_2AB814)(self->p0C) == 1) {
            ((void (*)(void *, s32))fn_1_2AB81C)(self->p0C, 0);
            self->state++;
        }
    } else if (self->state == 5) {
        if (self->frame > 0x1A4 && self->p14 == 0) {
            self->p14 = ((void *(*)(void *, void *, s32))LineupIntro_New)(self, ((void *(*)(void *))GameRoot_GetFrontLayer)(((void *(*)(void))fn_1_2AB800)()), 0);
            if (((void *(*)(void))CommentaryTask_Get)() != 0) {
                ((void (*)(void *))CommentaryTask_CallSecondLineup)(((void *(*)(void))CommentaryTask_Get)());
                ((void (*)(void *))fn_1_26ED88)(((void *(*)(void))CommentaryTask_Get)());
            }
        }
    }
    if (self->state < 3) {
        for (j = 0; j < 0xF; j++) {
            if (self->objs[j] != 0 && fn_1_2AB34C(self->objs[j]) == 1 && fn_1_2AB354((int *)self->objs[j]) == 0) {
                SceneMan_SetVisible(self->objs[j], 0);
            }
            SceneMan_Update(self->objs[j]);
        }
    }
}


int fn_1_2AB354(int* arg0) { return *arg0; }

void* fn_1_2AB800(void);
extern void* gGameRoot[];
void* fn_1_2AB800(void) { return gGameRoot[0]; }

s32 fn_1_2AB80C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

u8 fn_1_2AB814(u8 *arg0) {
    return arg0[0x1029];
}

#pragma cplusplus on
extern "C" void fn_1_2AB81C(u8 *arg0) {
    ((VObj2809DC *)(arg0 + 0x140))->vf10();
}
#pragma cplusplus reset
extern void *fn_1_B9BD0(void *);
extern f32 *Anim_GetHeadTurn(void *);
extern void Anim_SetHeadTurn(void *, f32 *);
extern void Math_CopyPoint(f32 *, f32 *);
extern f32 Angle_Wrap(f32);
#pragma fp_contract off
/* Change of sides that follows the pitcher: he looks to one side and back while the others walk off. */
void SideChangeScene_UpdatePitcherView(Scene_2AA25C *self) {
    VecT_2AA25C turn;
    f32 side;
    s32 i;
    Math_CopyPoint(&turn.x, Anim_GetHeadTurn(fn_1_B9BD0((void *)fn_1_2AA894(self->man[0]))));
    turn.z = 0.15f;
    side = 1.0f;
    if (self->lookAtB.x < 0.0f) side = -side;
    if (self->frame >= 0x168 && self->frame < 0x19A) {
        f32 t = (f32)(self->frame - 0x168) - 25.0f;
        turn.y += -side * (4e-05f * (625.0f + -(t * t)));
    } else if (self->frame >= 0x3C && self->frame < 0x6E) {
        f32 t = (f32)(self->frame - 0x3C) - 25.0f;
        turn.y += side * (4e-05f * (625.0f + -(t * t)));
        turn.y = Angle_Wrap(turn.y);
    }
    Anim_SetHeadTurn(fn_1_B9BD0((void *)fn_1_2AA894(self->man[0])), &turn.x);
    for (i = 0; i <= 8; i++) {
        if (self->man[i] != 0 && fn_1_2AB34C(self->man[i]) == 1 && fn_1_2AB354((int *)self->man[i]) == 0) {
            SceneMan_SetVisible(self->man[i], 0);
        }
        SceneMan_Update(self->man[i]);
    }
    for (i = 9; i <= 14; i++) {
        if (self->man[i] != 0) SceneMan_SetVisible(self->man[i], 0);
    }
    for (i = 15; i <= 18; i++) {
        if (self->man[i] != 0 && fn_1_2AB34C(self->man[i]) == 1 && fn_1_2AB354((int *)self->man[i]) == 0) {
            SceneMan_SetVisible(self->man[i], 0);
        }
        SceneMan_Update(self->man[i]);
    }
}
#pragma fp_contract reset


/* Ends the scene of the change of sides by time or by a button, but waits for the commentators. */
void SideChangeScene_CheckEnd(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x38) == 5) {
        if (*(u32 *)(arg0 + 0x1A10) >= *(u32 *)(arg0 + 0x1A0C)) {
            s32 v = *(s32 *)(arg0 + 0x1A60);
            if (v != 2 && v != 4 && CommentaryTask_Get() != 0 && CommentaryTask_GetFramesLeft(CommentaryTask_Get()) != 0) {
                *(s32 *)(arg0 + 0x1A10) = *(s32 *)(arg0 + 0x1A0C);
                return;
            }
            Fade_CoverWith(10, 0, 0, 0);
            *(s32 *)(arg0 + 0x38) = 6;
        }
        if (arg0[0x1A08] != 0 || *(s32 *)(arg0 + 0x38) == 6) {
            SideChangeScene_StopSounds(arg0);
        }
    }
}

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

/* Moves the camera of the change of sides and shows the stadium with it. */
void SideChangeScene_UpdateCamera(u8 *arg0) {
    SideChangeCamera_Apply(arg0 + 0x1A70, Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(*(void **)(arg0 + 0x54), 0));
}

/* Starts the commentary and the music of the change of sides. */
void SideChangeScene_StartVoices(void) {
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallSideChange(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        Announcer_ForgetBatter(Announcer_Get());
    }
    if (Announcer_Get() != 0) {
        s32 v = fn_1_234828(Announcer_Get());
        Sound_PlayEffect(Engine_GetSound(), v);
        Announcer_CallHalfInning(Announcer_Get());
        Announcer_CallSituation();
        Announcer_OpenSideChange(Announcer_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0);
}

/* Cuts the commentary and the music of the change of sides when it ends. */
void SideChangeScene_StopSounds(void *arg0) {
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StopSpeech(CommentaryTask_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x410);
    if (((u8 *)arg0)[0x1A08] != 0) {
        u8 *p = gMatch;
        if (p[0] == 7 || p[0] == 0xE) {
            if (p[2] == 0 && Match_IsRealMatch() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x408);
            }
        }
    }
}

extern s32 Fade_IsRunning(void);
extern void fn_80044A08(void *, s32);
extern void *Engine_GetGraphics(void);
extern void *InningBreakBoard_New(void *, s32);
extern void *SideChangeCamera_Destroy(void *, s32);
extern void *FieldScene_Destroy(void *, s32);
#pragma cplusplus on
/* When the picture is dark, the scene of the change of sides is over. */
extern "C" void SideChangeScene_WaitFadeOut(VObjG *arg0) {
    arg0->vf34();
    if (Fade_IsRunning() == 0) {
        fn_80044A08(Engine_GetGraphics(), 0);
        arg0->f38 = 7;
    }
}
#pragma cplusplus reset
/* Opens the board shown over the change of sides. */
void SideChangeScene_OpenBoard(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x1B10) == 0) {
        *(void **)(arg0 + 0x1B10) = InningBreakBoard_New(arg0, *(s32 *)(arg0 + 0x50));
    }
}

#pragma dont_inline on
/* Removes the scene of the change of sides. */
void *SideChangeScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SideChangeCamera_Destroy((u8 *)arg0 + 0x1A70, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void RecordedCamera_Apply(void *, void *);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Camera_SetChanged(void *, s32);
#pragma scheduling 750

extern "C" void FieldScene_RunState(void);
extern "C" void FieldScene_CreateCamera(void);
extern "C" void FieldScene_CreateLights(void);
extern "C" void FieldScene_WaitFiles(void);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
const f32 lbl_1_rodata_23B70[2] = { 0.00004f, 0.0f };
void *lbl_1_data_6F248[16] = {
    0, 0, (void *)SideChangeScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)SideChangeScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)SideChangeScene_Build, (void *)SideChangeScene_RequestFiles, (void *)FieldScene_WaitFiles,
    (void *)SideChangeScene_Update, (void *)SideChangeScene_WaitFadeOut, 0
};
